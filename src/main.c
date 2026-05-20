#include"stm32f103xb.h"
int main(void){

motorPaP_init( 0, 1, 2, 3);
while(1){
     motorPaP(0,1,2,3,80,'m');
}
}