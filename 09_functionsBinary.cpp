//binary_conversions------------------

// binary to decimal
/*#include<iostream>
using namespace std;

int binary_To_Decimal(int n)
{
   int multiplier=1;//pow(2,0)=1
   int ans=0;
   while(n>0)
   {
     int rem = n%10;
     ans = ans + rem*multiplier;
     multiplier = multiplier*2;
     n=n/10;
   }
   cout<<"Conversion Succesfull..\n The answer is : "<<ans<<endl;
   return 0;
}

int main(int argc, char const *argv[])
{
    int bin_number;
    cout<<"enter a Binary Number[of 0 and 1 only] : ";
    cin>>bin_number;
    binary_To_Decimal(bin_number);
    return 0;
}

//-----------Octal to decimal----------
#include<iostream>
using namespace std;

int oct_To_Dec(int n)
{
  int ans = 0;
  int multiplier=1;
  while (n>0)
  {
    int rem = n%10;
    ans = ans + rem*multiplier;
    multiplier=multiplier*8;
    n= n/10;
  }
  cout<<"Conversion Succesfull...\n"<<"The answer is : "<<ans<<endl;
   return 0;
}

int main(int argc, char const *argv[])
{
  int oct_num;
  cout<<" Enter an Octal number[0 to 7 only] : ";
  cin>>oct_num;
  oct_To_Dec(oct_num);
  return 0;
}
*/

//------------Hexadecimal to decimal--------//it has string concept we will do it later;
//

//------------decimal to binary----------
#include<iostream>
using namespace std;

int dec_to_bin(int n)
{
 int ans = 0;
 int mult = 1;

 
 while (n>0)
 {
   int rem = n%2;
   ans=ans+rem*mult;
   mult= mult*10;
   n=n/2;
 }
 cout<<"Conversion Succesfull...\n"<<"The answer is : "<<ans<<endl;
 return 0;

}


int main(int argc, char const *argv[])
{
  int dec_num;
  cout<<"Enter a Decimal Number[0 to 9] : ";
  cin>>dec_num;
  dec_to_bin(dec_num);
  return 0;
}
