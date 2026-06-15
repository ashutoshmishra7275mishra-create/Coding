#include<iostream>
#include<climits>
using namespace std;
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void swapAlternate(int arr[],int size){
    for(int i=0;i<size;i += 2){
        if(i+1<size){
            swap(arr[i],arr[i+1]);
        }
    }
}
int main(){
    int even[7]={7,18,45,9,5,2,8};
    int odd[5]={45,9,5,2,8};
    swapAlternate(even,7);
    printArray(even,7);
    swapAlternate(odd,5);
    printArray(odd,5);
    cout<<endl;
}