#define on_LED1 PORTD|=(1<<PD7)
#define off_LED1 PORTD&=~(1<<PD7)
#define on_LED2 PORTD|=(1<<PD6)
#define off_LED2 PORTD&=~(1<<PD6)
#define mascara_botao1 (PIND&(1<<PD5))
#define mascara_botao2 (PIND&(1<<PD4))
void setup(){
 DDRD = (1<<PD7) + (1<<PD6);
  PORTD = (1<<PD4) + (1<<PD5);
}
void loop()
{
  
    if(mascara_botao1 == 0)
    {
      on_LED1;
      _delay_ms(1000); 
      off_LED1;
      on_LED2;
      _delay_ms(1000);
      off_LED2;
    }
     if(mascara_botao2 == 0)
    {
      on_LED1;
      _delay_ms(100); 
      off_LED1;
      on_LED2;
      _delay_ms(100);
      off_LED2;
    }
}