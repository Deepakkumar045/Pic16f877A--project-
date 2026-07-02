/*
 * File:   main.c
 * Author: Admin
 *
 * Created on 25 June, 2026, 12:30 PM
 */


#include <xc.h>

#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

void main()
{
    TRISB = 0x00;      
    PORTB = 0x00;      

    while(1)
    {
        RB0 = 1;       
        __delay_ms(500);

        RB0 = 0;       
        __delay_ms(500);
    }
}
