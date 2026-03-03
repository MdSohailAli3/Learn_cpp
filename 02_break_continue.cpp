/*#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int no;
    for(int i=1;i<=100;i++)
    {
      if(i%3==0)
      {continue;}
      if()
      cout<<i<<"\t";

    }
    return 0;
}


//------prime check----
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n,i;
    cout<<"enter a integer to check it is prime or not:\n";
    cin>>n;
    for(i=2;i<n;i++)
    {
       if(n%i==0)
       {
        cout<<"not a prime number";
        break;
       } 
    }
    if(i==n)
    {
        cout<<"it is an prime number";
    }
    return 0;
}
*/
//------print prime bw range----
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
   int a,b;
   cout<<"enter two numbers;\n";
   cin>>a>>b;
   int i,j;
   for ( int num = a; num < b; num++)
   {  
   for ( i = 2; i < num; i++)
   {
    if (num%i==0)
    {
        break;
    }
      
    }
    if (i==num)
    {   
    cout<<num<<"\t";
   }
   }
    return 0;
}
