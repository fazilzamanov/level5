#include <iostream>
using namespace std;
double edediorta(int a ,int b ,int c){
    return(a + b + c)/3;
}
int main(){
    int q,w,e;
    cout<<"3 eded daxil edin."<<endl;
    cin>>q;
    cin>>w;
    cin>>e;
    cout<<"ededi orta="<<edediorta(q,w,e);
    return 0;
}