#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int j=1+i;j<=i;j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";   //not solved
        }
        cout<<endl;
    }
}