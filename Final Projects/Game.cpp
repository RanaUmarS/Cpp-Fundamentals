#include <iostream>
#include <windows.h>
#include <conio.h>
#include <fstream>
using namespace std;
int MaxPlayers = 100;
int playerX = 15, playerY = 11;
int zombieX1 = 90, zombieY1 = 2;
int zombieX2 = 90, zombieY2 = 12;
int zombieX3 = 90, zombieY3 = 22;
int HutX1 = 3, HutY1 = 3;
int HutX2 = 3, HutY2 = 13;
int HutX3 = 3, HutY3 = 25;
int hut1Lives = 2;
int hut2Lives = 2;
int hut3Lives = 2;
bool hasCollided = false;

int ZombieHeight = 7;
int score = 0;
int playerLives = 3;
int zombieHealth = 5;

const int MaxBullets = 50;
int bulletX[MaxBullets], bulletY[MaxBullets];
bool isBulletActive[MaxBullets];

void setcolor(unsigned short color)
{
    HANDLE hcon = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hcon, color);
}

void zombieApocalypse()
{
    system("cls");
    setcolor(06);
    cout << "\n\n\n\n"         << endl;
    cout << " --------------------------------------------------------------------------------------------------------------------------------------------------\n";
    cout << "                                    _|       _|                                                            _|                                       " << endl;
    cout << "  _|_|_|_|   _|_|   _|_|_|  _|_|    _|_|_|        _|_|        _|_|_|  _|_|_|     _|_|     _|_|_|   _|_|_|  _|  _|    _|  _|_|_|      _|_|_|   _|_|  " << endl;
    cout << "      _|   _|    _| _|    _|    _|  _|    _| _| _|_|_|_|    _|    _|  _|    _| _|    _| _|       _|    _|  _|  _|    _|  _|    _|  _|_|     _|_|_|_|" << endl;
    cout << "    _|     _|    _| _|    _|    _|  _|    _| _| _|          _|    _|  _|    _| _|    _| _|       _|    _|  _|  _|    _|  _|    _|      _|_| _|      " << endl;
    cout << "  _|_|_|_|   _|_|   _|    _|    _|  _|_|_|   _|   _|_|_|      _|_|_|  _|_|_|     _|_|     _|_|_|   _|_|_|  _|    _|_|_|  _|_|_|    _|_|_|     _|_|_|" << endl;
    cout << "                                                                      _|                                             _|  _|                         " << endl;
    cout << "                                                                      _|                                         _|_|    _|                         " << endl;
    cout << " --------------------------------------------------------------------------------------------------------------------------------------------------\n";
    setcolor(07);
}
int Menu()
{
    int choice;
    setcolor(03);
    cout << "\n=== Welcome To Zombie Apocalypse===\n";
    setcolor(07);
    cout << "------------------------------------------\n";
    cout << "1. Play\n2. How To Play\n3. Highscore\n4. Quit" << endl;
    cout << "------------------------------------------\n";
    cout << "Please make a choice: ";
    cin >> choice;
    while (choice < 1 || choice > 4)
    {
        cout << "Invalid choice!!!\nPlease make a choice from 1 and 4: ";
        cin >> choice;
    }
    return choice;
}
void displayLoadingScreen()
{
    setcolor(02);
    system("cls");
    for (int i = 0; i < 7; i++)
    {
        cout << "\r  Loading"; 

        for (int dots = 0; dots < i + 1; dots++)
        {
            cout << ".";
        }
         
        for (int delay = 0; delay < 100000000; ++delay)
            ;
    }
        cout <<"\n  Loading Complete!!!" << endl;
        Sleep(300); 
    setcolor(07);
}
void gotoxy(int x, int y)
{
    COORD coordinates;
    coordinates.X = x;
    coordinates.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
}
char getCharAtxy(short int x, short int y)
{
    CHAR_INFO ci;
    COORD xy = {0, 0};
    SMALL_RECT rect = {x, y, x, y};
    COORD coordBufsize;
    coordBufsize.X = 1;
    coordBufsize.Y = 1;
    return ReadConsoleOutput(GetStdHandle(STD_OUTPUT_HANDLE), &ci, coordBufsize, xy, &rect) ? ci.Char.AsciiChar : ' ';
}
void ShowConsoleCursor(bool showFlag)
{
    HANDLE out = GetStdHandle(STD_OUTPUT_HANDLE);

    CONSOLE_CURSOR_INFO cursorInfo;

    GetConsoleCursorInfo(out, &cursorInfo);
    cursorInfo.bVisible = showFlag;
    SetConsoleCursorInfo(out, &cursorInfo);
}
void maze()
{
    system("cls");
    setcolor(06);
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ||                                                                                                           ||" << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    setcolor(07);
}
void Printplayer(int X, int Y)
{
    setcolor(03);
    gotoxy(X, Y);
    cout << "   __O   =  ==== " << endl;
    gotoxy(X, Y + 1);
    cout << "    (|\\ //-''     " << endl;
    gotoxy(X, Y + 2);
    cout << "    / \\           " << endl;
    setcolor(07);
}
void Eraseplayer(int X, int Y)
{
    gotoxy(X, Y);
    cout << "                   " << endl;
    gotoxy(X, Y + 1);
    cout << "                   " << endl;
    gotoxy(X, Y + 2);
    cout << "                   " << endl;
}
void Printzombie(int X, int Y)
{
    setcolor(02);
    gotoxy(X, Y);
    cout << "       ( o_)       " << endl;
    gotoxy(X, Y + 1);
    cout << "       ' ':_       " << endl;
    gotoxy(X, Y + 2);
    cout << "    w_--- _'\\     " << endl;
    gotoxy(X, Y + 3);
    cout << "    'w--'\\_/;     " << endl;
    gotoxy(X, Y + 4);
    cout << "           /  |    " << endl;
    gotoxy(X, Y + 5);
    cout << "           |  \\   " << endl;
    gotoxy(X, Y + 6);
    cout << "          _:    /  " << endl;
    setcolor(07);
}
void Erasezombie(int X, int Y)
{
    for (int i = 0; i < ZombieHeight; i++)
    {
        gotoxy(X, Y + i);
        cout << "                   ";
    }
}

int Movezombie(int zX, int zY)
{
    Erasezombie(zX, zY);
    zX--;
    if (zX < 3)
    {
        Sleep(50);
        zX = 90;
    }
    Printzombie(zX, zY);
    return zX;
}
void printHut1(int X, int Y)
{
    setcolor(02);
    gotoxy(X, Y);
    cout << "   /\\   " << endl;
    gotoxy(X, Y + 1);
    cout << "  /__\\  " << endl;
    gotoxy(X, Y + 2);
    cout << "  |()|   " << endl;
    gotoxy(X, Y + 3);
    cout << "  |__|   " << endl;
    setcolor(07);
}
void EraseHut1(int X, int Y)
{
    gotoxy(X, Y);
    cout << "         " << endl;
    gotoxy(X, Y + 1);
    cout << "         " << endl;
    gotoxy(X, Y + 2);
    cout << "         " << endl;
    gotoxy(X, Y + 3);
    cout << "         " << endl;
}
void printHut2(int X, int Y)
{
    setcolor(02);
    gotoxy(X, Y);
    cout << "   /\\   " << endl;
    gotoxy(X, Y + 1);
    cout << "  /__\\  " << endl;
    gotoxy(X, Y + 2);
    cout << "  |()|   " << endl;
    gotoxy(X, Y + 3);
    cout << "  |__|   " << endl;
    setcolor(07);
}
void EraseHut2(int X, int Y)
{
    gotoxy(X, Y);
    cout << "         " << endl;
    gotoxy(X, Y + 1);
    cout << "         " << endl;
    gotoxy(X, Y + 2);
    cout << "         " << endl;
    gotoxy(X, Y + 3);
    cout << "         " << endl;
}
void printHut3(int X, int Y)
{
    setcolor(02);
    gotoxy(X, Y);
    cout << "   /\\   " << endl;
    gotoxy(X, Y + 1);
    cout << "  /__\\  " << endl;
    gotoxy(X, Y + 2);
    cout << "  |()|   " << endl;
    gotoxy(X, Y + 3);
    cout << "  |__|   " << endl;
    setcolor(07);
}
void EraseHut3(int X, int Y)
{
    gotoxy(X, Y);
    cout << "         " << endl;
    gotoxy(X, Y + 1);
    cout << "         " << endl;
    gotoxy(X, Y + 2);
    cout << "         " << endl;
    gotoxy(X, Y + 3);
    cout << "         " << endl;
}
void addScore()
{
    score++;
}
void printScore(int score)
{
    gotoxy(115, 10);
    cout << "          ";
    gotoxy(115, 10);
    cout << "Score: " << score;
}
void printPlayerLives(int playerLives)
{
    gotoxy(115, 20);
    cout << "          ";
    gotoxy(115, 20);
    cout << "Player Lives: " << playerLives;
}
void printHut1Lives(int hut1Lives)
{
    gotoxy(115, 12);
    cout << "          ";
    gotoxy(115, 12);
    cout << "Hut 1 Lives: " << hut1Lives;
    
}
void printHut2Lives(int hut2Lives)
{
    gotoxy(115, 14);    
    cout << "          ";
    gotoxy(115, 14);
    cout << "Hut 2 Lives: " << hut2Lives;
}    
void printHut3Lives(int hut3Lives)
{    
    gotoxy(115, 16);
    cout << "          ";
    gotoxy(115, 16);
    cout << "Hut 3 Lives: " << hut3Lives;
}

void printBullet(int x, int y)
{
    setcolor(04);
    gotoxy(x, y);
    cout << "=>";
    setcolor(07);
}
void eraseBullet(int x, int y)
{
    gotoxy(x, y);
    cout << "  ";
}
void isBulletHitZombie(int bulletX, int bulletY, int &zombieX, int zombieY, int bulletIndex)
{
    if (bulletX >= zombieX && bulletX <= zombieX + 10 && bulletY >= zombieY && bulletY <= zombieY + 6)
    {
        addScore();
        Erasezombie(zombieX, zombieY);
        zombieX = 90;
        eraseBullet(bulletX, bulletY);
        isBulletActive[bulletIndex] = false;
    }
}
void shootBullets()
{
    for (int i = 0; i < MaxBullets; i++)
    {
        if (isBulletActive[i])
        {
            eraseBullet(bulletX[i], bulletY[i]);
            bulletX[i] += 2;
            if (bulletX[i] > 108)
            {
                isBulletActive[i] = false;
            }
            else
            {
                printBullet(bulletX[i], bulletY[i]);
            }
        }
    }
}
void checkBulletHitsZombies()
{
    for (int i = 0; i < MaxBullets; i++)
    {
        if (isBulletActive[i])
        {
            isBulletHitZombie(bulletX[i], bulletY[i], zombieX1, zombieY1, i);
            isBulletHitZombie(bulletX[i], bulletY[i], zombieX2, zombieY2, i);
            isBulletHitZombie(bulletX[i], bulletY[i], zombieX3, zombieY3, i);
        }
    }
}
void movePlayerUp()
{
    char next = getCharAtxy(playerX, playerY - 4);
    if (next == ' ')
    {
        Eraseplayer(playerX, playerY);
        playerY--;
        Printplayer(playerX, playerY);
    }
}
void movePlayerDown()
{
    char next = getCharAtxy(playerX, playerY + 4);
    if (next == ' ' && playerY < 28)
    {
        Eraseplayer(playerX, playerY);
        playerY++;
        Printplayer(playerX, playerY);
    }
}
void movePlayerLeft()
{
    char next = getCharAtxy(playerX - 2, playerY);
    if (next == ' ' && playerX > 8)
    {
        Eraseplayer(playerX, playerY);
        playerX--;
        Printplayer(playerX, playerY);
    }
}
void movePlayerRight()
{
    char next = getCharAtxy(playerX + 2, playerY);
    if (next == ' ')
    {
        Eraseplayer(playerX, playerY);
        playerX++;
        Printplayer(playerX, playerY);
    }
}
void checkPlayerZombieCollision()
{
    bool isColliding = false;
    if (playerX + 10 >= zombieX1 && playerX <= zombieX1 + 10 && playerY >= zombieY1 && playerY <= zombieY1 + 6)
    {
        isColliding = true;
    }
    else if (playerX + 10 >= zombieX2 && playerX <= zombieX2 + 10 && playerY >= zombieY2 && playerY <= zombieY2 + 6)
    {
        isColliding = true;
    }
    else if (playerX + 10 >= zombieX3 && playerX <= zombieX3 + 10 && playerY >= zombieY3 && playerY <= zombieY3 + 6)
    {
        isColliding = true;
    }
    if (isColliding && !hasCollided) 
    {
        playerLives--;
        hasCollided = true; 
    }
    if (!isColliding) 
    {
        hasCollided = false;
    }
    if (playerLives == 0)
    {
        system("cls");
        gotoxy(50, 15);
        cout << "GAME OVER!!!  Score: " << score;
        Sleep(3000);
        exit(0);
    }
}
void checkZombieHut1Collision(int hut1Lives) 
{
    if (zombieX1 + 10 >= HutX1 && zombieX1 <= HutX1 + 10 && zombieY1 >= HutY1 && zombieY1 <= HutY1 + 6) 
    {
        hut1Lives--;  
        zombieX1 = -100;
        
        if (hut1Lives <= 0) 
        {
            system("cls");
            gotoxy(50, 15);
            cout << "ZOMBIES ATE YOUR BRAIN!!! Score: " << score;
            Sleep(3000);
            exit(0); 
        }
    }
}

void checkZombieHut2Collision(int hut2Lives)
{
    if (zombieX2 + 10 >= HutX2 && zombieX2 <= HutX2 + 10 && zombieY2 >= HutY2 && zombieY2 <= HutY2 + 6)
    {
        hut2Lives--; 
        zombieX2 = -100; 

        if (hut2Lives <= 0) 
        {
            system("cls");
            gotoxy(50, 15);
            cout << "ZOMBIES ATE YOUR BRAIN!!! Score: " << score;
            Sleep(3000);
            exit(0); 
        }
    }
}    
void checkZombieHut3Collision(int hut3Lives)
{
    if (zombieX3 + 10 >= HutX3 && zombieX3 <= HutX3 + 10 && zombieY3 >= HutY3 && zombieY3 <= HutY3 + 6) 
    {
        hut3Lives--;  
        zombieX3 = -100; 

        if (hut3Lives <= 0) {
            system("cls");
            gotoxy(50, 15);
            cout << "ZOMBIES ATE YOUR BRAIN!!! Score: " << score;
            Sleep(3000);
            exit(0);
        }
    }
}
void displayHowToPlay()
{
    system("cls");
    setcolor(06);
    cout << "\n\n================================ HOW TO PLAY =================================\n";
    cout << " Your mission is to survive the zombie apocalypse and score as high as possible.\n\n";

    cout << "-------------------------------------------------------------------------------\n";
    cout << "|           ** CONTROLS **           |         ** ACTION **                    |\n";
    cout << "-------------------------------------------------------------------------------\n";
    cout << "|       Arrow Key UP                 |     Move Player Up                      |\n";
    cout << "-------------------------------------------------------------------------------\n";
    cout << "|       Arrow Key DOWN               |     Move Player Down                    |\n";
    cout << "-------------------------------------------------------------------------------\n";
    cout << "|       Arrow Key LEFT               |     Move Player Left                    |\n";
    cout << "-------------------------------------------------------------------------------\n";
    cout << "|       Arrow Key RIGHT              |     Move Player Right                   |\n";
    cout << "-------------------------------------------------------------------------------\n";
    cout << "|       Space Bar                    |     Shoot Bullets                       |\n";
    cout << "-------------------------------------------------------------------------------\n";
    cout << "|       ESC Key                      |     Exit Game                           |\n";
    cout << "-------------------------------------------------------------------------------\n";

    cout << "\n\n=============================== OBJECTIVES ===============================\n";
    cout << "1. Defend the huts from the incoming zombies.\n";
    cout << "2. Avoid collision with zombies to prevent losing lives.\n";
    cout << "3. Shoot zombies to earn points and increase your score.\n";
    cout << "4. The game ends when you lose all your lives.\n\n";

    cout << "=============================== SCORING ===============================\n";
    cout << "1. Each zombie hit earns you 1 point.\n";
    cout << "2. Protect the huts and stay alive to keep your score rising.\n\n";

    cout << "Press any key to return to the main menu...";
    setcolor(07); 
    getch();
}
void storePlayerRecord(char name[], int score) 
{
     fstream file;
    file.open("highscores.txt", ios::out);
    if (file.is_open()) 
    {
        file << name << " " << score << endl;
        file.close();
    } 
    else 
    {
        cout << " Error opening file to save the player's record." << endl;
    }
}
void displayHighScores(char name[],int score) 
{
    setcolor(06);
    fstream file;
    file.open("highscores.txt", ios::in);
    
    if (!file) 
    {
        cout << "Error: Could not open the highscore file.\n";
        return;
    }

    cout << "\n====== Highscores ======\n";
    cout << "Player Name    Score\n";
    cout << "----------------------\n";

    bool hasRecords = false;

    while (file >> name >> score) 
    {
        hasRecords = true;
        cout << name << "         " << score << endl;
    }

    if (!hasRecords) 
    {
        cout << "No records found in the highscore file.\n";
    }
    
    file.close();
    cout << "Press any key to return to the main menu...";
    getch();
    setcolor(07);
}
int main()
{
    int NameLength = 50;  
    char name[NameLength];
    cout << "Enter your name: ";
    cin >> name;
    while (true)
    {
        system("cls");
        displayLoadingScreen();
        Sleep(500);
        if (GetAsyncKeyState(VK_ESCAPE))
        {
            system("cls");
            break;
        }
        zombieApocalypse();
        int choice = Menu();
        if (choice == 1)
        {
            maze();
            Printplayer(playerX, playerY);
            while (true)
            {
                ShowConsoleCursor(false);
                zombieX1 = Movezombie(zombieX1, zombieY1);
                zombieX2 = Movezombie(zombieX2, zombieY2);
                zombieX3 = Movezombie(zombieX3, zombieY3);

                printHut1(HutX1, HutY1);
                printHut2(HutX2, HutY2);
                printHut3(HutX3, HutY3);

                checkBulletHitsZombies();
                checkPlayerZombieCollision();
                checkZombieHut1Collision(hut1Lives);
                checkZombieHut2Collision(hut2Lives);
                checkZombieHut3Collision(hut3Lives);

                if (GetAsyncKeyState(VK_LEFT))
                {
                    movePlayerLeft();
                }
                if (GetAsyncKeyState(VK_RIGHT))
                {
                    movePlayerRight();
                }
                if (GetAsyncKeyState(VK_UP))
                {
                    movePlayerUp();
                }
                if (GetAsyncKeyState(VK_DOWN))
                {
                    movePlayerDown();
                }
                if (GetAsyncKeyState(VK_SPACE))
                {
                    for (int i = 0; i < MaxBullets; i++)
                    {
                        if (!isBulletActive[i])
                        {
                            bulletX[i] = playerX + 16;
                            bulletY[i] = playerY;
                            isBulletActive[i] = true;
                            break;
                        }
                    }
                }
                if (GetAsyncKeyState(VK_ESCAPE))
                {
                    break;
                }
                shootBullets();
                printScore(score);
                storePlayerRecord(name,score);
                printHut1Lives(hut1Lives);
                printHut2Lives(hut2Lives);
                printHut3Lives(hut3Lives);
                printPlayerLives(playerLives);
                Sleep(80);
            }
        }
        else if (choice == 2)
        {
            cout << "\nHow To Play selected.\n";
               displayHowToPlay();
        }
        else if (choice == 3)
        {
            cout << "\nHigh Score selected.\n";
            displayHighScores(name,score);
        }
        else if (choice == 4)
        {
            cout << "\nQuitting the Game...\n";
            Sleep(300);
            break;
        }
    }
    return 0;
}
