// insert  elements and find max and min element of array
#include<iostream>
#include<climits>
using namespace std;
int main(int argc, char const *argv[])
{
    int n;
    cout<<"enter the number of elements you want to add : ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements : "<<endl;
    for (int i = 0; i <n; i++)
    {
        cin>>arr[i];
    }
    cout<<"searching Max and Min elements..."<<endl;
    int max_no=INT_MIN;//this fxn give largest int to a variable
    int min_no=INT_MAX;//and this gives smallest
    for (int i = 0; i <n; i++)
    {
        max_no= max(max_no,arr[i]);
        min_no= min(min_no,arr[i]);
    }
    cout<<"Elements Found : \n"<<"maximum element is : "<<max_no<<"\n"<<"minimum element is : "<<min_no<<endl;

    return 0;
}
