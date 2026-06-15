#include<iostream>
#include<unordered_map>
#include<map>
using namespace std;
int main(){
    unordered_map<string,int>m;
    pair<string,int>p=make_pair("Ashutosh",3);
    m.insert(p);
    pair<string,int>pair2("Mishra",2);
    m.insert(pair2);
    m["mera"]=1;
    m["mera"]=2;
    cout<<m["mera"]<<endl;
    cout<<m.at("Ashutosh")<<endl;
    cout<<m.size()<<endl;
    cout<<m.count("Mishra")<<endl;
    m.erase("Mishra");
    cout<<m.size()<<endl;
    unordered_map<string,int> :: iterator it=m.begin();
    while(it != m.end()){
        cout << it->first << " " << it->second << endl;
        it++;
    }
    return 0;
}