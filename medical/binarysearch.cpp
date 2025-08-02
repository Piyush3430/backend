#include<iostream>
using namespace std;
int main()
{
    int arr[50],n,start=0,mid,i=0,key,l;
    cout<<"enter the number of elements in array ";
    cin>>n;
    int last=n-1;
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
        
        cout<<arr[i];
        
        

    }
    cout<<"enter the element you want to search"<<endl;
    cin>>key;


    
    while (i<n)
    {
        if(arr[i]==key)
        {
    cout<<"the element is present";
        }
        else{
    cout<<"element is not present";
        }
        i=i+1;
    }




}