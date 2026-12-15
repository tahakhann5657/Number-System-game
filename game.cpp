#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

int main() {
srand(time(0));
int num= (rand()%100)+1;
int guess=0;
int start=0;
int tries=10;
cout<<"\t"<<"****"<<"Main Menu"<<"****"<<endl;
cout<<"\t"<<"****"<<" Press 1 to Start Game"<<"****";
cin>>start;
//This is for inputting Start Game
if(start==1)
{
    cout<<"\n Guess The Generated Number!"<<endl;
cout<<"\n HINT: Its between 1 and 100!"<<endl;
cin>>guess;
//This is for guessing
if(guess==num)
{  cout<<"Correct!The number was: ";
    cout<<num;
}
// This else is of the guessing if
else
{
cout<<"Oops! Try Again, Guesses Left:"<<tries-1<<endl;
// This loop is for the guessing loop
do{
cout<<"\n Guess The Generated Number!"<<endl;
cout<<"\n HINT: Its between 1 and 100!"<<endl;
cin>>guess;
if(guess!=num)
cout<<"Oops! Try Again, Guesses Left:"<<tries-1<<endl;
}
while(guess!=num);
}
else
{
cout<<"\n Invalid Input. Try Again.";
do {
cout<<"\t"<<"****"<<"Main Menu"<<"****"<<endl;
cout<<"\t"<<"****"<<" Press 1 to Start Game"<<"****";
cin>>start;
if(start==1)
{
    cout<<"\n Guess The Generated Number!";
cout<<"\n HINT: Its between 1 and 100!";
}
}
while(start!=1);
}
return 0;

}
