#include<iostream>
#include<string>
using namespace std;

class Vehicle{
     public:
        string name;
        int model;
        int noOfTyres;
        
        Vehicle(string _name, int _model, int _noOfTyres){
            cout << "I am in vehicle ctor" << endl;
            name = _name;
            model = _model;
            noOfTyres = _noOfTyres;
        }
    public:
        void start_engine(){
            cout << "engine is starting" << " " << endl;
        }
        void stop_engine(){
            cout << "engine is stoping " << endl;
        }
        ~Vehicle(){
            cout << "i am in Vehicle dtor" << endl;
        }
};

class Car : public Vehicle{
    public:
        int noOfDoors;
        string transmissionType;
        

        Car(string name, int model, int noOfTyres,int _noOfDoors, string _transmissionType) : Vehicle(name ,model, noOfTyres){
            cout << "i am in Car ctor" << endl;
            noOfDoors = _noOfDoors;
            transmissionType = _transmissionType;
        }
        void startAC(){
            cout << "AC has started of " << name << endl;
        }
        ~Car(){
            cout << "i am in Car dtor" << endl;
        }
};

class MotorCycle : public Vehicle{
    public:
        string handlerStyle;
        string suspensionType;

        void wheelie(){
            cout << "Motorcycle is wheeling" << endl;
        }f
};

int main(){

    cout << endl << endl << "INHERITANCE" << endl << endl << endl;
    Car C("Maruti XXi", 98,4,4,"abc");
    C.start_engine();
    C.startAC();
    C.stop_engine();

    return 0;
}

