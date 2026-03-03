/*//__________max till i______________
#include<iostream>
#include<climits>
using namespace std;
int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    int mx;
    mx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        mx=max(mx,a[i]);
        cout<<mx<<endl;
    }
    
    return 0;
}
//---------------------SUB Arrays--------------------------------
//it is the continuous part of an array
//no. of sub arrays of an array is given by-
//      =nC2 + 2
//      =n*(n+1)/2
//---------------------------------------------------------------
//---------SUB Sequence------
//it is the sequence derived from an array by takiing or not taking the elements
//no. of sub arrays of an array is given by-
//          =2^n
//---------------------------------------------------------------
//for eg.        arr[5]={1,2,3,4,5}
//its sub array can be = {2,3,4} and like that
//its sub array can be = {1,3,4,5} etc.
//---------------------------------------------------------------   
//note-every sub array is subsequence but every sub sequence is not an sub array
*/

//----------Sum of all subarray--------
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{

    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[n];
    }
    int curr;
    for (int i = 0; i < n; i++)
    {
        curr=0;
        for (int j = i; j < n; j++)
        {
            curr = curr + arr[j];
            cout<<curr<<"\t";
        }
        

    }
    return 0;    
}

