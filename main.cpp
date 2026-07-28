#include <iostream>
#include <string>
using namespace std;

class Student{
      private:
              string Name;
              string Position;
              double Average;


      public:
             Student(string name, string position, double average){
                Name = name;
                Position = position;
                Average = average;
             }

            void displayInfo(){
                cout<<"Name: "<< Name<<endl;
                cout<<"Position: "<< Position<<endl;
                cout<<"Average: "<< Average<<endl;
            }

            void recommendation1(){
                cout<< Name << " Wow Splendid performance " << "Keep It Up!"<<endl;}

            void recommendation2() {
                cout<< Name <<" Keep it up!"<< endl;

            }

    };

int main() {
    Student mynewStudent("Ama","1st",98.7);
    mynewStudent.displayInfo();
    mynewStudent.recommendation1();
    mynewStudent.recommendation2();
   Student mydaughter("Adjoa","2nd", 93.7);
   mydaughter.displayInfo();
   mydaughter.recommendation2();

   Student mySon("Kofi","3rd",89.2);
   mySon.displayInfo();
   mySon.recommendation2();
   return 0;

}







              

