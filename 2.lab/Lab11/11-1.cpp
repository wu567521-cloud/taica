#include<iostream>
#include<sstream>
#include<fstream>
#include<iomanip>
using namespace std;
int main(){
    ifstream in ("scores.txt");
    if (!in.is_open()) {
        return 1;
    }
    string s;
    while(getline(in,s)){
    istringstream ss (s);
    int i=0,a; string name;double sum=0;
    ss>>name;
    while(ss>>a){
        sum+=a;
        i++;
    }
     cout<<fixed<<setprecision(1);
    cout<<name<<" "<<i<<" "<<sum/i<<endl;
    }
    return 0;
}
