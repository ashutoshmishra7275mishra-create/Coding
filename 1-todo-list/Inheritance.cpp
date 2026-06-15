#include<iostream>
using namespace std;
class Person{
    public:
    string name;
    int age;
    Person(string name,int age){
        this->name=name;
        this->age=age;f
        cout<<"Parent constructor..\n";
    }

};
class Student : public Person{
    public:
    int rollno;
    //first method
    // Student(){
    //     cout<<"Child constructor..\n";
    // }

    //second method
    Student(string name,int age,int rollno) : Person(name,age){
        this->rollno=rollno;
    }
    void getInfo(){
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
        cout<<"roll no : "<<rollno<<endl;
    }
};
int main(){
    //first method
    // Student s1;
    // s1.name="Ashutosh";
    // s1.rollno=11;
    // s1.age=21;

    //second method
    Student s1("Ashutosh",21,123);
    s1.getInfo();
    return 0;
}