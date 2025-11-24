#include <iostream>
using namespace std;
int kv(int a){
    return a*a;
}
int kub(int a){
    return a*a*a;
}
int main(){
    int eded;
    cout<<"bir eded daxil edin."<<endl;
    cin>>eded;
    cout<<"ededin kvadrati="<<kv(eded)<<endl;
    cout<<"ededin kubu"<<kub(eded)<<endl;
    return 0;
}