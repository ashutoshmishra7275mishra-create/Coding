#include<iostream>
using namespace std;
class Teacher{
    private:
    double salary;
    public:

    //constructor
    //Non-Parameterized constructor
    Teacher(){
        dept="Computer Science";//initialize krna
    }
    //Parameterized constructor
    // Teacher(string n,string s,string d,double sal){
    //     name=n;
    //     subject=s;
    //     dept=d;
    //     salary=sal;
    // }

    //this keyword use in constructor
    Teacher(string name,string subject,string dept,double salary){
        this->name=name;
        this->subject=subject;
        this->dept=dept;
        this->salary=salary;
    }
    //copy constructor
    Teacher(Teacher &orgObj){
        cout<<"I am a copy constructor...\n";
        this->name=orgObj.name;
        this->subject=orgObj.subject;
        this->dept=orgObj.dept;
        this->salary=orgObj.salary;
    }
    string name;
    string dept;
    string subject;

    //methods/member functions
    void changeDept(string newDept){
        dept=newDept;
    }
    void getInfo(){
        cout<<"name : "<<name<<endl;
        cout<<"subject : "<<subject<<endl;
    }
};
int main(){
    Teacher t1("Ashutosh","Computer Science","C++",25000);
    // t1.getInfo();

    Teacher t2(t1);//copy constructor is kae place pr //custom copy constructor
    t2.getInfo();
    return 0;
}
