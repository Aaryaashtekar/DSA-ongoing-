#include<iostream>
using namespace std;

int main(){

    // //INPUT ARRAY
    // int arr[5];
    // int n= sizeof(arr)/sizeof(int);

    // for(int i=0; i<n ; i++){
    //     cin>>arr[i];
    // }

    // for(int i=0; i<n ; i++){
    //     cout<<arr[i]<<",";
    // }
    // cout<<endl;

    // //OUTPUT ARRAY
    // //TYPE 1:
    // int arr[5];
    // cout<<arr[0]<<endl;
    // cout<<arr[1]<<endl;
    // cout<<arr[2]<<endl;
    // cout<<arr[3]<<endl;
    // cout<<arr[4]<<endl;
    // cout<<arr[5]<<endl;

    
    // //TYPE 2:

    // int  arr[5]= {1,2,3,4,5};
    // for(int idx=0; idx<=4; idx++){
    //     cout<<arr[idx]<<endl;
    // }
    
    // Find the largest in the array
    int arr[]={5,4,9,2,7};
    int n= sizeof(arr) / sizeof(int);
    int max = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]>max){
            max=arr[i];
            cout<<"assining value "<<arr[i]<<" to max "<<max<<endl;
        }
    }
    cout<<"max="<<max<<endl;
    return 0;
}