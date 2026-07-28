#include<iostream>
using namespace std;

/*nt main(){
int myVar = 12;
cout<<"The memory address of myVar is:"<< &myVar <<endl; // this will output the memory address of the varaible
int* ptr = &myVar;
cout<<"The dereferenced pointer is :" << *ptr<<endl;
cout<<"The pointer is : " << *ptr <<endl;  //just ptr without the * holds the address of the variable 
*/

// declaring a void pointer - it can hold anything at all
/*void newVar(int*ptr1){
    cout<<"The pointer is: " << ptr1 << endl;
}
void boolVar(bool*param1){
    cout<<"The pointer for the boolean is :"<< param1 <<endl;

}

int main(){
    int num1 = 23;
    bool willGo = true;
    */


/*int main(){
void swap( int *x, int *y){
     int temp = *x;
     *x = *y;
     *y = temp;
}
    int a = 5;
    int b = 6;
    swap(a, b);
    cout<<"a :"<< a <<" and b :"<<b<<endl;


    
return 0;
} */
  
int main(){


    int array[5] = {10, 20, 30, 40, 50};
    cout<<array<<endl;
    cout<<array[0]<<endl;

    
    return 0;
}
