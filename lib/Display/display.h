#ifndef DISPLAY_H
#define DISPLAY_H

#include "stm32f103xb.h"
#include "ctype.h"
#include "stdbool.h"

display7[10][7]={
              {1,1,1,1,1,1,0},/*0*/
              {0,0,0,0,0,1,1},/*1*/
              {1,1,0,1,1,0,1},/*2*/
              {1,1,1,1,0,0,1},/*3*/
              {1,1,0,0,1,1,0},/*4*/
              {1,1,0,1,1,0,1},/*5*/
              {1,1,1,1,1,0,1},/*6*/
              {1,1,1,0,0,0,0},/*7*/
              {1,1,1,1,1,1,1},/*8*/
              {1,1,1,1,0,1,1}/*9*/
};

/*
'f': entrada flotante
'p': entrada PullUp
'd': entrada PullDown
'o': salida push pull
*/

void pinMode(int pin, char io);
void digitalWrite(int pin,bool estado);
int digitalRead(int pin);
void d7s_init(int a, int b, int c, int d, int e, int f, int g);
void d7s(int num,int a, int b, int c, int d, int e, int f, int g);



#endif