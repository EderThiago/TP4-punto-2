#ifndef MOTORPAP_H
#define MOTORPAP_H
#include"stm32f103xb.h"

void motorPaP_init(int l0,int l1,int l2,int l3);
void motorPaP(int l0, int l1, int l2, int l3, int pasos, int tipoPaso);


#endif