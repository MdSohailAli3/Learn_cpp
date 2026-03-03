//------------selection-sort------------
/*#include<iostream>
using namespace std;

int Sorting(int n, int arr[])
{
   for (int i = 0; i < n-1; i++)
   {
    for (int j = i+1; j < n; j++)
    {
        if (arr[j]<arr[i])
        {
            int temp;
            temp=arr[j];
            arr[j]=arr[i];
            arr[i]=temp;   
        }
        
    }
    
   }
   for (int i = 0; i < n; i++)
   {
    cout<<arr[i]<<"\t";
   }
   return 0;
}

int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    Sorting(n,arr);
    return 0;
}

//------------bubble-sort-------------
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
      cin>>arr[i];
         }
    int counter =1;
    while(counter<n-1)
    {
        for (int i = 0; i < n-counter; i++)
        {
            if (arr[i]>arr[i+1])
            {
                int temp;
                temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;  
            }0
            
        }
        counter++;
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<"\t";
    }
    

    return 0;
}
*/
//-----------insertion sort------------
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
      cin>>arr[i];
         }
    for (int i = 1; i < n; i++)
    {
        int current=arr[i];
        int j= i-1;
        while (arr[j]>current&&j>=0)
        {
            arr[j+1]=arr[j];
            j--;
        }                                                                                                                                                                                                                           
        arr[j+1]=current;
    for (int i = 0; i < n; i++)
    {
      cout<<arr[i]<<"\t";
         }
         cout<<endl;
    }
    for (int i = 0; i < n; i++)
    {
      cout<<arr[i]<<"\t";
         }
         
    return 0;
}
