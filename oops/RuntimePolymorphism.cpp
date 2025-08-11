#include<iostream>
using namespace std;

class Shape{
public:
   virtual void draw(){  //virtual keyword :- isiliye use taki jab hum draw funtion call kare toh voh specific class ki draw ko call kare na ki sirf base class ki draaaw ko hi call karte rahe.
    cout << "generic drawing" << endl;
   }
};
class Circle: public Shape{
public:
    void draw() override
    {
        cout << "circle drawing" << endl;
    }
};
class Rectangle: public Shape{
public:
   void draw() override
   {
    cout << "rectangle drawing" << endl;
   }
};
class Triangle: public Shape{
public:
    void draw() override
    {
        cout << "traingle drawing" << endl;
    }
};

void drawShape(Shape *s){
    s->draw(); // polymorphism
}

int main(){
    Circle c;
    Rectangle r;

    drawShape(&c); //address of c
    drawShape(&r); //address of r

    Triangle *t = new Triangle();
    drawShape(t);


    return 0;
}