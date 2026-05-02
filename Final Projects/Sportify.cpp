#include <iostream>
#include <fstream>
#include <windows.h>
using namespace std;
//function to set colors 
void setcolor(unsigned short color)
{
    HANDLE hcon = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hcon, color);
}
//function for printing the main logo 
void printLogo() 
{
    system("cls");
    setcolor(03);
    cout << "=================================================" << endl;
    cout << "  _____                      _    _   __         " << endl;      
    cout << " / ____|                    | |  (_) / _|        " << endl;      
    cout << "| (___   _ __   ___   _ __  | |_  _ | |_  _   _  " << endl;
    cout << " \\___\\  | '_ \\ / _ \\ | '__| | __|| ||  _|| | | | " << endl;
    cout << " ____) || |_) ||(_)| | |    | |_ | || |  | |_| | " << endl;
    cout << "|_____/ | .__/ \\___/ |_|    \\ __||_||_|   \\__, | " << endl;
    cout << "        | |                                __/ | " << endl;
    cout << "        |_|                               |___/  " << endl;
    cout << "=================================================" << endl;
    setcolor(07);	
}
//function to check validity of the user input
bool validateInput(string username, string password) 
{
    for (char c : username) 
    {
        if (!isalpha(c)) //a built in function used to detect alphabets
        {
            cout << "Error: Username must contain only alphabets." << endl;
            Sleep(700);
            return false;
        }
    }
    for (char c : password) 
    {
        if (!isalnum(c)) 
        {
            cout << "Error: Password must contain only alphabets and letters." << endl;
            Sleep(700);
            return false;
        }
    }

    return true; 
}
//function for logging page that will check your role and then move you to your respective choice
bool login(string role)
{
    string username, password;
    //admin page login
    if (role == "1") 
    {
        setcolor(03);
        cout << "\n=== Admin Log In ===\n";
        setcolor(07);
        string correctUsername = "admin";
        string correctPassword = "123";
        cout << "Username: ";
        cin >> username;
        cout << "Password: ";
        cin >> password;
        bool check = validateInput(username, password);

        if (correctUsername == username && correctPassword == password && check)
        {
            cout << "Admin Login successful!\n\n";
            Sleep(700);
            return true;
        }
        else
        {
            cout << "Admin Login Failed!\n\n";
            Sleep(700);
            return false;
        }
    }
    //user login page
    else if (role == "2") 
    {
    setcolor(03);
    cout << "\n=== User Log In ===\n";
    setcolor(07);

    string username, password;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    fstream file("SignedUp.txt", ios::in);
    if (!file.is_open()) 
    {
        cout << "Error: Unable to open the file!" << endl;
        return false;
    }

    bool userFound = false; 
    string fileUsername, filePassword;

    while (file >> fileUsername >> filePassword)//this loop will read the data till space
    {
        if (username == fileUsername && password == filePassword) 
        {
            userFound = true;
            break; 
        }
    }

    file.close(); 

    if (userFound) 
    {
        cout << "User Login successful!\n\n";
        Sleep(700);
        return true; 
    } 
    else 
    {
        cout << "Invalid login. No such user found.\n";
        Sleep(700);
        return false; 
    }
    }
    //To create an account page
    else if (role == "3")
    {
        setcolor(03);
        cout << "\n=== Welcome To Sign Up Page ===\n";
        setcolor(07);
        cout << "Username: ";
        cin >> username;
        cout << "Password: ";
        cin >> password;
        bool check = validateInput(username, password);
        if (check)
        {
            fstream file1;
            file1.open("SignedUp.txt", ios::app);
            file1 << "\n" << username <<"    " << password;
            file1.close();
            cout << "Successfully Signed Up!\n\n";
            system("pause");
        }
        return false;
    }
    else
    {
        cout << "Invalid role selected.\n";
        return false;
    }
    return true;
}
//function for to print user menu
string UserMenu() 
{
    string choice;
    setcolor(03);
    cout << "\n=== User Menu ===\n";
    cout << "Current Season: 2024 League\n";
    setcolor(06);
    cout << "------------------------------------------\n";
    cout << "1. Registration\n2. View my profile\n3. Schedule Match\n4. Match Details\n5. League Standings\n6. Player Statistics\n7. Exit" << endl;
    cout << "------------------------------------------\n";
    setcolor(03);
    cout << "Please enter your choice: ";
    setcolor(07);
    cin >> choice;
    while(choice < "1" || choice > "7") 
    {
        cout << "Invalid choice!!!\nPlease make a choice from 1 and 7: ";
        cin >> choice;
    }
    return choice; 
}
//function to print admin menu
string adminMenu() 
{
    string choice;
    setcolor(03);
    cout << "\n=== Admin Menu ===\n";
    setcolor(06);
    cout << "------------------------------------------\n";
    cout << "1. Add a New Sport\n2. View Registered Players\n3. Manage Scheduled Matches\n";
    cout << "   a. Add Match\n";
    cout << "   b. Update Match Details\n";
    cout << "   c. Cancel Match\n";
    cout << "4. View League Standings\n5. Delete a Sport\n6. Generate Reports\n7. Exit\n";
    cout << "------------------------------------------\n";
    setcolor(03);
    cout << "Enter your choice: "; 
    setcolor(07);
    cin >> choice;
    while (choice < "1" || choice > "7") 
    {
        cout << "Invalid choice!!! Please enter a number between 1 and 7: ";
        cin >> choice;
    }
    return choice;
}
//function to view registered players
string viewRegisteredPlayers(string names[], int ages[], string cities[], int size) 
{
    setcolor(03);
    cout << "\n==== Registered Players ====\n";
    setcolor(07);
    cout << "Name\tAge\tCity\n";
    for (int i = 0; i < size; i++) 
    {
        cout << names[i] << "\t" << ages[i] << "\t" << cities[i] << "\n";
    }
	return "Successful!!";
}
//function to add more sports in the system(used by admin)
void addSport(string sports[], int &numSports)
{
    cout << "Enter a new sport to add: ";
    cin >> sports[numSports];
    cout << "Sport '" << sports[numSports] << "' added successfully.\n";
    numSports++;  
}
//function to delete the available sports in the system(also used by admin)
void deleteSport(string sports[], int &numSports) 
{
    if (numSports == 0) 
    {
        setcolor(03);
        cout << "No sports to delete.\n";
        setcolor(07);
        return;
    }
    setcolor(03);
    cout << "\nAvailable Sports:\n";
    setcolor(07);
    for (int i = 0; i < numSports; i++) 
    {
        cout << i + 1 << ". " << sports[i] << "\n";
    }

    cout << "Enter the number of the sport to delete: ";
    int choice;
    cin >> choice;

    for (int i = choice - 1; i < numSports - 1; i++) 
    {
        sports[i] = sports[i + 1];
    }
    numSports--; 
    setcolor(03);
    cout << "Sport deleted successfully.\n";
    setcolor(07);
}
//function to add more sports in the system(used by admin)
void addGame(string sports[], int &numSports,string& filename) 
{
    fstream file(filename, ios::out | ios::app);
    if (!file.is_open()) 
    {
        cout << "Error: Unable to open the file!" << endl;
        return;
    }
    cout << "Enter a new sport to add: ";
    cin >> sports[numSports];
    file << sports[numSports] << endl;

    cout << "Sport \"" << sports[numSports] << "\" added successfully.\n";
    numSports++;
    file.close();
}
//function to show available sports in the system(used by admin)
void showGames(string& filename) 
{
    ifstream file(filename);
    if (!file.is_open()) 
    {
        cout << "Error: Unable to open the file!" << endl;
        return;
    }
    string game;
    int count = 0;
    cout << "\nList of Available Games:" << endl;
    while (getline(file, game)) 
    {
        count++;
        cout << count << ". " << game << endl;
    }

    if (count == 0) 
    {
        cout << "No games available." << endl;
    } 
    else 
    {
        cout << "\nTotal Games: " << count << endl;
    }
    file.close();
}
//function to delete available sports in the system(used by admin)
void deleteGame(string sports[], int &numSports, string &filename)
{
    numSports = 0;
    fstream file(filename);
    if (!file.is_open())
    {
        cout << "Error: Unable to open the file!" << endl;
        return;
    }
    while (getline(file, sports[numSports]))
    {
        numSports++;
    }
    file.close();

    if (numSports == 0)
    {
        cout << "No sports to delete.\n";
        return;
    }

    cout << "\nAvailable Sports:\n";
    for (int i = 0; i < numSports; i++)
    {
        cout << i + 1 << ". " << sports[i] << "\n";
    }

    int choice;
    cout << "Enter the number of the sport to delete: ";
    cin >> choice;

    if (!cin || choice < 1 || choice > numSports)
    {
        cin.clear(); 
        cout << "Invalid choice. No sport deleted.\n";
        return;
    }

    fstream outFile(filename, ios::out);
    if (!outFile.is_open())
    {
        cout << "Error: Unable to open the file for writing!" << endl;
        return;
    }

    for (int i = 0; i < numSports; i++)
    {
        if (i != choice - 1)
        {
            outFile << sports[i] << endl;
        }
    }
    outFile.close();

    numSports--;
    cout << "Sport deleted successfully.\n";
}
//function to help user generate reports
void generateReports(string players[], int ages[], string cities[], int numRegisteredPlayers) 
{
    char report[400];
    setcolor(03);
    cout << "\n=== Player Report ===\n";
    setcolor(07);
    cout << "Name\tAge\tCity\n";
    for (int i = 0; i < numRegisteredPlayers; i++) 
    {
        cout << players[i] << "\t" << ages[i] << "\t" << cities[i] << "\n";
    }
    cout << "\nTotal Registered Players: " << numRegisteredPlayers << "\n";
    cin.ignore();
    cout << "\nEnter any type of Report in words: ";
    cin.getline(report,400);
}
//function to update schedule matches
string updateScheduleMatches() 
{
    setcolor(03);
    cout << "\n==== Update Scheduled Matches ====\n";
    string choice;
    cout << "   a. Add Match\n";
    cout << "   b. Update Match Details\n";
    cout << "   c. Cancel Match\n"; 
    setcolor(07);
    cout << "Please Make a choice: ";
    cin >> choice;
    return choice;   
}
//function to register players in the user menu
int registerPlayers(string names[], int ages[], string cities[], string sport[], string sports[], int &numSports) 
{
    int size;
    cout << "Enter the number of Players you want to Register: ";
    cin >> size;
    for (int i = 0; i < size; i++) 
    {
        cout << "Enter name for Player " << (i + 1) << ": ";
        cin >> names[i];
        cout << "Enter age for " << names[i] << ": ";
        cin >> ages[i];
        cout << "Enter city for " << names[i] << ": ";
        cin >> cities[i];
        cout << "Available Sports:\n";
        for (int i = 0; i < numSports; i++)
        {
            cout << i + 1 << ". " << sports[i] << "\n";
        }
        cout << "Enter the sport you want to be registered in: ";
        cin >> sport[i];
    }
    cout << "\nRegistration Completed Successfully!! \n\n";
    return size;
}
//function to help user view their profile
string viewProfile(string names[], int ages[], string cities[], string sport[], int size) 
{
    setcolor(03);
    cout << "---------------------------------------\n";
    cout << "|          Player Profile             |\n";
    cout << "---------------------------------------\n";
    setcolor(07);
    for (int i = 0; i < size; i++)
    {
        cout << "| Name           | " << names[i] << "\n";
        cout << "| Age            | " << ages[i] << "\n";
        cout << "| City           | " << cities[i] << "\n";
        cout << "| Sports Name    | " << sport[i] << "\n";
    cout << "---------------------------------------\n";
    }
    return "Successful!!";
}
//function to view schedule matches
void scheduleMatches(string players[], string teams[], int numRegisteredPlayers) 
{
    setcolor(03);
    cout << "\n===Scheduling Matches===\n";
    setcolor(07);
    for (int i = 0; i < numRegisteredPlayers; i++) 
    {
        cout << "Choose a team for " << players[i] << ":\n";
        for (int j = 0; j < 5; ++j) 
        {
            cout << j + 1 << ". " << teams[j] << endl;
        }
        int teamChoice;
        cin >> teamChoice;
        while (teamChoice < 1 || teamChoice > 5) 
        {
            cout << "Invalid team choice!!! Please choose between 1 and 5: ";
            cin >> teamChoice;
        }
        cout << players[i] << " has been assigned to " << teams[teamChoice - 1] << ".\n";
    }
}
//function to display the details of the matches
string displayMatchDetails() 
{
    setcolor(03);
    cout << "\n==== Match Details ====\n";
    setcolor(07);
    cout << "Match No.\tTeams\t\n";
    cout << "1\t\tTeam Lakers vs Team Warriors\t\n";
    cout << "2\t\tTeam Mavericks vs Team Heat\t\n";
    cout << "3\t\tTeam Pacers vs Team Lakers\t\n";
    return "Successful!!";
}
//function to display the league standings of the tournament
string displayLeagueStandings() 
{
    setcolor(03);
    cout << "\n==== League Standings ====\n";
    setcolor(07);
    cout << "Team\t\t\tWins\tLosses\n";
    cout << "Team Lakers\t\t2\t1\n";
    cout << "Team Warriors\t\t1\t2\n";
    cout << "Team Mavericks\t\t3\t0\n";
    cout << "Team Heat\t\t1\t2\n";
    cout << "Team Pacers\t\t0\t3\n";
    return "Successful!!";
}
//function to dsiplay the results of the matches played in the tournament
string displayResults(string name, int matches, int score) 
{
    float averageScore;

    if (matches > 0) 
    {
        averageScore = static_cast<float>(score) / matches; 
    }
    else 
    {
        averageScore = 0; 
    }

    cout << "Player Name \t Matches Played \t Total Score \t Average Score" << endl;
    cout << "   " << name << "\t\t\t" << matches << "\t\t\t" << score << "\t\t" << averageScore << endl;
    return "Successful!!";
}
//function to calculate the stats of the players
void CalculateAverage() 
{
    string name1, name2, name3;
    int matches1, matches2, matches3;
    int score1, score2, score3;

    cout << "Enter name for Player 1: ";
    cin >> name1;
    cout << "Enter matches played by " << name1 << ": ";
    cin >> matches1;
    cout << "Enter total score by " << name1 << ": ";
    cin >> score1;

    cout << "Enter name for Player 2: ";
    cin >> name2;
    cout << "Enter matches played by " << name2 << ": ";
    cin >> matches2;
    cout << "Enter total score by " << name2 << ": ";
    cin >> score2;

    cout << "Enter name for Player 3: ";
    cin >> name3;
    cout << "Enter matches played by " << name3 << ": ";
    cin >> matches3;
    cout << "Enter total score by " << name3 << ": ";
    cin >> score3;
    setcolor(03);
    cout << "\n==== Player Statistics ====" << endl;
    setcolor(07);
    displayResults(name1, matches1, score1);//function to display the stats of the players1
    displayResults(name2, matches2, score2);//function to display the stats of the players2
    displayResults(name3, matches3, score3);//function to display the stats of the players3
}
//function to schedule a match
int addMatch(string dates[], string times[], string locations[], string Team1[], string Team2[], int &matchcount, int max) 
{
    if (matchcount >= max) 
    {
        cout << "Maximum number of matches reached. Cannot add more.\n";
        return 0;
    }
    cin.ignore(); 
    cout << "Enter date of the match (e.g., 2024-12-01): ";
    getline(cin, dates[matchcount]);
    cout << "Enter time of the match (e.g., 18:30): ";
    getline(cin, times[matchcount]);
    cout << "Enter location of the match: ";
    getline(cin, locations[matchcount]);
    cout << "Enter team 1 name: ";
    getline(cin, Team1[matchcount]);
    cout << "Enter team 2 name: ";
    getline(cin, Team2[matchcount]);
    matchcount++;
    setcolor(03);
    cout << "\nMatch added successfully!\n\n";
    setcolor(07);
    return 1;
}
//function to update the existing match in the tournament
int updateMatchDetails(string dates[], string times[], string locations[], string Team1[], string Team2[], int &matchcount) 
{
    if (matchcount == 0) 
    {
        cout << "No matches scheduled to update.\n";
        return 0;
    }
    setcolor(03);
    cout << "Scheduled Matches:\n";
    setcolor(07);
    for (int i = 0; i < matchcount; i++) 
    {
        cout << i + 1 << ". " << dates[i] << " at " << times[i]
             << " | " << locations[i] << " | " << Team1[i] <<" vs " << Team2[i] << endl;
    }
    int choice;
    cout << "Enter the match number you want to update: ";
    cin >> choice;

    if (choice < 1 || choice > matchcount)
    {
        cout << "Invalid choice. Please try again.\n";
        return 0; 
    }
    cin.ignore();
    int index = choice - 1;
    cout << "Updating details for Match " << choice << "\n";
    cout << "Enter new date (current: " << dates[index] << "): ";
    getline(cin,dates[index]);
    cout << "Enter new time (current: " << times[index] << "): ";
    getline(cin, times[index]);
    cout << "Enter new location (current: " << locations[index] << "): ";
    getline(cin, locations[index]);
    cout << "Enter new team 1 name (current: " << Team1[index] << "): ";
    getline(cin,Team1[index]);
    cout << "Enter new team 2 name (current: " << Team2[index] << "): ";
    getline(cin,Team2[index]);
    setcolor(03);
    cout << "Match details updated successfully!\n\n";
    setcolor(07);
    return 1;
}
//function to cancel a scheduled match in the system
int cancelMatch(string dates[], string times[], string locations[], string Team1[], string Team2[], int matchcount) 
{
    if (matchcount == 0) 
    {
        cout << "No matches scheduled to cancel.\n";
        return 0;
    }
    setcolor(03);
    cout << "\nScheduled Matches:\n";
    setcolor(07);
    for (int i = 0; i < matchcount; i++) 
    {
        cout << i + 1 << ". " << dates[i] << " at " << times[i]
             << " | " << locations[i] << " | " << Team1[i] << " vs " << Team2[i] << endl;
    }
    int choice;
    cout << "Enter the match number you want to cancel: ";
    cin >> choice;
    if (choice < 1 || choice > matchcount) 
    {
        cout << "Invalid choice. Please try again.\n";
        return matchcount;
    }
    int index = choice - 1;
    for (int i = index; i < matchcount - 1; i++) 
    {
        dates[i] = dates[i + 1];
        times[i] = times[i + 1];
        locations[i] = locations[i + 1];
        Team1[i] = Team1[i + 1];
        Team2[i] = Team2[i + 1];
    }
    matchcount--;
    setcolor(03);
    cout << "Match cancelled successfully!\n\n";
    setcolor(07);
    return matchcount; 
}
//main loop begins here where all the functionalities occur
int main() 
{
    int numRegisteredPlayers = 0;
    int playerCount = 50;
    string playerNames[playerCount];
    int playerAges[playerCount];
    string playerCities[playerCount];
    string sport[playerCount];
    string teams[5] = {"Team Lakers", "Team Warriors", "Team Mavericks", "Team Heat", "Team Pacers"};
    int numSports = 0;  
    string sports[10];
    int max=10, matchcount=0; 
    string dates[max];
	string times[max];
	string locations[max];
	string Team1[max];
	string Team2[max];
    string filename = "games.txt";
while(true)
{
    string role;
    printLogo();
    setcolor(03);
    cout << "\nPlease Choose Your Role:" << endl;
    setcolor(06);
    cout << "1. Admin" << endl;
    cout << "2. User" << endl;
    cout << "3. Create an Account" << endl;
    cout << "4. Exit" << endl;
    setcolor(07);
    cin >> role;
    if (role == "4")
    {
        cout << "Exiting the program...\n";
        Sleep(700);
        break;  
    }        
    bool loggedIn = false;

        if (role == "1" || role == "2" || role == "3")
        {
            loggedIn = login(role);
        } 
        else 
        {
            for (char c : role)
            {
                if(isalpha(c))
                {
                   cout<<"";
                }
            }
            cout << "Invalid role. Please choose 'admin' or 'user' or 'create an account' or 'exit'.\n";
            system("pause");            
        }
        if(!loggedIn){
        continue;
        }
    string choice;
    while (true) 
    {
        printLogo();
         if ( role == "1")
        {
            choice = adminMenu();
            if (choice == "1") 
            {
                cout << "\nAdding a Sport selected.\n";
                addGame(sports,numSports,filename);
                system("pause");
            } 
            else if (choice == "2") 
            {
                cout << "\nView Registered Players selected.\n";
                viewRegisteredPlayers(playerNames, playerAges, playerCities, numRegisteredPlayers);
                system("pause");
            } 
            else if (choice == "3") 
            {
                cout << "\nUpdate Scheduled Matches selected.\n";
                string option = updateScheduleMatches();
		    if(option == "a"){
                cout << "\nAdd Match selected.\n";
                int result = addMatch(dates, times, locations, Team1, Team2, matchcount, max);
   		    if (result == 0) 
		    {
      	  	   cout << "Failed to add match.\n";            
 		    }
	        }
		    else if(option == "b"){
		    cout << "\nUpdate Match Details selected.\n";
		    updateMatchDetails(dates, times, locations, Team1, Team2,matchcount);
		    }
            else if(option == "c"){
		    cout << "\nCancel Match selected.\n";
		    cancelMatch(dates, times, locations, Team1, Team2, matchcount);
		    } 
            else
            {
                cout << " Invalid Choice!!! Please Try Again." << endl;
            }   
            system("pause");   
            } 
            
            else if (choice == "4") 
            {
                cout << "\nView League Standings selected.\n";
                displayLeagueStandings();
                system("pause");
            }
            else if (choice == "5") 
            {
                 cout << "\nDelete a Sport selected.\n";
                 deleteGame(sports,numSports,filename);
                 system("pause");
            } 
            else if (choice == "6") 
            {
                  cout << "\nGenerate Reports selected.\n";
                  generateReports(playerNames, playerAges, playerCities, numRegisteredPlayers);
                  system("pause");
            }  
            else if (choice == "7") 
            {
                cout << "\nExiting Admin Menu..\n";
                break;
            } 
            else 
            {
                for (char c : choice)
            {
                if(isalpha(c))
                {
                   cout<<"";
                }
            }
                cout << "\nInvalid choice. Please try again.\n";
                system("pause");
            }
        } 
        else if (role == "2") 
        {
            choice = UserMenu();
            if (choice == "1") 
            {
                setcolor(03);
                cout << "\nRegistration selected.\n";
                setcolor(07);
                numRegisteredPlayers = registerPlayers(playerNames, playerAges, playerCities, sport,sports,numSports);
                system("pause");
            }
            else if (choice == "2")
	    {
           	cout << "\nView My Profile selected.\n";
		int size = numRegisteredPlayers;  
   	   	viewProfile(playerNames, playerAges, playerCities, sport, size);

                system("pause");
	    }		
            else if (choice == "3") 
            {
                cout << "\nSchedule Match selected.\n";
                scheduleMatches(playerNames, teams, numRegisteredPlayers);
                system("pause");
            } 
            else if (choice == "4") 
            {
                cout << "\nMatch Details selected.\n";
                displayMatchDetails();
                system("pause");
            } 
            else if (choice == "5") 
            {
                cout << "\nLeague Standings selected.\n";
                displayLeagueStandings();
                system("pause");
            }
             else if (choice == "6") 
            {
                cout << "\nPlayer Stats selected.\n";
                CalculateAverage();
                system("pause");
            }             
            else if (choice == "7") 
            {
                cout << "\nExiting User Menu..\n";
                break;
            } 
            else 
            {
                for (char c : choice)
            {
                if(isalpha(c))
                {
                   cout<<"";
                }
            }
                cout << "\nInvalid choice. Please try again.\n";
                system("pause");
            }
        }
    }
}    
    return 0;
}

