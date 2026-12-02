#include <iostream>
using namespace std;
int num=0;

class num{
public:
num(){
count++;
cout<<"This is the time when constructor is called"<<count<<endl;
}//constructor

~num(){
cout<<"destructor is called"<<count<<endl;
count--;}};

int main(){
cout<<"we are inside our function"<<endl;
cout<<"creating first obj n1"<<endl;
num n1;
{ //constructor is called
cout<<"entering this block"<<endl;
cout<<"creating two more objects"<<endl;
num n2,n3;
cout<<"exiting this block"<<endl;
num n2,n3;
cout<<"exiting this block"<<endl;}//destructor is called
cout<<"back to main"<<endl;

return 0;}
//destructor never takes any argument or never returns any value
