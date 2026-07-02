/*
 * File:   main.c
 * Author: Admin
 *
 * Created on 23 June, 2026, 1:00 PM
 */


#include <xc.h>

void ADC_init(void)
{
    TRISA0=1;
    ADCON1=0x80;
    ADCON1=0x81;
}
unsigned int ADC_read(unsigned char channel)
{
ADCON0&=0xc5;
ADCON0|=(channel<<3);

__delay_us(20);
GO_DONE=1;
while(GO_DONE);
result=((unsigned int)ADRESH<<8)|ADRESL;

return result;
}




