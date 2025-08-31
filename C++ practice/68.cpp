#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    bool check[1000];
    for(int i=0;i<1000;i++)
    {
        check[i]=0;
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]>0)
        {
            check[arr[i]]=1;
        }
    }
    int ans=-1;
   for(int i=1;i<1000;i++)
   {
    if(check[i]==0)
    {
        ans=i;
        break;
    }
   }
   cout<<ans<<endl;

}