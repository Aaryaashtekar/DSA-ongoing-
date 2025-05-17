#include<iostream>
using namespace std;

int main()
{
    //do...while
    //break
    //Q.1
    // int n;

    // do {
    //     cout<<"Enter Number:";
    //     cin>>n;
    //     if(n % 10 == 0){
    //         break;
    //     }
    //     cout<<"You Entered "<<n<<endl;
    // } while(true);


    //contine
    //Q.1
    // int n;

    // do{
    //     cout<<"Enter Number:";
    //     cin>>n;
    //     if(n % 10 == 0){
    //         continue;
    //     }
    //     cout<<"You Entered "<<n<<endl;
    // } while(true);

    //check whether the number is prime or not

    int n;
    bool isPrime = true;
    cout<<"Enter Number:";
    cin>>n;
        for(int x=2; x<=n-1; x++){
            if(n % x==0){
                isPrime = false;
                break;
            }
        }

        if(isPrime == true){
            cout<<"The number is Prime"<<endl;
        }else{
            cout<<"The number is not Prime"<<endl;
        }

    return 0;
}