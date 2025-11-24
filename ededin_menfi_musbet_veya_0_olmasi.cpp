#include <iostream>
using namespace std;
void q(int a){
    if (a>0){
         cout<<"eded musbetdir."<<endl;
    }
    else if(a==0){
         cout<<"eded 0 dir."<<endl;
    }
    else{
         cout<<"eded menfidir."<<endl;
    }
}
int main(){
    int eded;
    cout<<"bir eded daxil edin."<<endl;
    cin>>eded;
    q(eded);
}