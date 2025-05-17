#include<iostream>
using namespace std;
 int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
   /*pattern 1 ={ 1 1 1 1
                  2 2 2 2
                  3 3 3 3
                  4 4 4 4}*/
    // for(int i=1; i<=n; i++){
    //      for(int j=1; j<=4; j++){
    //         cout<<i;
    //         cout<<" ";
    //      }
    //     cout<<endl;
    // }

   /*pattern 2 ={ 1 
                  2 2 
                  3 3 3 
                  4 4 4 4}*/
    //for(int i=1; i<=n; i++){
    //    for(int j=1; j<=i; j++){
    //        cout<<i;
    //        cout<<" ";
    //     }
    //     cout<<endl;
    // }

   /*pattern 3 ={1 1 1 1 
                 2 2 2 
                 3 3 
                 4  } */
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=n-i+1; j++){
    //         cout<<i;
    //         cout<<" ";
    //     }
    //     cout<<endl;
    // }
    
   /*pattern 4 ={ * 
                  * *
                  * * *
                  * * * *} */
    // for(int i=1; i<=n; i++){
    //    for(int j=1; j<=i; j++){
    //        cout<<"*";
    //        cout<<" ";
    //     }
    //     cout<<endl;
    // }
    
   /*pattern 5 ={* * * * 
                 * * * 
                 * * 
                 * } */
    // for(int i=1; i<=n; i++){
    //    for(int j=1; j<=n-i+1; j++){
    //        cout<<"*";
    //        cout<<" ";
    //     }
    //     cout<<endl;
    // }

   /*pattern 6 ={ 1
                  1 2
                  1 2 3
                  1 2 3 4  } */
    // for(int i=1; i<=n; i++){
    //    for(int j=1; j<=i; j++){
    //        cout<<j;
    //        cout<<" ";
    //     }
    //     cout<<endl;
    // }

   /*pattern 7 ={1 2 3 4 
                 1 2 3 
                 1 2 
                 1 } */
    // for(int i=1; i<=n; i++){
    //    for(int j=1; j<=n-i+1; j++){
    //        cout<<j;
    //        cout<<" ";
    //     }
    //     cout<<endl;
    // }

   /*pattern 8 ={A B C D E 
                 F G H I
                 J K L
                 M N
                 O } */
   //  char ch='A';
   //  for(int i=1; i<=n; i++){
   //     for(int j=1; j<=n-i+1; j++){
   //         cout<<ch;
   //         cout<<" ";
   //         ch++;
   //      }
   //      cout<<endl;
   //  }
    
   /*pattern 9 ={ A 
                  B C
                  D E F
                  G H I J
                  K L M N O} */
      // char ch='A';
      // for(int i=1; i<=n; i++){
      //    for(int j=1; j<=i; j++){
      //       cout<<ch;
      //       cout<<" ";
      //       ch++;
      //    }
      //    cout<<endl;
      // }

   /*pattern 10 ={1 
                  2 3
                  4 5 6
                  7 8 9 10} */
      // int x=1;
      // for(int i=1; i<=n; i++){
      //    for(int j=1; j<=i; j++){
      //       cout<<x;
      //       cout<<" ";
      //       x++;
         
      //    }
      //    cout<<endl;
      // }

   /*pattern 11 ={
                  *
                 **
                ***
               ****
              *****} */
   // for(int i=1; i<=n; i++){
   //    //for spaces
   //    for(int j=1; j<=n-i; j++){
   //       cout<<" ";
   //    }
   //    //for stars
   //    for(int j=1; j<=i; j++){
   //        cout<<"*";
   //     }
   //    cout<<endl;
   //  }

   /*pattern 12 ={ consecutive dimond
                   * 
                  * *
                 * * *
                * * * *
               * * * * *} */
   // for(int i=1; i<=n; i++){
   //    //for spaces
   //    for(int j=1; j<=n-i; j++){
   //       cout<<" ";
   //    }
   //    //for stars
   //    for(int j=1; j<=i; j++){
   //        cout<<"*";
   //        cout<<" ";
   //     }
   //    cout<<endl;
   //  }

   /*pattern 13 ={ Odd Pyramid
                    * 
                  * * *
                * * * * *
              * * * * * * *} */
      // for(int i=1; i<=n; i++){
      //    //for spaces
      //    for(int j=1; j<=n-i; j++){
      //       cout<<" ";
      //    }
      //    //for stars
      //    for(int j=1; j<=2*i-1; j++){
      //       cout<<"*";
      //    }
      //    cout<<endl;
      // }

      /*pattern 14 ={ Inverted Odd Pyramid
                    *********
                     *******
                      *****
                       ***
                        *} */
      // for(int i=n; i>=1; i--){
      //    //for spaces
      //       for(int j=1; j<=n-i; j++){
      //          cout<<" ";
      //       }
      //    //for stars
      //       for(int j=1; j<=2*i-1; j++){
      //       cout<<"*";
      //    }
      //    cout<<endl;
      // }

   /*pattern 15 ={ Odd Diamond
    *
   ***
  *****
 *******
*********
*********
 *******
  *****
   ***
    *} */
      // //1st Pyramid
      // for(int i=1; i<=n; i++){
      //    //for spaces
      //    for(int j=1; j<=n-i; j++){
      //       cout<<" ";
      //    }
      //    //for stars
      //    for(int j=1; j<=2*i-1; j++){
      //       cout<<"*";
      //    }
      //    cout<<endl;
      // }    

      // //2nd Pyramid       
      // for(int i=n; i>=1; i--){
      //    //for spaces
      //       for(int j=1; j<=n-i; j++){
      //          cout<<" ";
      //       }
      //    //for stars
      //       for(int j=1; j<=2*i-1; j++){
      //       cout<<"*";
      //    }
      //    cout<<endl;
      // }

   /*pattern 16 ={
                   ******
                   *    *
                   *    *
                   *    *
                   ******} */
      // for(int i=1; i<=n; i++){
      //    cout<<"*";
      //    for(int j=1; j<=n-1; j++){
      //       if(i==1 || i==n){
      //          cout<<"*";
      //       }else{
      //          cout<<" ";
      //       }
      //    }
      //    cout<<"*"<<endl;
      // }


   /*pattern 11 ={
               *    *
               **  **
               ******
               ******
               **  **
               *    *} */

      //upper Half Butterfly
      for(int i=1; i<=n; i++){
         //stars
         for(int j=1; j<=i; j++){
            cout<<"*";
         // cout<<" ";
         }
         //spaces
         for(int j=1; j<=2*(n-i); j++){
            cout<<" ";
         }
         //stars
         for(int j=1; j<=i; j++){
            cout<<"*";
            //cout<<" ";
         }
         cout<<endl;
      }  
      
               //Lower Half Butterfly
      for(int i=n; i>=1; i--){
         //stars
         for(int j=1; j<=i; j++){
            cout<<"*";
         // cout<<" ";
         }
         //spaces
         for(int j=1; j<=2*(n-i); j++){
            cout<<" ";
         }
         //stars
         for(int j=1; j<=i; j++){
            cout<<"*";
            //cout<<" ";
         }
         cout<<endl;
      }     
   
    return 0;
 }