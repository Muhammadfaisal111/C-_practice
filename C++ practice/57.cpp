#include <iostream>
using namespace std;
void print(int arr[],int index)
{
    if(index==-1)
    return;
    print(arr,index-1);

    cout<<arr[index];
    //print(arr,index-1);
}
int main()
{
    int arr[]={2,5,6,4,5};
    print(arr,4);
}