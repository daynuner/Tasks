#include <iostream>
#include <string>

using namespace std;

class Vehicle{
protected:
    int speed_;
    int weight_;
    
public:
    Vehicle( int speed, int weight){
    speed_ = speed;
    weight_ = weight;
    }
    
   virtual void display() const {
    cout << "Транспорт: скорость: " << speed_ << "км/ч, вес:" << weight_ << "кг" << endl;
   }
};
class Car : public Vehicle {
private:
    string brand;
    int doors;

public:
    Car(double s, double w, string b, int d) : Vehicle(s, w) {
    brand = b;
    doors = d;
}

    void display() const override {
        cout << "Автомобиль " << brand << " (" << doors << " дв.). ";
        Vehicle::display();
        cout << endl;
    }
};

class Bicycle : public Vehicle {
private:
    string type;

public:
    Bicycle(double s, double w, string t) : Vehicle(s, w) {
    type = t;
}

    void display() const override {
        cout << "Велосипед (" << type << "). ";
        Vehicle::display();
        cout << endl;
    }
};

int main(){
Vehicle vehicles ( 99, 150);
vehicles.display();
Car myCar(180, 1500, "Toyota", 4);
    Bicycle myBike(25, 12, "горный");

    myCar.display();
    myBike.display();

    return 0;

}