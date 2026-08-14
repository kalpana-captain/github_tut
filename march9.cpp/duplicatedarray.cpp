#include<bits/stdc++.h>
using namespace std;
 
int duplicatearray(int brr[],int p){
  int i=0; //we are not usnig nested loops to avoid tO O(nsquare)
  for(int j=1;j<p;j++){

  if(brr[i]!=brr[j]){
    brr[i+1]=brr[j];
      i++;
    }
  
 }
 return i+1;
}


int main(){



int n;cin>>n;

int arr[n];
for(int i=0;i<n;i++){
  cin>>arr[i];

}
int newsize=duplicatearray(arr,n);
cout<<newsize;
return 0;
}

