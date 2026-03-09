
#include <avr/io.h>
#include <util/delay.h>
#include "SEVEN_SEGMENT.h"


void SEVEN_SEGMENT_DISPLAY(void){
	 char i;


    for(i=0;i<6;i++){
       PORTA=(1<<i);
       PORTC=tick[i];
       _delay_ms(2);

       }
    }









void SEVEN_SEGMENT_UPDATE(void){
	int i;
	  tick[0]++;
	  if(tick[0]==10){
		 tick[0]=0;
		 tick[1]++;
		 if(tick[1]==6){
			 tick[1]=0;
			 tick[2]++;

				 if(tick[2]==10){
					 tick[2]=0;
					 tick[3]++;
					 if(tick[3]==6){
						 tick[3]=0;
						 tick[4]++;

							 if(tick[4]==10){
								 tick[4]=0;
								 tick[5]++;
								 if(tick[5]==6){
									 tick[5]=0;
									 tick[5]++;
									 if(tick[5]==10){
										 for(i=0;i<6;i++){
											 tick[i]=0;
											 TCNT1 = 0;
										 }
									 }
								 }
							 }		 }

		 }


	}
}}



