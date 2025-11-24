#include <iostream>
using namespace std;
int sahe(int a){
    return a*a;
}
int perimetr(int a){
    return a*4;
}
int main(){
    int teref;
    cout<<"terefi daxil edin."<<endl;
    cin>>teref;
    cout<<"sahe="<<sahe(teref)<<endl;
    cout<<"perimetr="<<perimetr(teref);
}