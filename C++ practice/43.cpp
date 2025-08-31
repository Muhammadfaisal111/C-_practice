#include <iostream>
#include <math.h>
using namespace std;
int countdigit(int n){
    int count=0;
    while(n){
        count++;
        n/=10;
    }
    return count;
}
int Armstrong(int num, int digit){
    int n=num;
    int ans=0;
    int rem;
    while(n){
        rem=n%10;
        n/=10;
        ans=ans+ pow(rem,digit);

    }
    if(ans==num)
    return 1;
    else
    return 0;

    

}
int main(){
   int num;
   cin>>num;
   int digit= countdigit(num);
  // cout<<digit;
   cout<<Armstrong(num,digit);
}