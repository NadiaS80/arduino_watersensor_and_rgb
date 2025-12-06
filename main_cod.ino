#define RED 10
#define GRN 8
#define BLU 9
int water;


void setup()
{
  pinMode(RED, OUTPUT);
  pinMode(GRN, OUTPUT);
  pinMode(BLU, OUTPUT);
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop()
{
  water = analogRead(A0);
  //int level = map(water, 0, 1023, 0, 255);
  if (water < 420){
    digitalWrite(BLU, HIGH);
    digitalWrite(GRN, LOW);
    digitalWrite(RED, LOW); 
  } else if (water >= 420 && water < 515){
    digitalWrite(BLU, LOW);
    digitalWrite(GRN, HIGH);
    digitalWrite(RED, LOW);
  } else {
    digitalWrite(BLU, LOW);
    digitalWrite(GRN, LOW);
    digitalWrite(RED, HIGH);
  };
  Serial.println(water);
}