#include <iostream>
using namespace std;
int natural(int n)
{
    if(n==1)
    {
        return 1;
    }
    return n=n+natural(n-1);
}
int main(){
    int n=10;
    natural(4);
    cout<<natural(4);

}