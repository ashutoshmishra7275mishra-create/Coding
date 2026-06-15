#include<iostream>
using namespace std;
class Parent{
    public:
    void getInfo(){
        cout<<"Parent class..\n";
    }
    virtual void hello(){
        cout<<"hello from par\n";
    }
};
class Child : public Parent{
    public:
    void getInfo(){
        cout<<"Child class..\n";
    }
    void hello(){
        cout<<"hello from child..\n";
    }
};
int main(){
    Child c1;
    c1.hello();
    return 0;
}