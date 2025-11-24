#include <iostream>
using namespace std;
int boyukeded(int a, int b){
    if (a>b){
        return a;
    }
    else {
        return b;
    }
}
int main(){
    int x,y;
    cout<<"2 eded daxil edin."<<endl;
    cin>>x;
    cin>>y;
    cout<<"boyuk eded="<<boyukeded(x,y);
    return 0;
}