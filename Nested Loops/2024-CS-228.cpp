//task 1
#include<iostream>
using namespace std;
void PrintDiamond(int Rowsize)
{
    for(int row=Rowsize; row>=1 ; row--)
    {
       for(int col=0; col<=row-1 ; col++)
        {
           cout << "*";
	}
	   cout << endl;
    }
}

main()
{
int Rowsize;
cout << "Enter the number of rows desired : " ;
cin >> Rowsize;
PrintDiamond(Rowsize);
}

//task 2
#include <iostream>
using namespace std;
void printUpperPart(int rowsize) 
{
    for (int row = 1; row <= rowsize; row++) 
    {
        for (int col = 1; col <= rowsize - row; col++)
        {
            cout << " ";
        }
        for (int i = 1; i <= row; i++) 
        {
            cout << "*";
        }
        cout << endl;
    }
}
void printLowerPart(int rowsize) 
{
    for (int row = rowsize - 1; row >= 1; row--) 
    {
        for (int col = 1; col <= rowsize - row; col++) 
        {
            cout << " ";
        }
        for (int i = 1; i <= row; i++) 
        {
            cout << "*";
        }
        cout << endl;
    }
}
main() 
{
    int rowsize;
    cout << "Enter desired number of rows: ";
    cin >> rowsize;
    printUpperPart(rowsize);
    printLowerPart(rowsize);
}

//task 3
#include <iostream>
using namespace std;
void amplify(int num) 
{
    for (int i = 1; i <= num; i++) 
   {
        if (i % 4 == 0) 
	{
            cout << i * 10;
        } 
	else 
	{
            cout << i;
        }        
        if (i != num) 
	{ 
            cout << ", ";
        }
    }
    cout << endl; 
}

main()
{
   int num;
   cout << " Enter the number : ";
   cin >> num;
   amplify(num);
}

//task 4
#include <iostream>
using namespace std;

int triangle(int num) 
{
    return (num*(num + 1))/2;
}

main() 
{
  int num;
  cout << "Enter the number of Triangle whose dots are desired : ";
  cin >> num;
  cout << "The dots in the triangle is : " << triangle(num);
   
}

//task 5
#include <iostream>
using namespace std;
bool isPrime(int num) 
{
        if(num <= 1) 
        {
           return false; 
   	}
   	for(int i = 2; i <= num/2; i++) 
        {
           if(num % i == 0) 
           {
             return false; 
           }
        }
    return true;
}

main()
{
    int num;
    cout << "Enter The Number That You Want To Check For Prime Number : ";
    cin >> num;
    cout << isPrime(num);
}

//task 6
#include <iostream>
using namespace std;

bool isPrime(int num) 
{
    if (num <= 1) 
        return false; 
    for (int i = 2; i * i <= num; i++) 
    {
        if (num % i == 0)
            return false;  
    }    
    return true;  
}

int primorial(int n) 
{
    int count = 0; 
    int num = 2;    
    int primorial = 1; 

    while (count < n)  
    {
        if (isPrime(num)) 
        {
            primorial *= num; 
            count++;
        }
        num++;  
    }    
    return primorial; 
}
main() 
{
    int n;
    cout << "Enter a number n to find its Primorial: ";
    cin >> n;
    
    int result = primorial(n);
    cout << "Primorial is: " << result << endl;

}

//task 7
#include<iostream>
using namespace std;
void Hospital(int period, int patients[])
{
    int doc = 7;
    int treated = 0;
    int untreated = 0;
    for( int day = 1; day <= period ; day++)
     {
       int Patients = patients[day-1];
        if(day % 3 == 0)
        {
          if(untreated > treated)
          {
            doc ++;
          }
        }
     
        if(Patients <= doc)
        {
           treated += Patients;
        }
        else
        {
         treated += doc;
         untreated += (Patients - doc);
        }
      }
      cout << "Treated Patients : " << treated << endl;
      cout << "Untreated Patients : " << untreated << endl;

}    

main()
{
    int period;
    int patients[100];
    cout << "Enter the number of days you visited hospitals : ";
    cin >> period;
    for(int i=1; i<=period; i++)
    {
      cout << "Number of patients who visited hospital on day " << i << ":" ;
      cin >> patients[i-1];
    }
    
    Hospital(period,patients);
}

//task 8
#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    int cargoCount;
    cout << "Enter the number of cargo transports: ";
    cin >> cargoCount;

    double minibusCargo = 0, truckCargo = 0, trainCargo = 0;
    double totalTons = 0, totalCost = 0;

    for (int i = 0; i < cargoCount; i++) 
    {
        int tonnage;
        cout << "Enter the tonnage of cargo " << (i + 1) << ": ";
        cin >> tonnage;

        totalTons += tonnage;

        if (tonnage <= 3) 
        {
            minibusCargo += tonnage;
            totalCost += tonnage * 200;
        } 
	else if (tonnage <= 11) 
        {
            truckCargo += tonnage;
            totalCost += tonnage * 175;
        } 
	else 
	{
            trainCargo += tonnage;
            totalCost += tonnage * 120;
        }
    }

    double avgPricePerTon = totalCost/totalTons;
    double minibusPercent = (minibusCargo/totalTons) * 100;
    double truckPercent = (truckCargo/totalTons) * 100;
    double trainPercent = (trainCargo/totalTons) * 100;

    cout << fixed << setprecision(2);
    cout << "Average price per ton: $" << avgPricePerTon << endl;
    cout << "Minibus cargo percentage: " << minibusPercent << "%" << endl;
    cout << "Truck cargo percentage: " << truckPercent << "%" << endl;
    cout << "Train cargo percentage: " << trainPercent << "%" << endl;

    return 0;
}
