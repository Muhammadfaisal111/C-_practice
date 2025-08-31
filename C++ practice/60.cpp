#include <iostream>
using namespace std;
void lowertoUpper(string &str, int index)
{
    if(index==-1)
    return ;
    str[index]='A'+str[index]-'a';
    lowertoUpper(str,index+1);
}
int main()
{
    string str="faisal";
    lowertoUpper(str,4);
    cout<<str<<endl;

}