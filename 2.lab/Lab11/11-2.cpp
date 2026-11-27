#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int main(){
    int a[9];
    int sum=0;
    for(int& i:a){
        cin>>i;
        sum+=i;
    }
    sort(a,a+9);
    cout<<showbase;
    cout<<"sum = "<<sum;
    cout<<"\nmedian = "<<hex<<a[4];
    cout<<"\nrange = "<<oct<<a[8]-a[0];
    return 0;
}
