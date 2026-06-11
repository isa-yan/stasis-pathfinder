int led1 = D3;
int led2 = D4;
int led3 = D5;
int led4 = MOSI;

int but1 = D0;
int but2 = D1;
int but3 = D2;
int but4 = MISO;

//morse code
const int unit = 200;
const int dottime = unit;
const int dashtime = unit * 3;
const int belet = unit * 2; //between letters times
const int betword = unit * 6; //space between the words

void dot(){
  digitalWrite(led4,HIGH);
  delay(dottime);
  digitalWrite(led4,LOW);
  delay(dottime);

}

void dash(){
  digitalWrite(led4,HIGH);
  delay(dashtime);
  digitalWrite(led4,LOW);
  delay(dottime);
}



void setup() {
  // put your setup code here, to run once:
  pinMode(but1,INPUT_PULLUP);
  pinMode(but2,INPUT_PULLUP);
  pinMode(but3,INPUT_PULLUP);
  pinMode(but4,INPUT_PULLUP);

  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT);
  pinMode(led4,OUTPUT);


}

void loop() {
  // put your main code here, to run repeatedly:
  if (digitalRead(but1)==LOW){
    digitalWrite(led1,HIGH);
  }else{
    digitalWrite(led1,LOW);
  }

  if (digitalRead(but2)==LOW){
    digitalWrite(led2,HIGH);
  }else{
    digitalWrite(led2,LOW);
  }

  if (digitalRead(but3)==LOW){
    digitalWrite(led3,HIGH);
  }else{
    digitalWrite(led3,LOW);
  }

  if (digitalRead(but4)==LOW){
    //morse code for 5201314
    dot();
    dot();
    dot();
    dot();
    dot();
    delay(belet);
    //morse code for 2
    dot();
    dot();
    dash();
    dash();
    dash();
    delay(belet);
    //morse code for 0
    dash();
    dash();
    dash();
    dash();
    dash();
    delay(belet);
    //morse code for 1
    dot();
    dash();
    dash();
    dash();
    dash();
    delay(belet);
    //morse code for 3
    dot();
    dot();
    dot();
    dash();
    dash();
    delay(belet);
    //morse code for 1
    dot();
    dash();
    dash();
    dash();
    dash();
    delay(belet);
    //morse code for 4
    dot();
    dot();
    dot();
    dot();
    dash();
    
  } else if (digitalRead(but3)==LOW && digitalRead(but2)==LOW){
    //fuck you
    //f
    dot();
    dot();
    dash();
    dot();
    delay(belet);
    //u
    dot();
    dot();
    dash();
    delay(belet);
    //c
    dash();
    dot();
    dash();
    dot();
    delay(belet);
    //k
    dash();
    dot();
    dash();
    //between words
    delay(betword);
    //y
    dash();
    dot();
    dash();
    dash();
    //o
    dash();
    dash();
    dash();
    //u
    dot();
    dot();
    dash();
    delay(belet);

  } else if (digitalRead(but1)==LOW && digitalRead(but3)==LOW){
    digitalWrite(led1,HIGH);
    delay(unit);
    digitalWrite(led1,LOW);
    digitalWrite(led2,HIGH);
    delay(unit);
    digitalWrite(led2,LOW);
    digitalWrite(led3,HIGH);
    delay(unit);
    digitalWrite(led3,LOW);

  }else{
    digitalWrite(led4,LOW);
  }


}

