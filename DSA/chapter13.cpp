#include<iostream>
using namespace std;

//Question 1 : Convert the binary numbers in to decimal forms.

/*int binTodec(){
    int n ;
    cout<<"Enter a Binary Number : ";
    cin>>n;
    int pow = 1;
    int decNum = 0;

    while(n>0){
        int lastDig = n % 10;
        decNum += lastDig * pow;
        pow = pow * 2;
        n = n/10;
    }
    //cout<<"The Decimal Number of"<< n <<"is : "<<decNum;
    cout<< decNum<<endl;
}

int main(){
    binTodec();
    return 0;
}*/

//Question 2 : Convert the decimal numbers in to binary forms.

/*int decTobin(){
    int n ;
    cout<<"Enter a Decimal Number : ";
    cin>>n;
    int pow = 1;
    int binNum = 0;

    while(n>0){
        int rem = n % 2;
        binNum += rem * pow;
        pow = pow * 10;
        n = n/2;
    }
    //cout<<"The Decimal Number of"<< n <<"is : "<<decNum;
    cout<< binNum<<endl;
}

int main(){
    decTobin();
    return 0;
}*/

//Quetion 3 : Add 2 numbers in their binary form
// Following are the rules of adding 2 binary digits : 
//             0+0=0,carry=0
//             1+0=1,carry=0
//             0+1=1,carry=0
//             1+1=0,carry=1

/*int addbinNum(int a, int b) {
    int result = 0;     // final binary result
    int carry = 0;      // binary carry
    int power = 1;      // place value (1, 10, 100, ...)
    
    while (a > 0 || b > 0 || carry > 0) {
        int bit1 = a % 10;
        int bit2 = b % 10;

        int sum = bit1 + bit2 + carry;

        int digit = sum % 2;
        carry = sum / 2;

        result += digit * power;
        power *= 10;

        a /= 10;
        b /= 10;
    }

    return result;
}

int main() {
    int bin1, bin2;
    cout << "Enter 2 Binary Numbers: ";
    cin >> bin1 >> bin2;

    int sum = addbinNum(bin1, bin2);
    cout << "Sum = " << sum << endl;

    return 0;
}*/