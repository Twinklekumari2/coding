#include<iostream>
using namespace std;

class Student{
    //attributes
    public:
       int id;
       string name;
       int nos;

    private:
       string bf;

    //ctor(constructor)
    public:
    Student(){
        cout << "default ctor called" << endl;
    }
    //methods
public:
    void sleep(){
        cout << this->name << " Sleeping" << endl;
    }
    void study(){
        cout << this->name << " Studying" << endl;
    }
private:
    void bfChatting(){
        cout << this->name << " is chatting with bf" << endl;
    }


public:
    //dtor
    ~Student(){
        cout << "default dtor called" << endl;
    }
};
int main(){
    Student A;
    A.id = 1;
    A.name = "twinkle";
    A.sleep();
    return 0;

}