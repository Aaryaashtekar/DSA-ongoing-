#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number:";
    cin>>n;

//Assighment starts here
    //1.WAP to find the Factorial of a number entered by the user.
    // int fact=1;
    // for(int i=1; i<=n; i++){
    //     fact *= i;
    // }
    // cout<<"The factorial of "<<n<<" is : "<<fact<<endl;


    //2.WAP to print the multiplication table of a number,entered by the user.
    // int mul=0;
    // for(int i=1; i<=10; i++){
    //     mul = n*i;
    //     cout<<mul<<endl;
    // }


    //3.WAP to input a number and check whether the number is an Armstrong number or not.
    // int cubesum = 0, num = n;
    // while(num > 0){
    //     int lastdig = num % 10;
    //     cubesum += lastdig * lastdig * lastdig;
    //     num /= 10;
    // }

    // if(n == cubesum){
    //     cout<<"The value is armstrong\n";
    // }else {
    //     cout<<"The value is not Armstrong\n";
    // }

    //4.For a positive N, WAP that prints all the prime numbers from 2 to N.(AssumeN>=2)   
    // bool isPrime = true;
    // cout<<"Enter Number:";
    // cin>>n;
    //     for(int x=2; x<=n; x++){
    //         if(n % x==0){
    //            isPrime = false;
    //             break;
    //         }
    //     }

    // if(isPrime){
    //     cout<<curr<<"";
    //     }
    // }
    
    // cout<<endl;
    

    //5.For a positive N ,WAP that prints the first N Fibonacci numbers.(AssumeN>=2)

    int first=0,sec=1;
    cout<<first<<" "<<sec<<" ";
    for(int i=2; i<+n ; i++){
        int third = first + sec;
        cout<<third<<" ";
        first = sec;
        sec = third;
    }
     cout<<"\n";



    return 0;
}