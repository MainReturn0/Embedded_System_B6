int rpin = 2;
int ypin = 3;
int gpin = 4;
bool isred;
bool isgreen;

void setup(){
	pinMode(rpin, OUTPUT);
	pinMode(gpin, OUTPUT);
	pinMode(ypin, OUTPUT);

	int rand = random(1,2);
	if(rand == 1){
	isred = true;
	digitalWrite(rpin, HIGH);
	delay(5000);
	} else {			// Initial starting 1 is red and 2 is green bcs prof told so
	isgreen = true;
	digitalWrite(gpin, HIGH);
	delay(5000);
	}
}

void loop(){
			
		if(isred == true){
			digitalWrite(rpin, LOW);
			isred = false;
			digitalWrite(ypin, HIGH);
			delay(3000);
			digitalWrite(ypin, LOW);
			isgreen = true
			digitalWrite(gpin, HIGH);
			delay(5000);
		}
		if (isgreen == true){
			digitalWrite(gpin, LOW);
			isgreen = false;
			digitalWrite(ypin, HIGH);
			delay(3000);
			digitalWrite(ypin, LOW);
			isred = true;
			digitalWrite(rpin, HIGH);
			delay(5000);

		}
}
