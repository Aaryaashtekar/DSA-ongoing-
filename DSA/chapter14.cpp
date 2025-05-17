#include<iostream>
#include<typeinfo>
using namespace std;

//for assignment's 2nd quetion
void multipleBy2(int a, int &b, int &c) { 
    a *= 2; //a=a*2
    b *= 2; 
    c *= 2; 
    } 
//***********POINTERS***********
 int main(){

    // //practise Qs
    // // what will ptr2 point to the following code:
    // int x=5, y=10;
    // int *ptr1 = &x, *ptr2 = &y;
    // ptr1 = ptr2;
    // cout<<ptr1<<endl;
    // cout<<ptr2<<endl;
    // cout<<&x<<endl;
    // cout<<x<<endl;
    // cout<<y<<endl;

    // // what is the type of a and b
    // float* a,b;
    // cout<< typeid(a).name()<<endl;
    // cout<< typeid(b).name()<<endl;

    // //Can we initialize a pointer value with a 0?
    // int *a = 0;
    // cout<<a<<endl;


    //***********Assignment Quetions***********

    // // what will be the output of the following code:
    // int x;
    // int *ptr;
    // x = 7;
    // ptr = &x;
    // cout<<ptr<<endl;
    // cout<<&x<<endl;
    // cout<<&ptr<<endl;
    // cout<<*ptr<<endl;
    
    // // what will be the output of the following code:
    // // Void multipleBy2(int a, int &b, int &c) { 
    // //     a *= 2; 
    // //     b *= 2; 
    // //     c *= 2; 
    // //     } 
        
    // int x = 5, y = 2, z = 3; 
    // multipleBy2(x, y, z); 
    // cout << x << "\n"<< y << "\n"<< z << "\n"; 
        /*
        x is not changed because it’s passed by value (a copy).
        y and z are changed because they’re passed by reference (the real ones).
        The function doubles all three, but only y and z stay changed.
        Output: 146
        */

    // // what will be the output of the following code:

    // int a = 32; 
    // int *ptr = &a; 
    // char ch = 'A'; 
    // char &cho = ch; 
    // cho += a; 
    // *ptr += ch; 
    // cout << a<< "," << ch << endl;

    // // OUTPUT: 129,a
    /*
    'A' (65) + 32 = 'a' (97)
    Then add 97 to a, making it 129
    Output is the final values of a and ch
    */
    return 0;
}
   