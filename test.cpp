#include <iostream>
#include <string.h>
using namespace std;


class B{
    private: 
      string surname;
      string firstName;
      int age;
      string specialF;

    public:
          B(string S,string first, int A, string SF ){
            surname = S;
            firstName = first;
            age = A;
            specialF = SF;
          }


    void displayInfo(){
        cout<<"Surname: "  << surname <<endl;
        cout<<"First Name: "<< firstName <<endl;
        cout <<"Age: " << age <<endl;
        cout <<"Field of Study: " << specialF <<endl;
    }

    void WordsOE() {
        cout<< "Study hard to earn your degree"<<endl;
    }     
};

int main(){
    B FPerson( "Adu", "Ephraim", 27, "Optometry");
     FPerson.displayInfo();
     FPerson.WordsOE();


    B SPerson("Kwame","Frimpong", 26, "Agriculture Extension");
      SPerson.displayInfo();
      SPerson.WordsOE();

     B TPerson("Kwasi","Christopher", 28, "Business Management");
      TPerson.displayInfo();
      TPerson.WordsOE(); 

    B person("Smith", "John", 25, "Computer Science");
    person.displayInfo();
      
      return 0;
}
