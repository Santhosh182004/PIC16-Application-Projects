// Building a Water Level Indicator with Automatic Pump Control Using PIC16F877A

   
#include <pic.h>

#define in1 RC0
#define in2 RC1
#define en1 RC2

#define SW1 RA0
#define SW2 RA1
#define SW3 RA2

void main()
{
    ADCON1 = 0x06;  // Configure analog-capable pins as digital

    TRISB = 0x00;   // PORTB outputs
    TRISC = 0x00;   // PORTC outputs
    TRISA = 0x07;   // RA0, RA1, RA2 inputs

    PORTB = 0x00;
    PORTC = 0x00;

    while(1)
{
    if(SW3 == 0)       // FULL
    {
        PORTB = 0x07;  // 0000 0111: RB0, RB1, RB2 ON

        en1 = 0;       // Motor OFF
        in1 = 0;
        in2 = 0;
    }
    else if(SW2 == 0)  // MEDIUM
    {
        PORTB = 0x03;  // 0000 0011: RB0, RB1 ON

        en1 = 1;       // Motor ON
        in1 = 1;
        in2 = 0;
    }
    else if(SW1 == 0)  // LOW
    {
        PORTB = 0x01;  // 0000 0001: RB0 ON

        en1 = 1;       // Motor ON
        in1 = 1;
        in2 = 0;
    }
    else               // No switch pressed
    {
        PORTB = 0x00;  // All LED groups OFF

        en1 = 0;
        in1 = 0;
        in2 = 0;
    }
}
}  