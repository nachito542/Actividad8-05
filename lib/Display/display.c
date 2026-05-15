#include "display.h"

void pinMode(int pin, char io){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN;
    io= tolower(io);
     GPIOA->CRL&=~(0XF<<(pin*4));
    if(pin<8){
        GPIOA->CRL&=~(0XF<<(pin*4));
        switch(io){
        case 'f':
            GPIOA->CRL|=(0X4<<(pin*4));
        break;

        case 'p':
            GPIOA->CRL|=(0X8<<(pin*4));
            GPIOA->BSRR |= (1<<pin);
        break;

         case 'd':
            GPIOA->CRL|=(0X8<<(pin*4));
            GPIOA->BSRR |= (1<<pin+16);
        break;

         case 'o':
            GPIOA->CRL|=(0X1<<(pin*4));
        break;
        default:
        break;
         }

    }
    else{
        GPIOA->CRH&=~(0XF<<(pin%8)*4);
        switch(io){
        case 'f':
            GPIOA->CRH|=(0X4<<(pin%8)*4);
        break;

        case 'p':
            GPIOA->CRH|=(0X8<<(pin%8)*4);
            GPIOA->BSRR |= (1<<pin);
        break;

         case 'd':
            GPIOA->CRH|=(0X8<<(pin%8)*4);
            GPIOA->BSRR |= (1<<pin+16);
        break;

         case 'o':
            GPIOA->CRH|=(0X1<<(pin%8)*4);
        break;
        default:
        break;
         }
    }

}
void digitalWrite(int pin,bool estado){
    if(estado)  GPIOA->BSRR |= (1<<pin);
    else GPIOA->BSRR |= (1<<(pin+16));
}

int digitalRead(int pin){
    bool estpin= GPIOA->IDR&(1<<pin);
    return estpin;
}

void d7s(int num,int a, int b, int c, int d, int e, int f, int g){
     int leds[7]={a,b,c,d,e,f,g};    
    for(int i=0; i<7;i++)
    {
            if(display7[num][i]) GPIOA->BSRR |= (1<<leds[i]);
            else GPIOA->BSRR |= (1<<(leds[i]+16));
    }
}

void d7s_init(int a, int b, int c, int d, int e, int f, int g){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN;
    int leds[7]={a,b,c,d,e,f,g};
    for(int i=0;i<7;i++){
    GPIOA->CRL&=~(0XF<<(leds[i]*4));
    GPIOA->CRH&=~(0XF<<(leds[i]%8)*4);
    if(leds[i]<8){
        GPIOA->CRL|=(0X1<<(leds[i]*4));
    }
    else{
        GPIOA->CRH|=(0X1<<(leds[i]%8)*4);
    }
    }
    
}