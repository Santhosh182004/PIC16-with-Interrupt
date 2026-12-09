#include<pic.h>
void interrupt isr()
{
if(TMR0IF)
{
RD0 = !RD0;
TMR0IF = 0;
}
}
void main()
{
TRISD = 0X00;
RD0 = 0;
OPTION = 0X07;
TMR0IF = 0;
TMR0IE = 1;
TMR0 = 0;
GIE = 1;
while(1)
{
}
}