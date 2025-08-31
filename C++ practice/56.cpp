#include <iostream>
using namespace std;
//function
void print(int arr[],int index,int n)
{
    if(index==n)
    
        return ;

         print(arr,index+1,n);
    
    cout<<arr[index]<<" ";
   
}
int main()
{ 
    int arr[]={3,7,6,2,8};
    print(arr,0,5);

    

}