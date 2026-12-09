
// Task 2: PIC16F877A LCD Interfacing with External Interrupt
#include <pic.h>

#define rs RC0
#define rw RC1
#define en RC2

#define _XTAL_FREQ 20000000

// Global variables
volatile unsigned char flag = 0;

// Function declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char *str);
void interrupt isr(void);


// LCD Initialization
void lcd_init()
{
    cmd(0x38);       // 8-bit mode, 2-line LCD
    cmd(0x0C);       // Display ON, cursor OFF
    cmd(0x01);       // Clear LCD
    __delay_ms(2);
    cmd(0x06);       // Cursor increment
    cmd(0x80);       // First line, first position
}


// LCD Command Function
void cmd(unsigned char a)
{
    PORTD = a;
    rs = 0;
    rw = 0;

    en = 1;
    __delay_ms(2);
    en = 0;
}


// LCD Data Function
void dat(unsigned char b)
{
    PORTD = b;
    rs = 1;
    rw = 0;

    en = 1;
    __delay_ms(2);
    en = 0;
}


// LCD String Display Function
void show(unsigned char *str)
{
    while(*str != '\0')
    {
        dat(*str);
        str++;
    }
}


// External Interrupt Service Routine
void interrupt isr(void)
{
    if(INTF)
    {
        flag = !flag;   // Toggle message state
        INTF = 0;       // Clear interrupt flag
    }
}


// Main Function
void main()
{
    unsigned char previous_flag = 255;

    // Configure ports
    TRISD = 0x00;       // PORTD as LCD data output
    TRISC0 = 0;         // RS output
    TRISC1 = 0;         // RW output
    TRISC2 = 0;         // EN output
    TRISC3 = 0;
    TRISB0 = 1;         // RB0/INT as input
    RC3 =0;
    

    // Initialize LCD
    lcd_init();

    // Configure external interrupt
    INTEDG = 0;  // Interrupt Edge Select bit. and here  Falling-edge trigger (high to low when switch pressed)
   INTF = 0;           // Clear interrupt flag
    INTE = 1;           // Enable external interrupt
    GIE = 1;            // Enable global interrupt

    while(1)
    {
        if(flag != previous_flag)
        {
            cmd(0x01);          // Clear LCD
            __delay_ms(2);
            cmd(0x80);          // First line

            if(flag == 0)
            {
                RC3 = 0;
                show("No Interrupt");
            }
            else
            {
                RC3 = 1;
                show("Interrupt Happening");
            }

            previous_flag = flag;
        }
    }
}


