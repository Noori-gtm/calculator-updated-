#include <iostream>
using namespace std;
int main(){


    int studentnum;
    string names;
    double totals[100];
    string allnames[100];
    
    string x="yes";
    cout<<"Enter number of students: ";
    cin>>studentnum;
     
do{ 
     
     
for(int i=0; i < studentnum;i++){
      cout<<"Name of student "<<i+1<<":";
      cin>>names;
         double total=0;
         double marks=0;
        for(int j=0; j<6;j++)
        
      { 
     cout<<"Mark for Mathmatic"<<j+1<<":";
     cin>>marks;
     
     if(marks<1||marks>6)
     {
      cout<<endl<<"Please enter numbers only between 1 and 6 :"<<endl;
      --j;
     } 
     
     
     else
     {
        total+=marks;
     }  
}       totals[i] = total;
        allnames[i] = names;
}
    
        for (int i = 0; i < studentnum; i++) {
    double avr = totals[i] / 6;
    double per = (totals[i] / 36) * 100;

    cout << allnames[i]<<"'s" << endl;
    cout <<"Average:"<<avr<<"/6"<< endl;             //cout<<"Students Percentage of "<<names<<":"<<per<<"%"<<endl;
    cout <<"Percentage:"<<per<<"%"<< endl;            //cout<<"students Avreage of "<<names<<":"<<avr<<endl;
  
   }
         cout<<"Press yes to continue or any other key to exit"<<endl;
         cin>>x;
       } while(x=="yes");
    
   return 0 ;
}
