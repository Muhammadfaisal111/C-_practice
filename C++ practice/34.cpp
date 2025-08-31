#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i;
    while(i<=n){
        if(n%i==0)
        cout<<i<<" ";
        i++;
    }
}