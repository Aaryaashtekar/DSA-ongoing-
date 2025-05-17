#include<iostream>
using namespace std;
int main(){
    int n=5;
    /*Print the 0-1 Triangle Pattern.
    For n=5 
1
01
010
1010
10101*/
    // bool val= true;
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<=i; j++){
    //         cout<<val<<" ";
    //         val= !val;
    //     }
    //     cout<<endl;
    // }

    /*Print the Rhombus patern 
    for n=5 
     *****
    *****
   *****
  *****
 *****
*/
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<=(n-i-1); j++){
    //         cout<<" ";
    //     }
    //     for(int j=0; j<n; j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;   
    // }
    

    /*Print the palindromic pattern
    1
   212
  32123
 4321234
543212345*/
    for(int i=1; i<=n; i++){
        //spaces
        for(int j=1; j<=(n-i); j++){
            cout<<" ";
        }
        //nums backward
        for(int j=i; j>=1; j--){
            cout<<j;
        }
        //nums forward
        for(int j=2; j<=i; j++){
            cout<<j;
        }
        cout<<endl;   
    }
    
    
    
    
    
    return 0;
}