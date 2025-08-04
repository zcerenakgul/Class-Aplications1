#include <iostream>
using namespace std;


class car {
public:
	string brand;
	int velocity;

	void show() {
		cout << endl<< "Brand: " << brand << endl << "Velocity: " << velocity << endl;
	}
};

class car2 {
private:
	string brand2;
	int velocity2;

public:
	void show() {
		cout << endl<<"Brand: " << brand2 << endl << "Velocity: " << velocity2 << endl;
	}

	void setBrand2(string newBrand) {
		brand2 = newBrand;
	}

	void setVelocity2(int newVelocity) {
		velocity2 = newVelocity;
		if (newVelocity < 0) {
			velocity2 = 0;
		}
		else {
			velocity2 = newVelocity;
		}
		
	}
		int getvelocity2() {
			return velocity2;
		}

		string getbrand2() {
			return brand2;
		}


};

int main() {
	car myCar;
	myCar.brand = "Bmw";
	myCar.velocity = 300;
	myCar.show();

	myCar.brand = "Mercedes";
	myCar.velocity = 270;
	myCar.show();

	car yourCar;
	yourCar.brand = "Audi";
	yourCar.velocity = 250;
	yourCar.show();

	car2 myCar2;
	myCar2.setBrand2("BMW");
	myCar2.setVelocity2(320);
	myCar2.show();
}