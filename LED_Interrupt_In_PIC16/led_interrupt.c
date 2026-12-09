//Task1:  PIC Microcontroller External Interrupt (INT0) LED Toggle 

#include <pic.h>

// Interrupt Service Routine
void interrupt isr(void)   // or void interrupt isr() 
{
   // Here if push button pressed means INTF=1 happens and if condition gets satisified
    if (INTF)          // Check INT0 interrupt flag
    {
        RC0 = ~RC0;    // Toggle RC0  
        INTF = 0;      // Clear interrupt flag  or Resetting the Interrupt flag=0 for the next interrupt happens by pressing switches
    }
}

// Important note: Here no need of calling that interrupt isr function inside main function because, Here both the microcontroller and compiler combined together and handled 
// this Interrupt mechanism (interrupt isr function)

void main(void)
{
    TRISC0 = 0;        // RC0 as OUTPUT
    RC0 = 0;           // Initial value LOW

    TRISB0 = 1;        // RB0 as INPUT (INT0 pin)

    INTF = 0;          // Clear interrupt flag  or setting interrupt flag=0, because if the microcontroller on means already interrupt flag=0 means conveying no interrupt not yet started
    INTE = 1;          // Enable INT0 interrupt and External interrupt-ku permission kudukkuradhu. or External Interrupt enabling
    GIE  = 1;          // Enable Global Interrupt and CPU interrupt service panna global permission kudukkuradhu. or Global interrupt used to gets access to cpu to interrupt servicing



 while(1)  // It keeps the main program running continuously, allowing the microcontroller to service interrupts and return to the main program after the ISR completes.
    {
           // Main loop empty
   }  

// or   //
//while(1);
}