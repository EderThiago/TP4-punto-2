#include"MotorPaP.h"
#include"delay.h"

void motorPaP_init(int l0,int l1,int l2,int l3){
    delay_init();
    int bobinas[4]={l0,l1,l2,l3};
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN;


    for(int i=0;i<4;i++){
        if(bobinas[i]<=7){
            GPIOA->CRL&=~(0xf<<(bobinas[i]*4));
            GPIOA->CRL|=(0x1<<(bobinas[i]*4));

        }else{
            GPIOA->CRH&=~(0xf<<((bobinas[i]%8)*4));
            GPIOA->CRH|=(0x1<<((bobinas[i]%8)*4));

        }
        
    }

}

void motorPaP(int l0, int l1, int l2, int l3, int pasos, int tipoPaso){

    int bobinas[4]={l0,l1,l2,l3};

    if(tipoPaso=='n'){
        
    int patron[4][4]={
        {1,1,0,0},
        {0,1,1,0},
        {0,0,1,1},
        {1,0,0,1}
                    };
    for(int i=0;i<pasos;i++){
        for(int t=0;t<4;t++){
            GPIOA->BSRR|=(patron[i%4][t]<<bobinas[i%4]);
        }

        delay_ms(10);
    }
    }

    if(tipoPaso=='c'){
        
    int patron[4][4]={
        {1,0,0,0},
        {0,1,0,0},
        {0,0,1,0},
        {0,0,0,1}
                    };
    for(int i=0;i<pasos;i++){
        for(int t=0;t<4;t++){
            GPIOA->BSRR|=(patron[i%4][t]<<bobinas[i%4]);
        }
        
        delay_ms(10);
    }
    }
    if(tipoPaso=='m'){
        
    int patron[4][4]={
        {1,0,0,0},
        {1,1,0,0},
        {0,1,0,0},
        {0,1,1,0},
        {0,0,1,0},
        {0,0,1,1},
        {0,0,0,1},
        {1,0,0,1},
                    };
    for(int i=0;i<pasos;i++){
        for(int t=0;t<4;t++){
            GPIOA->BSRR|=(patron[i%8][t]<<bobinas[i%8]);
        }
        delay_ms(10);
    }
    }

}