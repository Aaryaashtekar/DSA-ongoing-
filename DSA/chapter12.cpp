#include <iostream>
using namespace std;

// Question 1 : Write a function to check if a number is a palindrome in C++.

/*bool isPalindrome(int number) {
    int original = number;
    int reversed = 0;

    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    return original == reversed;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPalindrome(num)) {
        cout << num << " is a palindrome." << endl;
    } else {
        cout << num << " is not a palindrome." << endl;
    }

    return 0;
}*/

//Question 2 : Write a function to calculate the sum of digits of a number.

/*int sumofanumber(int number) {
    int original = number;
    int sum = 0;

    while (number > 0) {
        int digit = number % 10;
        sum = sum + digit;
        number /= 10;
    }

    return sum;
    cout << sum << " is the of given number." << endl;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    //sumofanumber(num);
    cout << "Sum of digits of " << num << " is " << sumofanumber(num) << endl;
    
    return 0;
}*/

//Question 3 : Write a function which takes 2 numbers as parameters (a&b) and outputs : a^2+b^2+2*ab.

/*int formulaofalg(int a, int b){
    return a*a+ b*b+ 2*a*b;
 }

int main(){
    cout<<formulaofalg(2,3);
    return 0;
}*/

// Question 4 : Write a function that prints the largest of 3 numbers.

/*int largestofthree(int large){
    int a,b,c;
    cout<<"Enter three numbers:" ;
    cin>>a>>b>>c;
    if (a>=b && a>=c){
        cout<<"a is greater";
       return a;
    }else if(b>=c){
        cout<<"b is greater";
        return b;
    }else{
        cout<<"c is greater";
        return c;
    }
}

int main(){
    largestofthree(2);
    return 0;
}*/

//Question 5 : Write a function that accepts a character(ch) as parameters & returns the character that occurs after ch in the English alphabet.

char nextAlphabetChar(char ch) {
    if ((ch >= 'a' && ch < 'z') || (ch >= 'A' && ch < 'Z')) {
        return ch + 1;
    } else if (ch == 'z') {
        return 'a';
    } else if (ch == 'Z') {
        return 'A';
    } else {
        return ch; // Return as-is if it's not an alphabet character
    }
}


int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    cout << "Next character: " << nextAlphabetChar(ch) << endl;
    return 0;
}