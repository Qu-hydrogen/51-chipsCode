#include <REGX51.H>
unsigned char count = 0;
unsigned char code seg[] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};
void delay(unsigned int t){while(t--);}
void main(void){
	IT0 = 1; 
	IT1 = 1; 
    EX0 = 1; 
	EX1 = 1;
    EA = 1;
	PX0 = 1; 
	PX1 = 0;
	while(1){
		P1=0x55;
		delay(30000);
		P1=0xaa;
		delay(30000);
		P0= seg[count];
	}
}
void INT0_work(void) interrupt 0 using 0{
	count++;
	 if(count>=10){
		count =0;
	 }
	P1 = 0xFE; 
	delay(30000);
    P1 = 0xFD; 
	delay(30000);
    P1 = 0xFB; 
	delay(30000);
    P1 = 0xF7; 
	delay(30000);
    P1 = 0xEF; 
	delay(30000);
    P1 = 0xDF; 
	delay(30000);
    P1 = 0xBF; 
	delay(30000);
    P1 = 0x7F; 
	delay(30000);
	
 }
 void INT1_work(void) interrupt 2 using 0{
    P1 = 0x7F; 
	 delay(30000);
    P1 = 0xBF; 
	 delay(30000);
    P1 = 0xDF; 
	 delay(30000);
    P1 = 0xEF; 
	 delay(30000);
    P1 = 0xF7; 
	 delay(30000);
    P1 = 0xFB; 
	 delay(30000);
    P1 = 0xFD; 
	 delay(30000);
    P1 = 0xFE; 
	 delay(30000);
}