#include<avr/interrupt.h>
#include <avr/io.h>
#include<util/delay.h>
#include"Seven_Segment.h"

unsigned char tick_flag;


                  // INT0
ISR(INT0_vect){
	char i;
            // RESET 7 SEGMENT
  for(i=0;i<6;i++){
	  tick[i]=0;
  }
}
void INT0_RESSET(void)
{
	DDRD&=(1<<PD2);
	PORTD|=(1<<PD2);
	MCUCR|=(1<<ISC01);
	GICR|=(1<<INT0);
}
void INT1_PAUSE(void)
{
	DDRD&=~(1<<PD3);
	MCUCR|=(1<<ISC11)|(1<<ISC10);
	GICR|=(1<<INT1);
}
void INT2_RESUME(void)
{

	DDRB&=~(1<<PB2);
	PORTB|=(1<<PB2);

	MCUCR|=(1<<ISC2);
	GICR|=(1<<INT2);

}

void TIMER1_INIT(void)
{
	TCNT1=0;
	TCCR1A |= (1<<FOC1A);
	TCCR1B|=(1<<CS10)|(1<<CS12)|(1<<WGM12);
	TIMSK|=(1<<OCIE1A);
	OCR1A=977;
}


ISR(INT1_vect)
{
	TCCR1B &= ~(1 << CS12) & ~(1 << CS11) & ~(1 << CS10);
}

ISR(INT2_vect)
{

    TCCR1B|= (1 << CS12)|(1<<CS10);
    TCCR1B&= ~(1<<CS11);
}
ISR(TIMER1_COMPA_vect){
	tick_flag=1;
}



int main(void){
    sei();
    INT0_RESSET();
    INT1_PAUSE();
    INT2_RESUME();
    TIMER1_INIT();

	DDRC|=(1<<0)|(1<<1)|(1<<2)|(1<<3); //connect decoder to first 4 pins(7447)
	DDRA|=0x3F;       //first 6 pins for enable & disable 7 segment
	PORTC=0x00;
	PORTA=0x00;


	while(1){

 SEVEN_SEGMENT_DISPLAY();
   if(tick_flag==1)
   {
	   SEVEN_SEGMENT_UPDATE();
	   tick_flag=0;
   }




	}
}





