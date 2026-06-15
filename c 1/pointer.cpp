#include<iostream>
using namespace std;
void print(int *p){
    cout<<*p<<endl;
}
void update(int *p){
    *p=*p+1;
}
int getSum(int *arr,int n){
    cout<<endl<<"Size of array inside function "<<sizeof(arr)<<endl;
    int sum=0;
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    return sum;
}
int main(){
    // int num=5;
    // cout<<num<<endl;
    // cout<<"Address of num is "<<&num<<endl;
    // int *ptr=&num;
    // cout<<"Value is: "<<*ptr<<endl;
    // cout<<"Address is: "<<ptr<<endl;
    // double d=4.3;
    // double *p2=&d;
    // cout<<"Address is: "<<p2<<endl;
    // cout<<"Value is: " <<*p2<<endl;
    // cout<<"Size of integer "<<sizeof(num)<<endl;
    // cout<<"Size of pointer "<<sizeof(ptr)<<endl;
    // cout<<"Size of pointer "<<sizeof(p2)<<endl;







    // int num=5;
    // int a=num;
    // cout<<"before"<<num<<endl;
    // a++;
    // cout<<"After "<<num<<endl;
    // cout<<num<<endl;
    // int *p=&num;
    // cout<<"before"<<num<<endl;
    // (*p)++;
    // cout<<"After "<<num<<endl;
    // int *q=p;
    // //copy pointer
    // cout<<p<<"-"<<q<<endl;
    // cout<<*p<<"-"<<*q<<endl;
    // int i=3;
    // int *t=&i;
    // *t=*t+1;
    // cout<<*t<<endl;
    // cout<<"before t" <<t<<endl;
    // t=t+1;
    // cout<<"After t "<<t<<endl;   


    // int arr[10]={2,5,6,8,9};
    // cout<<"Address of 1st memory block is:"<<arr<<endl;
    // cout<<"Address of 1st memory block is:"<<&arr[0]<<endl;
    // cout<<"4th "<<*arr<<endl;
    // cout<<"5th "<<*arr+1<<endl;
    // cout<<"6th "<<*(arr)+1<<endl;
    // cout<<"7th "<<*(arr+1)<<endl;
    // cout<<"8th "<<*(arr+1)<<endl;
    // cout<<"9th "<<arr[2]<<endl;
    // cout<<"10th "<<*(arr+2)<<endl;
    // int i=3;
    // cout<<i[arr]<<endl;






    // int temp[10]={1,2};
    // cout<<sizeof(temp)<<endl;
    // cout<<"1st "<<sizeof(*temp)<<endl;
    // cout<<"2st "<<sizeof(&temp)<<endl;
    // int *p=&temp[0];
    // cout<<sizeof(temp)<<endl;
    // cout<<sizeof(*temp)<<endl;
    // cout<<sizeof(&temp)<<endl;






    // int arr[10];
    // int *ptr=&arr[0];
    // cout<<ptr<<endl;
    // ptr=ptr+1;
    // cout<<ptr<<endl;










    //character array
    // int arr[5]={1,2,3,4,5};
    // char ch[6]="abcde";
    // cout<<arr<<endl;
    // cout<<ch<<endl;
    // char *c=&ch[0];
    // cout<<c<<endl;

    // char temp='z';
    // char *p=&temp;
    // cout<<p<<endl;



    int value=5;
    int *p=&value;
    // print(p);
    cout<<"Before printing Value "<<*p<<endl;
    update(p);
    cout<<"After printing value "<<*p<<endl;




    int arr[5]={2,18,45,10,7};
    cout<<"Size is: "<<getSum(arr,5)<<endl;

    return 0;

}