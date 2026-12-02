#include <iostream>
using namespace std;

class Number{
int a;//private attribute
public:
Number(){
a=0;}
Number(int num){
a=num;}
Number(Number &obj){
a=obj.a}

void display(){
cout<<"The number:"<<a<<endl;
}};
int main(){
Number x,y,z(45);
x.display();
y.display();
z.display();
Number z1(z);
z1.display();
z2=z;//constructor is not invoked
Number z3=z;//constructor is invoked
z2.display();
z3.display();
};
