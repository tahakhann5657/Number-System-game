#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

int main() {
srand(time(0));
int start=0;
cout<<"\t"<<"****"<<"Main Menu"<<"****"<<endl;
cout<<"\t"<<"****"<<" Press 1 to Start Game"<<"****";
cin>>start;

if(start==1)
{
    cout<<"\n Guess The Generated Number!";
cout<<"\n HINT: Its between 1 and 100!";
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
