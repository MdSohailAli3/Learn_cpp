//-------linear searching--------
// HERE TIME COMPLEXITY IS O(n)
/*#include<iostream>
using namespace std;

int Linear_Search(int arr[],int n,int key)
{
  for (int i = 0; i < n; i++)              // 
  {                                        //
    if (arr[i]==key)                       // 
    {                                      //
        return i;                          //
    }                                      //
                                           //
  }
  return -1;
}


int main(int argc, char const *argv[])
{
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int key;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter the key : ";
    cin>>key;
    cout<<"index of your element is : "<<Linear_Search(arr,n,key)<<endl;
    return 0;
}
*/
//------------Binary-Searching-----
#include<iostream>
using namespace std;

int Binary_Search(int n,int arr[],int key)
{int s=0;
int e=n;
  while (s<=e)
  {
    int mid = (s+e)/2;
     if (arr[mid]==key)
     {
        return mid;
     }
     else if (arr[mid]<key)
     {
        s=mid+1;
     }
     else{
        e=mid-1;
     }
  }
  return -1;
}

int main(int argc, char const *argv[])
{
    int n;                                 //--------Time-COmplexity---------
    cout<<"Enter the size : ";             //   1st iteration= n/2
    cin>>n;                                //   2nd iteration= n/2/2=n/2^2
    int arr[n];                            //   kth iteration= n/2^k
    for (int i = 0; i < n; i++)            //   after kth iteration the length
    {                                      //   of array becomes -->1
        cin>>arr[i];                       //   so,  1=n/(2^k)
    }                                      //   2^k = n  (now applying log on both side of base -->2)
    int key;                               //   log2^k = logn
    cout<<"Enter key : ";                  //   klog2 = logn
    cin>>key;                              //   k = logn(of base 2) // this is our time complexity;
    cout<<"index of your element is : "<<Binary_Search(n,arr,key);
    return 0;
}
