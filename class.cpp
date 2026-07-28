#include <iostream>
#include <string>
using namespace std;
int main(){

/*score[6]= {2,5,6,7,3};
score[5]= 9;
for (int i =0; i<6; i++)
cout<<score[i]<<"";

int score[3]= 10;
for(int i =0; i<4; i++){
    cout<<score[i]<<"";
}*/

string name;
cout<<"Enter your name: ";
std::getline(cin, name);

if(name.length()> 10){
    cout<<"Your name is camn't be over 10 characters";
}
else{
    cout<<" Your name length is okay";
}

if(name.empty()){
    cout<<"Enter your name:";
}
else {
    cout<<"Hello" <<name;
}

name.clear(); // clears user name
name.append("@gmail.com");//assign a word to a name
name.at(0);// deals with the letter at index 0
name.insert(0, "@");// insert ' at index 0
name.find(' ');// looks for any white spaces e.g.
cout<<"Enter your name:";
getline(cin, name);
// will print name e.g. Amoako Benedict, so white space exist at index 6
// so it will print 6 at the console screen
name.erase(0,3);// erase a portion of user input

//wile loop= checks a condition for several times till it satisfies before running it

string name;
while (name.empty()){
    cout<<"Enter your name";
    getline(cin, name);
}
cout<<"What is your age"<<name;

//do while loop = do some blocks of code then repeat if condition is true
double accountBalance;
cout<<"Enter your account balance:";
cin>>accountBalance;

do{
    cout<<"Enter your account balance lemme see! ";
    cin>>accountBalance;
}
while(accountBalance> 100.00);

double lend= 0.5*accountBalance;
cout<<" Lend me: "<<lend<<" Thank you";

//for loop= number of times to run a code is known

for(int i= 1; i<5; i++){
    cout<<"How are you?";
};//i++ increase the number of counts
//i-- decrease the number of counts

//break out of a loop e.g.
int i;
for(i=0; i<= 20; i++){
    for (i==10){
        break;
    }
    cout<< i;
}

//nested loop = a loop inside another loop
for(int i= 1;i<= 10;i++)
   for(int j=1; j<= 10; j++)
   cout<<j<<" ";


   //Example

int row;
int column;
char symbol;

cout<<"Enter # of row";
cin>>row;
cout<<"Enter # of column";
cin>>column;

for(int i=1; i <= row; i++){
    for(int j =1; i<= column; j++){
        std::cout<<"Enter symbol ";
        std::cin>>symbol;

    }
std::cout<<endl;
}

//pseudo random numbers

srand(time(NULL));
int num = rand();

cout<<num;


return 0; 
}