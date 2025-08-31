#include <iostream>
using namespace std;
int main(){
    int n,s;
    cin>>n>>s;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int currSum=0;
    for(int i=0;i<n;i++)
    {
        currSum=0;
       for( int j=i;j<n;j++)
    {
        currSum+=arr[j];
        if(currSum==s)
        cout<<i<<j<<endl;
    }
    }
    return 0;
}