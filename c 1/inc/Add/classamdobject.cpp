#include<iostream>
using namespace std;
class Teacher{
    private:
    double salary;
    public:

    //constructor in default type
    Teacher(){
        cout<<"Hii I am a Ashutosh from Gorakhpur\n";
        dept="Computer Science";//initialize krna
    }
    //properties/attributes
    string name;
    string dept;
    string subject;

    //methgods/member functions
    void changeDept(string newDept){
        dept=newDept;
    }
    //setter
    void setSalary(double s){
        salary=s;
    }
    double getSalary(){
        return salary;
    }
};

//encapsulation base example
class Account{
    private: //data hiding krta hai 
    double balance;
    string password;

    public:
    string username;
    string AccountId;
    
};
int main(){
    Teacher t1;
    t1.name="Ashutosh";
    t1.subject="C++";
    t1.dept="Computer science";
    t1.setSalary(25000);
    cout<<t1.name<<endl;
    cout<<t1.dept<<endl;
    // cout<<t1.getSalary()<<endl;//initialize krne kae liye constructor ka use kiya
    return 0;
}
