//--------factorial---------
/*#include <iostream>
using namespace std;

int fact(int n)
{

        if (n == 0 || n == 1)
        {
            return 1;
        }
        else
        {
        return n * fact(n - 1);
        }


}
int main(int argc, char const *argv[])
{
    int fact_num;
    cout << "enter any number:\n";
    cin >> fact_num;
   cout<<"factorial of "<<fact_num<<" is "<< fact(fact_num);

    return 0;
}

//________prime_________
#include <iostream>
#include <cmath>
using namespace std;
bool is_Prime(int n)
{
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }

    return true;
}
int main()
{
    int a, b;
    cout << "enter the range:\n";
    cin >> a >> b;
    for (int i = a; i <= b; i++)
    {
        if (is_Prime(i))
        {
            cout << i << "\t";
        }
    }
    return 0;
}
//----------fibbonaci series--------
#include <iostream>
using namespace std;
int fibb(int num)
{
   int t1=0;
   int t2=1;
   int next_term;
   for(int i=1;i<=num;i++)
    {
        cout<<t1<<"\t";
        next_term=t1+t2;
        t1=t2;
        t2=next_term;

    }
    return 0;
}
int main()
{

    int n;
    cout << "enter a number: ";
    cin >> n;
    fibb(n);
    return 0;
}

//-----------nCr-------------n!/r!*(n-r)!
#include<iostream>
using namespace std;

int fact(int n)
 {
     if (n == 0 || n == 1)
        {
            return 1;
        }
        else
        {
        return n * fact(n - 1);
        }
 }

 int nCr(int n1,int n2)
 {
    int ans;
    ans=fact(n1)/(fact(n2)*fact(n1-n2));
    cout<<ans;
    return 0;
 }


int main(int argc, char const *argv[])
{
    int n,r;
    cout<<"to find nCr:\n";
    cout<<"enter n and r values: \n";
    cin>>n>>r;
    cout<<"result= ";
    nCr(n,r);
    return 0;
}


//-----------Pascal-Triangle------
// 1
// 11
// 121
// 1331
// 14641

#include<iostream>
using namespace std;

int fact(int n)
 {
     if (n == 0 || n == 1)
        {
            return 1;
        }
        else
        {
        return n * fact(n - 1);
        }
 }

 int nCr(int n1,int n2)
 {
    int ans;
    ans=fact(n1)/(fact(n2)*fact(n1-n2));
    return ans;
 }

int main(int argc, char const *argv[])
{
    int n;
    cout<<"enter num:\n";
    cin>>n;
    for(int i = 0;i < n; i++)
    {
      for(int j=0; j<=i; j++)
      {
       cout<<nCr(i,j)<<" ";
      }
      cout<<"\n";
    }
    return 0;
}


//--------sum of first n natural numbers---------
#include<iostream>
using namespace std;

  sum(int n1)
  {
    int sol;
    sol=n1*(n1+1)/2;
    return sol;
  }

int main()
{

  int n;
  cout<<"enter any num: ";
  cin>>n;
 cout<<"sum of first "<<n<< " natural number is "<<sum(n);
  return 0;
}

//--------Pythagorian-Triplet-------
#include <iostream>
using namespace std;

int max(int n1, int n2, int n3)
{
    if (n1 > n2 && n1 > n3)
    {
        return n1;
    }
    else if (n2 > n1 && n2 > n3)
    {
        return n2;
    }
    else if (n3 > n1 && n3 > n2)
    {
        return n3;
    }
}

int check_pyth(int n1, int n2, int n3, int n4)
{
    if (n1 == n2)
    {
        if (n1 * n1 == ((n3 * n3) + (n4 * n4)))
        {
            cout << "it is the Pythagorios Triplets.";
        }
        else
        {
            cout << "not an Pythagorius Triplets.";
        }
    }

   else if (n1 == n3)
    {
        if (n1 * n1 == ((n2 * n2) + (n4 * n4)))
        {
            cout << "it is the Pythagorios Triplets.";
        }
        else
        {
            cout << "not an Pythagorius Triplets.";
        }
    }

    if (n1 == n4)
    {
        if (n1 * n1 == ((n3 * n3) + (n2 * n2)))
        {
            cout << "it is the Pythagorios Triplets.";
        }
        else
        {
            cout << "not an Pythagorius Triplets.";
        }
    }
    return 0;
}

int main(int argc, char const *argv[])
{
    int a, b, c;
    cout << "enter any 3 values: \n";
    cin >> a >> b >> c;

    int largest = max(a, b, c);

    check_pyth(largest, a, b, c);
    return 0;
}
// other method;
#include <iostream>
using namespace std;

bool check(int x, int y, int z)
{
    int a, b, c;
    a = max(x, max(y, z));
    if (a == x)
    {
        b = y;
        c = z;
    }

    else if (a == y)
    {
        b = x;
        c = z;
    }

    else
    {
        b = x;
        c = y;
    }

    if (a * a == b * b + c * c)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int a, b, c;
    cout << "enter three values:\n";
    cin >> a >> b >> c;

    if (check(a, b, c))
    {
        cout << "it is an pythagorious triplet.";
    }
    else
    {
        cout << "not an pythagorious triplet.";
    }
    return 0;
}

//-------system conversion-----------

// ----binary to decimal--
#include<iostream>
using namespace std;

int convert(int x)
{
    int ans=0;
    int a=1;
    while(x>0)
    {int b= x%10;
    ans+=b*a;
    a*=2;
    x/=10;
    }
    return ans;
}

int main(int argc, char const *argv[])
{
    int n;
    cout<<"enter a binary no.:"<<endl;
    cin>>n;
    cout<<"its decimal form is= "<<convert(n);
    
    return 0;
}
*/
