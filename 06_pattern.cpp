//---------------Butterfly pattern-----------------------
#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n, i, j;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            cout << "*";
        }
    int space = 2 * n - 2 * i;

        for (j = 1; j <= space; j++)
        {
            cout << " ";
        }
        for (j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (i = n; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            cout << "*";
        }
 int space = 2 * n - 2 * i;
        for (j = 1; j <= space; j++)
        {
            cout << " ";
        }
        for (j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

--------number pattern-----
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{int n,i,j;

    for ( i = 1; i <=5; i++)
    {
        for (j = 1; j <=6-i; j++)
        {   n=j;
            cout<<n<<" ";

        }
        cout<<endl;
    }

    return 0;
}

//-------------rhombus pattern-------------
// #include <iostream>
// using namespace std;
// int main(int argc, char const *argv[])
// {
//     int n;
//     cout << "enter a number:\n";
//     cin >> n;
//     // int middle_space=" ";
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <=n-i; j++)
//         {
//             cout<<" ";
//         }
//         for(int j=1;j<=n;j++)
//         {
//           cout<<"* ";
//         }
//        cout<<endl;
//     }

//     return 0;
// }

//----------numbers pyramid----------
// #include<iostream>
// using namespace std;
// int main(int argc, char const *argv[])
// {
//     int n;
//     cout<<"enter a number:\n";
//     cin>>n;

//        for ( int i = 1; i <=n; i++)
//        {
//         for (int j = 1; j <=n-i; j++)
//         {
//             cout<<" ";
//         }
//         for (int j = 1; j <=i; j++)
//         {
//             cout<<j<<" ";
//         }
//         cout<<endl;
//        }

//     return 0;
// }

//-------pellindrome number pyramid---------
//  #include<iostream>
//  using namespace std;
//  int main(int argc, char const *argv[])
//  {
//     int n;
//     cout<<"enter a number:\n";
//     cin>>n;
//     for (int i = 1; i <=n; i++)
//     {
//         for (int j = 1; j <=n-i; j++)
//         {
//             cout<<"  ";
//         }
//         for (int j = i; j>=1; j--)
//         {
//             cout<<j<<" ";
//         }
//         for (int j = 1; j <=i-1; j++)
//         {
//             cout<<j+1<<" ";

//         }
//         cout<<endl;
//     }

//     return 0;
//  }

//---------------Zig-Zag---------------
// #include <iostream>
// using namespace std;
// int main(int argc, char const *argv[])
// {
//     int n;
//     cout << "enter a number:\n";
//     cin >> n;
//     for (int i = 1; i <= 3; i++)
//     {
//           for (int j = 1; j <= n; j++)
//           {
//             if ((i+j)%4==0|| i==2&& j%4==0 )
//             {
//                 cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }
//           }
//           cout<<endl;
//     }
//     return 0;
//     }
// 
//--------------hollow-diamond------------
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n;
    cout<<"enter the no.:\n";
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <=n-i-1 ; j++)
        {
            cout<<"_";
        
        }
        
            cout<<"*";
         
        for (int j = -1; j <=(2*i-1); j++)
        { 
            cout<<"_";    
        }
        
    
        
        cout<<"\n";
    }
    
    return 0;
}
