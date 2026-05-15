#include"stm32f103xb.h"
#include "display.h"
int puls=7;
int a=0;
int b=1;
int c=2;
int d=3;
int e=4;
int f=5;
int g=6;

int display7[10][7]={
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
 int num=0;
 int main()
{
    d7s_init(a,b,c,d,e,f,g);
    pinMode(puls,'d');
    while(1){
       if(digitalRead(puls))
       {
        num++;
        if(num>9)num=0;
         }
        for(int i=0; i<7;i++)
    {
            d7s(num,a,b,c,d,e,f,g);
    }
    }
}