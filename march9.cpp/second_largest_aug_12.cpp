#include<bits/stdc++.h>
using namespace std;

int second_largest(int arr[],int n){

  int largest=arr[0];
  int slargest=-1;
  for(int i=1;i<n;i++){
    if(arr[i]>=largest){
     slargest=largest;   
      largest=arr[i];
        
    }else if(arr[i]<largest && arr[i]>slargest){
      slargest=arr[i];
    }
    //  bhari makeout ki need hori//sameeeee babyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyy
  }

 
 return slargest;
  }
  //new function

  int second_smallest(int arr[],int n){
    int smallest=arr[0];
    int ssmallest=INT_MAX;
    for(int i=1;i<n;i++){
      if(arr[i]<smallest){
        ssmallest=smallest;
        smallest=arr[i];

      }
      else if(arr[i]>smallest && arr[i]<ssmallest ){
        ssmallest=arr[i];
      }
    }
    cout<<"kalpana";
    return ssmallest; 

  }


  //main body
int main(){
 int n;cin>>n;
  int arr[n];
  
  for(int i=0;i<n;i++){
    cin>>arr[i];

  }

  int secondlargestkyahai= second_largest(arr,n);
  int secondsmallestkyahai=second_smallest(arr,n);

  cout<<secondlargestkyahai<<endl;
  cout<<secondsmallestkyahai;

}