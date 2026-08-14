#include<bits/stdc++.h>
#include<vector>
using namespace std;

int largestElement(vector<int> &arr, int p){
   int largest =arr[0];
   for(int i=0;i<p;i++){
     if(arr[i]>largest){
        largest=arr[i];
     }
    }
    return largest;
   
}

//function declared


int main(){
    int n;cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    //calling the function
    cout<<largestElement(v,n)<<endl;
}