#include<iostream>
using namespace std;
void fun(){
    // int x=0;//simple variable case
    static int x=0;//static keyword case
    cout<<"x : "<<x<<endl;
    x++;
};
int main(){
    fun();
    fun();
    fun();
    return 0;
}