#include<iostream>
using namespace std;



int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    int prefixSum[n];


    prefixSum[0]=0;
    for(int i=1;i<=n;i++){
        prefixSum[i]=prefixSum[i-1]+arr[i-1];
    }
    for(int i=0;i<=n;i++){
        cout<<prefixSum[i]<<endl;
    }
return 0;


}