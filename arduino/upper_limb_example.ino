// Example reconstruction sketch, written 2027 to show the documented system flow.
// This is not the original project code. Pin numbers are examples, check wiring first.
void setup(){Serial.begin(115200);}
void loop(){ int x=analogRead(A0), y=analogRead(A1); Serial.printf("motion x=%d y=%d\n",x,y); delay(100); }
