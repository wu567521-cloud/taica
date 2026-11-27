#include <iostream>
using namespace std;
struct prize{
string number;
int money;
string word;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    prize a[10]={
        {"89996565", 10000000,"Special Prize"},
        {"91098182", 2000000,"Grand Prize"},
        {"54348835", 200000,"First Prize"},
        {"44991397", 200000,"First Prize"},
        {"06595111", 200000,"First Prize"},
        {"",40000,"Second Prize"},
        {"",10000,"Third Prize"},
        {"",4000,"Fourth Prize"},
        {"",1000,"Fifth Prize"},
        {"",200,"Sixth Prize"}
    };
    long long sum=0;
    char a1,b,c;

    while(cin>>a1>>b>>c){
    if(a1=='E'&&b=='N'&&c=='D') break;
    string s,sa=a[2].number,sb=a[3].number,sc=a[4].number;
    cin>>s;
    cout<<a1<<b<<c<<s<<": ";
    for(int i =0;i<10;i++){
        if(s==a[i].number){
            cout<<a[i].word<<endl;
            sum+=a[i].money;
            cerr<<s<<"  A"<<endl;//
            break;
        }
        else if(a[i].number==""){
            int j=3;
            sa.erase(0,1);
            sb.erase(0,1);
            sc.erase(0,1);
            s.erase(0,1);
         if(s==sa){
            cout<<a[i].word<<endl;
            sum+=a[i].money;
           cerr<<s<<"  B1"<<endl;//
            break;
        }
         if(s==sb){
            cout<<a[i].word<<endl;
            sum+=a[i].money;
            cerr<<s<<"  B2"<<endl;//
            break;
        }
         if(s==sc){
            cout<<a[i].word<<endl;
            sum+=a[i].money;
            cerr<<s<<"  B3"<<endl;//
            break;
        }
         if(i==9){
            cout<<"No Prize"<<endl;
         }
        }
    }
    }
    cout<<"Total Prize: "<<sum;
    return 0;
}
