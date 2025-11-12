#include<iostream>
using namespace std;
//single inheritance
class animal
{
	public:
		void eat()
		{
			cout<<"eating....."<<endl;
		}
};
class dog : public animal
{
	public:
		void bark()
		{
			cout<<"barking..."<<endl;
		}
};
//multiple inheritance
class engine {
public:
	void start()
	{
		cout<<"engine started..."<<endl;
	}
};
class wheels
{
	public:
		void rotate()
		{
			cout<<"wheels are rotating..."<<endl;
		}
};
class car:public engine,public wheels
{
	public:
		void drive(){
			cout<<"car is driving"<<endl;
		}
};
//multilevel inheritance
class LivingThing {
public:
    void grow() {
        cout << "Living thing is growing." << endl;
    }
};

class Animal2 : public LivingThing {
public:
    void move() {
        cout << "Animal is moving." << endl;
    }
};

class Bird : public Animal2 {
public:
    void fly() {
        cout << "Bird is flying." << endl;
    }
};
// Hierarchical Inheritance
class Shape {
public:
    void draw() {
        cout << "Drawing shape." << endl;
    }
};

class Circle : public Shape {
public:
    void radius() {
        cout << "Circle has radius." << endl;
    }
};

class Square : public Shape {
public:
    void sides() {
        cout << "Square has 4 sides." << endl;
    }
};
// Hybrid Inheritance
class A {
public:
    void showA() {
        cout << "Class A" << endl;
    }
};

class B : public A {
public:
    void showB() {
        cout << "Class B" << endl;
    }
};

class C {
public:
    void showC() {
        cout << "Class C" << endl;
    }
};

class D : public B, public C {
public:
    void showD() {
        cout << "Class D" << endl;
    }
};
int main() {
    // Single Inheritance
    dog dog;
    dog.eat();
    dog.bark();

    // Multiple Inheritance
    car car;
    car.start();
    car.rotate();
    car.drive();

    // Multilevel Inheritance
    Bird bird;
    bird.grow();
    bird.move();
    bird.fly();

    // Hierarchical Inheritance
    Circle circle;
    circle.draw();
    circle.radius();

    Square square;
    square.draw();
    square.sides();

    // Hybrid Inheritance
    D objD;
    objD.showA();
    objD.showB();
    objD.showC();
    objD.showD();

    return 0;
}

