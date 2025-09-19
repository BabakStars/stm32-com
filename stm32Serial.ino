#define red PA0
#define green PA1
#define blue PA2

void setup() {
  Serial1.begin(9600);
  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(blue,OUTPUT);
}

void loop() {
  if(Serial1.available())
  {
    int r = Serial1.parseInt();
    int g = Serial1.parseInt();
    int b = Serial1.parseInt();
    int fake = Serial1.parseInt();

    if(r==1&&g==0&&b==0)
    {
      Serial1.println("Red is ON");
    }
    else if(r==0&&g==0&&b==0)
    {
      Serial1.println("All the LEDs are OFF");
    }    
    else if(r==0&&g==1&&b==0)
    {
      Serial1.println("Green is ON");
    }
    else if(r==0&&g==0&&b==1)
    {
      Serial1.println("Blue is ON");
    }
    else if(r==1&&g==1&&b==0)
    {
      Serial1.println("Red & Green are ON");
    }
    else if(r==1&&g==0&&b==1)
    {
      Serial1.println("Red & Blue are ON");
    }
    else if(r==1&&g==1&&b==0)
    {
      Serial1.println("Red & Green are ON");
    }
    else if(r==0&&g==1&&b==1)
    {
      Serial1.println("Green & Blue are ON");
    }    
    else if(r==1&&g==1&&b==1)
    {
      Serial1.println("All the LEDs are ON");
    }
    else
    {
      Serial1.println("The value is Invalid!");
      r=0;
      g=0;
      b=0;
    }
    
    digitalWrite(red,r);
    digitalWrite(green,g);
    digitalWrite(blue,b);
  }
}
