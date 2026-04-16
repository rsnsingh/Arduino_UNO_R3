char data = 0; //Variable for storing received data  
void setup()  
{  
    Serial.begin(9600); //Sets the baud for serial data transmission                                 
    pinMode(13, OUTPUT); //Sets digital pin 13 as output pin  
}  
void loop()  
{  
                 // Checks whether value of data is equal to 1  
     digitalWrite(13, HIGH);   //If value is 1 then LED turns ON  
     delay(1000);         //  Checks  whether value of data is equal to 0  
     digitalWrite(13, LOW);
     delay(1000);//If value is 0 then LED turns OFF  
  
}  
