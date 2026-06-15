#include<iostream>
using namespace std;
void printArray(int *arr,int s,int e){
    for(int i=s;i<=e;i++){
        cout<<arr[i]<< " ";
    }cout<<endl;
}
bool binarySearch(int *arr,int s,int e,int k){
    cout<<endl;
    printArray(arr,s,e);
    if(s>e)
        return false;
    int mid=s+(e-s)/2;
    cout<<"Value of arr mid is " <<arr[mid]<<endl;
    
    if(arr[mid]==k)
        return true;
    
    if(arr[mid]<k){
        return binarySearch(arr,mid+1,e,k);
    }else{
        return binarySearch(arr,s,mid-1,k);
    }
}
int main(){
    int arr[7]={7, 10, 12, 18, 25, 45, 99};
    int size=7;
    int key=22;
    cout<<"Present or Not "<<binarySearch(arr,0,6,key)<<endl;
    return 0;
}