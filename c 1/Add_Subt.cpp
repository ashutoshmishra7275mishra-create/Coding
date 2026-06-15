// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int* ptr2;//100
//     int*ptr1=ptr2+2;//108
//     cout << ptr1-ptr2 <<endl;
//     return 0;
// }






#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={10,20,30,40};
    int* ptr=arr;
    cout << *(ptr+1) <<endl;
    cout << *(ptr+3) <<endl;
    ptr++;
    cout << *ptr <<endl;
    return 0;
}