#include<iostream>
using namespace std;
int main()
{
 int number;
 cin>>number;

for(int i=1;i<=10;i++)
{
    int sum=number*i;
    cout<<number<<"*"<<i<<"="<<sum<<"\n";
}
return 0;
}