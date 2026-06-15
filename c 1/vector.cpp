#include<iostream>
using namespace std;
#include<vector>
int main(){
    // vector<int>vec;
    // vector<int>vec(3,10);
    // vector<int>vec(3,-1);

    vector<int>vec={2,5,3,6};
    // vector<int>vec2(vec1);

    // vec.erase(vec.begin()+2);

    // vec.insert(vec.begin()+1,100);

    // vec.clear();

    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    // cout<<vec.size()<<endl;

    // for(int val:vec){
    //     cout<<val<< " ";
    // }
    // cout<<endl;

    // cout << "val at idx 2" << vec[2] << " or " << vec.at(2) << endl;
    // cout<<vec.capacity()<<endl;

    cout<<"vec.begin : " << *(vec.begin()) << endl;
    cout<<"vec.end : " << *(vec.end()) << endl;
    return 0;
}
