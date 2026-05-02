//task 01
#include<iostream>
using namespace std;
string Activity(string temp, string humidity)
{  
    string result;
    if(temp == "warm" && humidity == "dry")
    {
       result = "playtennis";
    }
    if(temp == "warm" && humidity == "humid")
    {
       result = "Swimming";
    }
    if(temp == "cold" && humidity == "dry")
    {
       result = "playBasketball";
    }
    if(temp == "cold" && humidity == "humid")
    {
       result = "watchTV";
    }
    return result;
} 
int main()
{
    string temp;
    string humidity;
    cout << " Enter temperature(warm or cold) : ";
    cin >> temp;
    cout << " Enter humidity (dry or humid) : ";
    cin >> humidity;
    cout << "Recommended Activity :" << Activity(temp,humidity);
    return 0;
}

//task 02
#include<iostream>
using namespace std;
string CalculateGrade(float percentage)
{
    
     if(percentage==100 && percentage>=90)
     {
        return "A+";
     }
     else if(percentage<90 && percentage>=80)
     {
        return "A";
     }
     else if(percentage<80 && percentage>=70)
     {
        return "B+";
     }
     else if(percentage<70 && percentage>=60)
     {
        return "B";
     }
     else if(percentage<60 && percentage>=50)
     {
        return "C";
     }
     else if(percentage<50 && percentage>=40)
     {
        return "D";
     }
     else if(percentage<40)
     {
        return "F ";
     }
     
}
main()
{
   int marks1,marks2,marks3,marks4,marks5,total;
   string name;
   float percentage;
   cout << "Enter your name:";
   cin >> name ;
   cout << "Enter your marks in English:";
   cin >> marks1;
   cout << "Enter your marks in Maths :";
   cin >> marks2;
   cout << "Enter your marks in Chemistry :";     
   cin >> marks3;
   cout << "Enter your marks in Social Sciences:";
   cin >> marks4;
   cout << "Enter your marks in Biology:";
   cin >> marks5;
   total = marks1 + marks2 + marks3 + marks4 + marks5;
   percentage = total/5;
   cout << "Welcome  " << name << endl;
   cout << "Your percentage is :" << percentage <<endl;
   cout << "Your Grade is :" << CalculateGrade;
} 

//task 03
#include<iostream>
using namespace std;
string findZodiacSign(int date, string month)
{
      if(month=="march" && date>=21 || month=="april" && date<=19)
      { 
           return "Aries";
      }

      if(month=="april" && date>=20 || month=="may" && date<=20)
      {
           return "Taurus";
      }
    
      if(month=="may" && date>=21 || month=="june" && date<=20)
      {
           return "Gemini";
      }
       
      if(month=="june" && date>=21 || month=="july" && date<=22)
      {
           return "Cancer";
      }

      if(month=="july" && date>=23 || month=="august" && date<=22)
      {
           return "Leo";
      }
    
      if(month=="august" && date>=23 || month=="september" && date<=22)
      {
           return "Virgo";
      }
      
      if(month=="september" && date>=23 || month=="october" && date<=22)
      {
           return "Libra";
      }
    
      if(month=="october" && date>=23 || month=="november" && date<=21)
      {
           return "Scorpio";
      }
    
      if(month=="november" && date>=22 || month=="december" && date<=21)
      {
           return "Sagittarius";
      }
 
      if(month=="december" && date>=22 || month=="january" && date<=19)
      {
           return "Capricorn";
      }

      if(month=="january" && date>=20 || month=="february" && date<=18)
      {
           return "Aquarius";
      }
   
      if(month=="february" && date>=19 || month=="march" && date<=20)
      {
           return "Pisces";
      }
       else
      { 
       return "wrongspellings";
      }
}


main()
{
    int date;
    string month;
    cout <<"Enter your date of birth:";
    cin >> date;
    cout << "Enter your month :";
    cin >> month;
    cout << "Your zodiac sign is :" << findZodiacSign(date, month);
}


//task 04
#include <iostream>
#include <iomanip> 
using namespace std;

int main() 
{
    char serviceCode, timeOfDay;
    double billAmount = 0.0;
    int minutesUsed, dayMinutes, nightMinutes;

    cout << "Enter service code (r for regular, p for premium): ";
    cin >> serviceCode;

    if (serviceCode == 'r' || serviceCode == 'R') 
       {
        cout << "Enter the number of minutes used: ";
        cin >> minutesUsed;

        billAmount = 10.00;  
        if (minutesUsed > 50) 
        {
            billAmount += (minutesUsed - 50) * 0.20;
        }

        cout << "Service type: Regular" << endl;
        cout << "Minutes used: " << minutesUsed << endl;
        cout << fixed << setprecision(2) << "Amount due: $" << billAmount << endl;

        } 
     else if (serviceCode == 'p' || serviceCode == 'P') 
       {
        cout << "Enter the number of minutes used during the day: ";
        cin >> dayMinutes;
        cout << "Enter the number of minutes used during the night: ";
        cin >> nightMinutes;

        billAmount = 25.00; 
        if (dayMinutes > 75) 
        {
            billAmount += (dayMinutes - 75) * 0.10;
        }

        if (nightMinutes > 100) 
        {
            billAmount += (nightMinutes - 100) * 0.05;
        }

        cout << "Service type: Premium" << endl;
        cout << "Day minutes used: " << dayMinutes << endl;
        cout << "Night minutes used: " << nightMinutes << endl;
        cout << fixed << setprecision(2) << "Amount due: $" << billAmount << endl;

      } 
    else 
    {
        cout << "Error: Invalid service code entered!" << endl;
    }

    return 0;
}


//task 05
#include<iostream>
using namespace std;

float Price(int quantity, string day, string itemName)
{
     float price;
     if(day=="monday" || day=="tuesday" || day=="wednesday" || day=="thursday" || day=="friday")
       {  
        if(itemName=="banana")
         {
          price=quantity*2.50;
          return price;
         }
         if(itemName=="orange")
         {
          price=quantity*0.85;
          return price;
         }
         if(itemName=="apple")
         {
          price=quantity*1.20;
          return price;
         }
         if(itemName=="grapefruit")
         {
          price=quantity*1.45;
          return price;
         }
         if(itemName=="kiwi")
         {
          price=quantity*2.70;
          return price;
         } 
         if(itemName=="pineapple")
         {
          price=quantity*5.50;
          return price;
         }
         if(itemName=="grapes")
         {
          price=quantity*3.85;
          return price;
         }
       }


        else if(day=="saturday" || day=="sunday")
         {  
        if(itemName=="banana")
         {
          price=quantity*2.70;
          return price;
         }
         if(itemName=="orange")
         {
          price=quantity*0.90;
          return price;
         }
         if(itemName=="apple")
         {
          price=quantity*1.25;
          return price;
         }
         if(itemName=="grapefruit")
         {
          price=quantity*1.60;
          return price;
         }
         if(itemName=="kiwi")
         {
          price=quantity*3.00;
          return price;
         } 
         if(itemName=="pineapple")
         {
          price=quantity*5.60;
          return price;
         }
         if(itemName=="grapes")
         {
          price=quantity*4.20;
          return price;
         }
       }
}
main()
{
    int quantity;
    string day;
    string itemName;
    cout << "Enter the Day you are shopping :";
    cin >> day;
    cout << "Enter the item you are buying(banana,apple,orange,grapefruit,kiwi,pineapple,grapes) :" ;
    cin >> itemName;
    cout << "Enter the number of items you bought :";
    cin >> quantity;
    cout << "The price will be : " << Price(quantity,day,itemName);
}


//task 06
#include<iostream>
using namespace std;
void calculateHotelPrices(string month, int numberOfStays)
{
   float studio;
   float apartment;

   if(month == "May" || month == "October")
   {
       studio = 50*numberOfStays;
       apartment = 65*numberOfStays;
       if (numberOfStays > 14) 
       {
           studio -= studio*0.30;  
       } 
       else if (numberOfStays > 7) 
       {
           studio -= studio*0.05;
       }  
   }
   
    else if(month == "June" || month == "September")
   {
       studio = 75.20*numberOfStays;
       apartment = 68.70*numberOfStays;
       if (numberOfStays > 14) 
       {
           studio -= studio*0.20;  
       }
   }
    else if(month == "July" || month == "August")
   {
       studio = 76*numberOfStays;
       apartment = 77*numberOfStays;
   }

   if (numberOfStays > 14)
   {
       apartment -= apartment*0.10;  
   }

   cout << "Apartment: " << apartment << "$." << endl;
   cout << "Studio: " << studio << "$." << endl;
}

int main()
{
   string month;
   int numberOfStays;

   cout <<"Enter the month (May, June, July, August, September, October): ";
   cin >> month;
   cout <<"Enter the number of days you stayed: ";
   cin >> numberOfStays;

   cout << "Your total will be: " << endl;
   calculateHotelPrices(month, numberOfStays);
   return 0;
}


//task 07
#include<iostream>
using namespace std;
int main()
{
    int Examhour,ExamMin,Studenthour,Studentmin;
    cout << "Enter the Exam Starting Time(Hour) : ";
    cin >> Examhour;
    cout << "Enter the Exam Starting Time(minutes) : ";
    cin >> ExamMin;
    cout << "Enter the Student Arrival Time(Hour) : ";
    cin >> Studenthour;
    cout << "Enter the Student Arrival Time(minutes) : ";
    cin >> Studentmin;

    int examtime = (Examhour*60)+ExamMin;
    int arrivaltime = (Student*60)+Studentmin;
    
    int timedifference = examtime - arrivaltime;
    if(timedifference >0)
    { 
       cout << "Late";
       if(timedifference>=60)
       {
        cout <<"You arrive" timedifference/60 << ":" << timedifference%60 << "after the exam";
       }
       else
       {
        cout << timedifference << "minutes after the exam; 
       }
    }	
    else if(timedifference>=-30)
    { 
       cout << "On Time";
       if(timedifference<0)
       {
        cout << "you arrive " << -timedifference << " before the Exam";
       }
       else
       {
        cout << "Early" << endl;
        timeDifference = -timeDifference; 
        if (timeDifference >= 60) 
        {
         cout << timeDifference / 60 << ":" << timeDifference % 60 << " hours before the start" << endl;
        } 
        else 
        {
         cout << timeDifference << " minutes before the start" << endl;
        }
    }

    return 0;
}
       


//task 08
#include<iostream>
#include<cmath>
using namespace std;
int calculateVolleyballGames(string TypeofYear, int holidays, int weekends)
{
    int totalweekends = 48;
    double Sofiaweekends = totalweekends-weekends;
    double SofiaweekendsPlay = Sofiaweekends *3/4;
    double HolidaysGames = holidays*2/3;
    double total = weekends + SofiaweekendsPlay + HolidaysGames;
     
    if(TypeofYear == "Leap")
    {
      total = total*1.15;
    }
   
  return floor(total);
}

main()
{
   string TypeofYear;
   int holidays,weekends;
   cout << "Enter the year type(Leap,Normal) : ";
   cin >> TypeofYear;
   cout << "Enter number of holidays : ";
   cin >> holidays;
   cout << "Enter the number of weekends Vladmir travels to his home : ";
   cin >> weekends;
   cout << "The number of times Vladmir plays is : " << calculateVolleyballGames(TypeofYear, holidays, weekends);
}  

//task 09
#include<iostream>
using namespace std;
string checkPointPosition(int h, int x, int y)
{
  bool Lower,Upper,OnLowerBorder,OnUpperBorder;

  Lower = (x >= 0 && x <= h*3 && y >= 0 && y <=h);
  Upper = (x >= h && x <=2*h && y >= h && y <= h*4);
  OnLowerBorder = (x >= 0 && x <= 3*h && y == 0) || (x >= 0 && x <= 3*h && y == h) || (x == 0 && y >= 0 && y <= h) || (x == 3*h && y >= 0 && y <= h); 
  OnUpperBorder = (x == h && y >= h && y <= 4*h) || (x == 2*h && y >= h && y <= 4*h) || (x >= h && x <= 2*h && y == h) || (x >= h && x <= 2*h && y == 4*h);
  if (OnLowerBorder || OnUpperBorder) 
    {
        return "Border";
    } 
  else if (Lower || Upper) 
    {
        return "Inside";
    } 
  else 
    {
        return "Outside";
    }
}

main()
{
  int h,x,y;
  cout << "Enter the height h : ";
  cin >> h;
  cout << "Enter the x cordinate : ";
  cin >> x;
  cout << "Enter the y cordinate : ";
  cin >> y;
  cout << checkPointPosition(h,x,y);
}

//the end