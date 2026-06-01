

#define pinoLEDVermelho 3
#define pinoLEDVerde 4
#define pinoLEDAmarelo 5
#define botaoVermelho 8
#define botaoVerde 9
#define botaoAmarelo 10



#define buzzer A0
#define tomVermelho 131
#define tomVerde 196
#define tomAmarelo 295

#define maximo 5



#define TMP A2
#define alerta 13


int estadoBotaoVermelho = 0;
int estadoBotaoVerde = 0;
int estadoBotaoAmarelo = 0;
int sequencia [maximo];
int n = 0;
int digitos [maximo];
int t=0;
int menu = 0;




void setup() {
  // put your setup code here, to run once:
  pinMode (pinoLEDVermelho, OUTPUT);
  pinMode (botaoVermelho, INPUT);
  pinMode (pinoLEDVerde, OUTPUT);
  pinMode (pinoLEDAmarelo, OUTPUT);
  pinMode (botaoVermelho, INPUT);
  pinMode (botaoVerde, INPUT);
  pinMode (botaoAmarelo, INPUT);

  pinMode (buzzer, OUTPUT);
  
  pinMode (TMP, INPUT);
  pinMode (alerta, OUTPUT);
  
  randomSeed(analogRead(A1));
 
  
  Serial.begin(9600);
  

}

void loop() {
  // put your main code here, to run repeatedly:
  
  

	switch (menu){

    case 0:
    inicio ();
    break;
    
    case 1:
    t=0;
    controleTemperatura();    
    fases();
    
    break;
    case 2:  
    controleTemperatura();
    
    controle ();

    break;
    case 3:
    perdeu();
    break;

    case 4:
    venceu();
    break;
    
  }
  
  
    
  }


  

void controle (){

  estadoBotaoVermelho = digitalRead (botaoVermelho);
  estadoBotaoVerde = digitalRead (botaoVerde); 
  estadoBotaoAmarelo = digitalRead (botaoAmarelo); 



  
   
  if (estadoBotaoVermelho == 1){
    digitalWrite (pinoLEDVermelho, HIGH);
	tone (buzzer, tomVermelho);
   	digitos [t] = pinoLEDVermelho;

      
      
      delay(800);
    
      digitalWrite (pinoLEDVermelho, LOW);
      noTone(buzzer);
      delay(300);
      Serial.print (digitos[t]);
      t = t+1;
         

  }
  


  
  
  else if (estadoBotaoVerde == 1){
    digitalWrite (pinoLEDVerde, HIGH);
	tone (buzzer, tomVerde);
   
	digitos [t] = pinoLEDVerde;
      
      
      delay(800);
    
      digitalWrite (pinoLEDVerde, LOW);
      noTone(buzzer);
      delay(300);
    Serial.print (digitos[t]);
    
    t = t+1;
  }
  else if (estadoBotaoAmarelo == 1){
    
    digitalWrite (pinoLEDAmarelo, HIGH);
	tone (buzzer, tomAmarelo);
   
    digitos [t] = pinoLEDAmarelo;

      
      
      delay(800);
    
      digitalWrite (pinoLEDAmarelo, LOW);
      noTone(buzzer);
      delay(300);
    Serial.print (digitos[t]);
    t = t+1;
  }
  
  for (int i=0; i<t ; i++){
      if (sequencia [i] != digitos [i]){
        menu = 3;
      }
      else if (t > n) {
            
            n=n+1;
            delay(500);
            menu = 1;
    
      }

      else if (t == maximo){
        menu = 4;
      }
  }

  

    
    
  }



void fases(){

  
  int randNumber = random (3, 6);
  sequencia[n] = randNumber;
  

  for (int i=0; i<n+1; i++){

  digitalWrite(sequencia[i], HIGH);
  if (sequencia[i] == 3){

    tone (buzzer, tomVermelho);      
      delay(500);
      noTone(buzzer);         
  }
  
  else if (sequencia[i] == 4){
    
    tone (buzzer, tomVerde);    
    delay(500);
    noTone(buzzer);    
  }
  else if (sequencia[i] == 5){ 
       
    tone (buzzer, tomAmarelo);    
    delay(500);
    noTone(buzzer);     
  }
  
	
  Serial.print (sequencia[i]);
  

  
  delay (500);
  digitalWrite(sequencia[i], LOW);
  delay(100);
  }
  Serial.print ("\n");
  delay(500);
	menu=2;
  
}


void inicio (){
  digitalWrite (pinoLEDVermelho, HIGH);
  digitalWrite (pinoLEDVerde, HIGH);
  digitalWrite (pinoLEDAmarelo, HIGH);
  
  tone (buzzer, 98);
  delay(500);
  tone (buzzer, 147);
  delay(1000);
  digitalWrite (pinoLEDVermelho, LOW);
  digitalWrite (pinoLEDVerde, LOW);
  digitalWrite (pinoLEDAmarelo, LOW);
  noTone(buzzer);
  delay (1000);
  n = 0;
  menu =1;
   
}


void perdeu(){

  
  
  digitalWrite (pinoLEDVermelho, HIGH);
  digitalWrite (pinoLEDVerde, HIGH);
  digitalWrite (pinoLEDAmarelo, HIGH);
  tone (buzzer, 147);
  delay(500);
  tone (buzzer, 98);
  delay(1000);
  digitalWrite (pinoLEDVermelho, LOW);
  digitalWrite (pinoLEDVerde, LOW);
  digitalWrite (pinoLEDAmarelo, LOW);
  noTone(buzzer);
  delay (1000);
  inicio ();
  menu =1;
  
  
}


void venceu (){
  digitalWrite (pinoLEDVermelho, HIGH);
  digitalWrite (pinoLEDVerde, HIGH);
  digitalWrite (pinoLEDAmarelo, HIGH);
  melovenceu();
  
  for (int i=0; i<20; i++){
  
  digitalWrite (pinoLEDVermelho, HIGH);
  digitalWrite (pinoLEDVerde, HIGH);
  digitalWrite (pinoLEDAmarelo, HIGH);
  delay(100);
  digitalWrite (pinoLEDVermelho, LOW);
  digitalWrite (pinoLEDVerde, LOW);
  digitalWrite (pinoLEDAmarelo, LOW);
  noTone(buzzer);
  delay (100);

  
}

delay (2000);
inicio ();
menu =1;
}




void melovenceu(){
  tone (buzzer, 392);
  delay(100);
  noTone(buzzer);
  delay(300);
  tone(buzzer,392);
  delay(100);
  noTone(buzzer);
  tone(buzzer,392);
  delay(100);
  noTone(buzzer);
  tone(buzzer,440);
  delay(100);
  noTone(buzzer);
  delay(100);
  tone(buzzer,392);
  delay(100);
  noTone(buzzer);
  delay(300);
  tone(buzzer,497);
  delay(100);
  noTone(buzzer);
  delay(100);
  tone(buzzer,526);
  delay(100);
  noTone(buzzer);
  delay(2000);

}



void controleTemperatura(){

  int temperature = analogRead(TMP);
  
  float voltage = (temperature * 5.0)/1024;
  float milliVolt = voltage * 1000;
  float tmpCel = (milliVolt-500)/10;
  Serial.print (tmpCel);  
  Serial.print ("\n");
  
  if (tmpCel > 40){
    
  
    digitalWrite (alerta, HIGH);
    
  }
  else {
    digitalWrite (alerta, LOW);
  }

 
}

