/*
 * File:   main.c
 * Author: Admin
 *
 * Created on 29 June, 2026, 11:46 AM
 */


#include <xc.h>
#include <stdio.h>

#define _XTAL_FREQ 20000000

// Configuration Bits
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

// UART Initialization
void UART_Init()
{
    TRISC6 = 0;      // TX pin output
    TRISC7 = 1;      // RX pin input

    SPBRG = 129;     // 9600 Baud @ 20MHz
    BRGH = 1;        // High Speed
    SYNC = 0;        // Asynchronous Mode
    SPEN = 1;        // Enable Serial Port
    TXEN = 1;        // Enable Transmitter
}

// Send one character
void UART_TxChar(char ch)
{
    while(!TXIF);
    TXREG = ch;
}

// Send string
void UART_TxString(char *str)
{
    while(*str)
    {
        UART_TxChar(*str++);
    }
}

// Check Prime Number
unsigned char isPrime(int n)
{
    int i;

    if(n < 2)
        return 0;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

void main()
{
    int num = 2;
    int count = 0;
    char buffer[10];

    UART_Init();

    UART_TxString("First 10 Prime Numbers:\r\n");

    while(count < 10)
    {
        if(isPrime(num))
        {
            sprintf(buffer,"%d\r\n",num);
            count++;
            UART_TxString(buffer);
        }
        num++;
    }

    while(1);
}