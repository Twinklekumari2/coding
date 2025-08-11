#include<iostream>
using namespace std;

class Complex
{
public:
   int real;
   int imag;

   Complex(){
    real = imag =-1;
   }
   Complex(int r, int i):real(r),imag(i){};

   void print(){
    printf("[%d + %di]\n",this->real,this->imag);
   }

   Complex operator+(const Complex&B){
       Complex temp;
       temp.real = this->real + B.real;
       temp.imag = this->imag + B.imag;

       return temp;
   }
   Complex operator-(const Complex&B){
       Complex temp;
       temp.real = this->real - B.real;
       temp.imag = this->imag - B.imag;

       return temp;
   }
};

int main(){
    Complex A(2,3);
    A.print();

    Complex B(4,5);
    B.print();

    Complex C = A+B;
    C.print();

    Complex D = A-B;
    D.print();
    return 0;
}