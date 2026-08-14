#include<bits/stdc++.h>
using namespace std;

// void rotate(int arr[],int n){

//   int i=0;
//   int store=arr[0];
//   for(int j=1;j<n;j++){
//     if(i<n-1){
//     arr[i]=arr[j];
//     i++;
//     }
  
  
//   }
//   arr[n-1]=store;
// }


// int main(){
// int p;cin>>p;
//   int kalpana[p];
// for(int i=0;i<p;i++){  //we have only taken the input here 
//   cin>>kalpana[i];
// }
// rotate(kalpana,p);//babys logic
// for(int i=0;i<p;i++){
//   cout<<kalpana[i]<<" ";
// }
 
// }

vector<int> rotateArray(vector<int> arr, int n ){ //&means orignal array sending //idjr humne koi and use nhi ikiya toh it menas we have just sent the copy of it 
  int temp =arr[0];
  for(int i=1;i<n;i++){
    arr[i-1]=arr[i];
  }
arr[n-1]=temp;
return arr;
}

int main(){
  int p;cin>>p;
 vector<int>kalpana(p);
  for(int i=0;i<p;i++){
    cin>>kalpana[i];
  }

 vector<int> result= rotateArray(kalpana,p);
 for(auto it=result.begin();it!=result.end();it++){
      cout<<*it<<" ";
 }
 cout<<endl;
 for(auto it=kalpana.begin();it!=kalpana.end();it++){
      cout<<*it<<" ";
 }

return 0;
}