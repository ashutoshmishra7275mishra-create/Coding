#include<iostream>
using namespace std;
void reverse(string& str,int i ,int j){
if(i>j)
return;
swap(str[i],str[j]);
i++;
j--;
reverse(str,i,j);
}
string reverseString(string str){
    reverse(str,0,str.length()-1);
    return str;
}
int main(){
      string s = "Babbar";
    cout << reverseString(s) << endl; 
    return 0;
}