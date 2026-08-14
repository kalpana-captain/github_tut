#include<bits/stdc++.h>
using namespace std;
void print1(int n){
  for (int i=0;i<n;i++){
    for (int j=0;j<n;j++){
      cout<<"*"<<" ";

    }
   cout<<endl;  //we have to let the j function execite compleytely which is doing the job of pronbting the complete row   ,,,
   }
}
void print2(int n){
   for(int i=0;i<n;i++){
    for (int j=0;j<i+1;j++){
      cout<<"*"<<" ";
    }
    cout<<endl;
   }
}
void print3(int n){
  for(int i=0;i<=n;i++){
    for(int j=1;j<=i;j++){
      cout<<j<<" ";
    }
    cout<<endl;
  }


}
void print4(int n){
  for(int i=1;i<=n;i++){//prniting the row numbers
    for (int j=1;j<=i;j++){
      cout<<i<<" ";
    }
    cout<<endl;
  }
}
void print5(int n){
  for(int i=0;i<n;i++){
    for(int j=n;j>i;j--){
      cout<<"*"<<" ";

    }
    cout<<endl;
  }
}


void print6(int n){
  for(int i=0;i<n;i++){
    for(int j=1;j<n-i+1;j++){
      cout<<j<<" ";

    }
    cout<<endl;
  }
   
}



//now in the main function where we call it 

int main(){

   int t;
   cin>>t;
   while(t--){
    int n;cin>>n;
    print6(n);// input passed into the function
   }

}