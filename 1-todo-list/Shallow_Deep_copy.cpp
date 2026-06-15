#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    double* cgpaptr;

    Student(string name,double cgpa){
        this->name=name;
        cgpaptr=new double;
        *cgpaptr=cgpa;
    }
    // Student(Student &Obj){
    //     this->name=Obj.name;
    //     cgpaptr=new double;
    //     *cgpaptr=*Obj.cgpaptr;
    // }
    ~Student(){
        cout << "Destructor called for: " << name << endl;
        delete cgpaptr;
    }
    void getInfo(){
        cout<<"name : " << name<<endl;
        cout<<"cgpa : " << *cgpaptr<<endl;
    }
};
int main(){
    Student s1("Ashutosh Mishra",9.5);
    Student s2(s1);
    s1.getInfo();
    *(s2.cgpaptr)=9.7;
    s1.getInfo();
    s2.name="Juhi";
    s2.getInfo();
    return 0;
}