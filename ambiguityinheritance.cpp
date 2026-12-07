#include <iostream>
using namespace std;

//Ambiguity in inheritance

class Base1{
public:
void greet(){
cout<<"How are you:??"<<endl;
}};

class Base2{
public:
void greet(){
cout<<"Hello!!"<<endl;
}
};

class Derived:public Base1,public Base2{
int a;
public:
void greet(){
Base1::greet();
}
};

int main(){
Base1 b1;
Base2 b2;
b1.greet();
b2.greet();
Derived d;
d.greet();//executes the greet() function of base1
return 0;
}
