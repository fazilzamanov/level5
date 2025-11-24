#include <iostream>
using namespace std;
void q(int a){
    if(a%2==1){
        cout<<"eded tekdir.";
    }
    else{
        cout<<"eded cutdur.";
    }
}
int main(){
    int eded;
    cout<<"bir eded daxil edin."<<endl;
    cin>>eded;
    q(eded);
}