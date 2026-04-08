#include <REGX51.H>
unsigned char count = 0;
unsigned char code seg[] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};
 void main(){
		IT0=1;
	  EX0=1;
		EA=1;
	 while(1){
		P0= seg[count];
	 }
 }
 void INT0_work(void) interrupt 0 using 0{
		count++;
	 if(count>=10){
		count =0;
	 }
 }