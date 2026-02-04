//function template
#include<iostream>
using namespace std;
template<class T>
T findmax ( T a, T b){
    if(a>b)
    return a;
    else
    return b;
}
int main(){
    cout<<"max of integers:"<<findmax(10,20)<<endl;
    cout<<"max of float : "<<findmax(2.2f,3.3f)<<endl;
    cout<<"max of characters:"<<findmax('a','A')<<endl;
    return 0;
}