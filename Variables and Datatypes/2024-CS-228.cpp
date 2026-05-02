//task 01 
#include<iostream>
using namespace std;
main() {
int name,roll,aggregate,sec;
cout << "Enter your name: " ;
cin >> name ;
cout << " Enter your roll number : " ;
cin >> roll;
cout << " Enter your aggregate :" ;
cin >> aggregate;
cout << " Enter your Section ; " ;
cin >> sec;
cout << name << endl;
cout << roll << endl;
cout << aggregate << endl;
cout << sec << endl;
}


//task 02
#include<iostream>
using namespace std;
main(){
int num,weight;
cout << " Enter weight in pound : " ;
cin >> num;
weight= num*0.45;
cout << weight;
}


//task 03
#include<iostream>
using namespace std;
main () {
int l,w,area;
cout << " Enter length : " ;
cin >> l;
cout << " Enter width : " ;
cin >> w;
area= l*w;
cout << area;
}

//task 04
#include<iostream>
using namespace std;
main () {
int I,Q,t;
cout << " Enter the charge (q) : " ;
cin >> Q;
cout << "Enter the time (t) : " ;
cin >> t;
I=Q/t;
cout << I;
}

//task 05
#include<iostream>
using namespace std;
main() {
float matric,inter,ecat;
float aggregate;
cout <<" Enter your matric marks out of 1100 : " ;
cin >> matric;
cout << " Enter your intermediate marks out of 560 : " ;
cin >> inter;
cout << " Enter your ecat marks out of 400 : " ;
cin >> ecat ;
float matricPercentage, intermediatePercentage,ecatPercentage;
matricPercentage = (matric / 1100)*100*0.10;
intermediatePercentage = (inter / 550) * 100 * 0.40;
ecatPercentage = (ecat / 400) * 100 * 0.50; 

   
 aggregate = matricPercentage + intermediatePercentage + ecatPercentage;
cout << aggregate;
}

//task 06
#include<iostream>
using namespace std;
main () {
int mb,bit;
cout << "Enter MBs which you want to convert into bits : " ;
cin >> mb;
bit= mb*1024*1024*8;
cout <<"this is the required conversion :"<<bit ;

}

//task 07
#include<iostream>
using namespace std;
main(){
int hr,sec;
cout << " Enter the hours you want to convert into sec : " ;
cin >> hr;
sec = hr*60*60;
cout << " This is the conversion :" <<sec ;
}

//task 08
#include<iostream>
using namespace std;
main(){
int voltage,power,current;
cout << " Enter voltage in volts : " ;
cin >> voltage ;
cout << " Enter current in ampere :" ;
cin >> current ;
power = current*voltage;
cout << power;
}


//task 09
#include<iostream>
using namespace std;
main () {
int age,age1;
cout<< " Enter your age in years : " ;
cin >> age;
age1=age*365;
cout<< " Your age in days is : " << age1;
}

//task 10
#include<iostream>
using namespace std;
main () {
int win,lose,draw;
int total;
int win1,lose1,draw1;
cout << " enter your wins : " ;
cin >> win ;
cout << " enter your draws : " ;
cin >> draw ;
cout << "enter your loses : " ;
cin >> lose ;
win1= win*3;
lose1= lose*0;
draw1 = draw*1;
total= win1 + lose1 + draw1;
cout << total;
}


//task 11
#include<iostream>
using namespace std;
main () {
int p,b,d;
cout<<" Enter the world population : " ;
cin >> p;
cout<< " Enter the number of births per month : " ;
cin >> b;
d= (30*12*b)+p;
cout<<"The world population now : " << d;

}

