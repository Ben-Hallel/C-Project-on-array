#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
//Arrays and Loops
string names[4] = {"Kwame", "Ama", "Emma", "Donkor",};
cout << names[3] <<endl;
names[0] = "Castel";
cout << names[0] <<endl;

cout<<"================================================================================================"<<endl;

char grades[7] = {'A','B', 'C', 'D', 'E', 'F'};
for(int i = 0; i<6 ; i++){
    //cout << grades[i]<< ' '<<endl;
    //cout<< grades[i]<<endl;
    cout << i << " = " << grades[i] << endl;
}
cout<<"================================================================================================"<<endl;

// printing each element and its index in the loop
string cars[5] = {" 4 by 4", " Toyota", " Van", " BMW ", " Benz "};
for (int i = 0; i< 5; i++){
    cout << i << " = "<< cars[i]<<endl;
}

cout<<"================================================================================================"<<endl;

// for-each loop = to exclusively loop through elements in an array

int myNum[5] = {1, 2, 3, 4, 5};
for(int num : myNum){
    cout << num <<endl;
}

cout<<"================================================================================================"<<endl;
//Printing all elements in an array
string fly_Birds[3] = {"Duck", "Chicken ", "Turkey"};
   for( string birds : fly_Birds){
    cout << birds << endl; 
   }
   
cout<<"================================================================================================"<<endl;

//Arrays in C++ is a fixed size and once a the size of an array is declared you cannot add new element to it

//Vectors In  C++
// vectors are resizable arrays meaning the change at anytime

/*int main();{
vector<string> cars = {"Toyota", "Taxi", "BMW","Ford"};
cars.push_back("CyberTruck");
for ( string car :  cars){
    cout <<  car <<endl;
}
*/
cout<<"================================================================================================"<<endl;

//C++ array size
//To get the size of an array, use sizeof() operator 
//the sizeof() operator returns the size of a type in bytes. E.g.
 int yearLevel[6] = {100, 200, 300, 400, 500, 600};
 cout<< sizeof(yearLevel)<<endl;

string words[3] = { "ama", "ben", "Kofi"};
cout<< sizeof(words)<<endl;

cout<<"================================================================================================"<<endl;
//get the numbER OF element an array has

string oceanTypes[5] = {"Atlantic", "Pacific", "Parfic","Indian","Antartic"};
int getArrayLength = sizeof(oceanTypes)/ sizeof(oceanTypes[0]);
cout<<getArrayLength<<endl;

cout<<"================================================================================================"<<endl;
//Now it's better to write
 int myArr[5] = {1, 2, 3, 4, 5};
 for(int i = 0; i<5; i++){
    cout<< i <<" = " << myArr[i]<<endl;
 }
cout <<"------------------------------------------------------------------------------------------------"<<endl;
 //as
 int myArray[5] = {1, 2, 3, 4, 5};
 for(int i = 0; i<sizeof(myArr)/sizeof(myArr[0]); i++){
    cout<< i <<" = " << myArr[i]<<endl;
 }
//Deal

cout<<"================================================================================================"<<endl;

// Project work: Finding the average of different ages

int diffAges[6] = {23, 32, 24, 28, 21, 20};

double average;
double sum;
int i;


int length = sizeof(diffAges)/sizeof(diffAges[0]);

for(int ages : diffAges){
 sum += ages;
}
cout<<"The sum of the ages is : " << sum << endl;  
average = sum/length;

cout<<"The average of the ages is: "<< average<<endl;
cout<<"================================================================================================"<<endl;
// swapping elemnts  in  an array

int hoursWorked[] = {20, 12, 8, 7, 14, 15};
int size = sizeof(hoursWorked)/sizeof(hoursWorked[0]);

hoursWorked[0]; // int index[0] = 20;
hoursWorked[3]; // int index[3] = 7; can also be used 

swap(hoursWorked[0]  ,  hoursWorked[3]); // this will become swap(index[0] , index[3]);

for(int i = 0; i< size; i++){
    cout << hoursWorked[i] << endl;
}
// end of project

cout<<"================================================================================================"<<endl;
// arranging the elements or values in an array in smaller order of magnitude;

int workersAge[] = { 24, 32, 28, 45, 59, 20, 32, 34, 39, 46};
int n = sizeof(workersAge)/sizeof(workersAge[0]);

for (int i = 0; i < n-1 ; i++){
    for (int j = i + 1; j<n ; j++){
        if(workersAge[i] > workersAge[j]){
            //swap the elements

            int temp = workersAge[i];
            workersAge[i] = workersAge[j];
            workersAge[j] =  temp;
        
        }        
    }
}

// display of results
cout <<"Arrays in ascending order"<<endl;
for (int i = 0; i < n; i++){
    cout<< workersAge[i]<<endl;
}


return 0;
}

