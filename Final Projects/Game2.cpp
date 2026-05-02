#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;

    int playerX = 15, playerY = 11;
    int zombieX1 = 90, zombieY1 = 2;
    int zombieX2 = 90, zombieY2 = 12;
    int zombieX3 = 90, zombieY3 = 22;
    const int ZOMBIE_HEIGHT = 7; 
    int score = 0;
    int playerLives = 3;
    int zombieHealth1 = 5; // Health for zombie 1
    int zombieHealth2 = 5; // Health for zombie 2
    int zombieHealth3 = 5;
 
    const int huts = 3;
    const int hutX[huts] = {3, 15, 27}; // X positions of the huts
    const int hutY = 10; // Same Y position for all huts
    int hutDurability[huts] = {3, 3, 3};

    const int MAX_BULLETS = 50; // Maximum number of bullets
    int bulletX[MAX_BULLETS], bulletY[MAX_BULLETS];
    bool isBulletActive[MAX_BULLETS];    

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
void maze()
{
     cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||  /\\                                                                                                       ||" << endl;
     cout << " || /__\\                                                                                                      ||" << endl;
     cout << " || |()|                                                                                                      ||" << endl;
     cout << " || |__|                                                                                                      ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||  /\\                                                                                                       ||" << endl;
     cout << " || /__\\                                                                                                      ||" << endl;
     cout << " || |()|                                                                                                      ||" << endl;
     cout << " || |__|                                                                                                      ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ||  /\\                                                                                                       ||" << endl;
     cout << " || /__\\                                                                                                      ||" << endl;
     cout << " || |()|                                                                                                      ||" << endl;
     cout << " || |__|                                                                                                      ||" << endl;
     cout << " ||                                                                                                           ||" << endl;
     cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
}
void Printplayer(int X, int Y) 
{
    gotoxy(X, Y);
    cout << "   __O   =  ==== " << endl;
    gotoxy(X, Y + 1);
    cout << "    (|\\ //-''     " << endl;
    gotoxy(X, Y + 2);
    cout << "    / \\           " << endl;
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
}
void Erasezombie(int X, int Y) 
{
    for (int i = 0; i < ZOMBIE_HEIGHT; i++) 
    {
        gotoxy(X, Y + i);
        cout << "                   ";
    }
}

bool Movezombie(int &zX, int zY) 
{
    Erasezombie(zX, zY);
    zX--;

    for (int i = 0; i < huts; i++) 
    {
        if (zX <= hutX[i] && zY >= hutY && zY <= hutY + 3) 
        {
            hutDurability[i]--;
            zX = 90;

            if (hutDurability[i] <= 0) 
            {
                hutDurability[i] = 0;
                playerLives--;
                if (playerLives <= 0) 
                {
                    system("cls");
                    gotoxy(50, 15);
                    cout << "GAME OVER! All huts destroyed!";
                    Sleep(3000);
                    exit(0);
                }
            }
            return true;
        }
    }

    Printzombie(zX, zY);
    return false;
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

void printBullet(int x, int y)
{
    gotoxy(x, y);
    cout << "=>";
}
void eraseBullet(int x, int y)
{
    gotoxy(x, y);
    cout << "  ";
}
void isBulletHitZombie(int bulletX, int bulletY, int &zombieX, int zombieY, int &zombieHP, int bulletIndex)
{
    if (bulletX >= zombieX && bulletX <= zombieX + 10 && bulletY >= zombieY && bulletY <= zombieY + 6) 
    {
        zombieHP--;
        isBulletActive[bulletIndex] = false;
        eraseBullet(bulletX, bulletY);

        if (zombieHP <= 0) 
        {
            zombieX = 90;
            zombieHP = 5;
        }
    }
}



void shootBullets() 
{
    for (int i = 0; i < MAX_BULLETS; i++) 
    {
        if (isBulletActive[i]) 
        {
            eraseBullet(bulletX[i], bulletY[i]); 
            bulletX[i] += 2; 
            if (bulletX[i] > 108) 
            {
                isBulletActive[i] = false; // Deactivate the bullet if it moves off-screen
            } 
            else 
            {
                printBullet(bulletX[i], bulletY[i]); 
            }
        }
    }
}

void checkBulletHitsZombies(int &zombieX, int &zombieY, int &zombieHP) 
{
    for (int i = 0; i < MAX_BULLETS; i++) 
    {
        if (isBulletActive[i]) 
        {
            isBulletHitZombie(bulletX[i], bulletY[i], zombieX, zombieY, zombieHP, i);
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
    if ((playerX + 10 >= zombieX1 && playerX <= zombieX1 + 10 && playerY >= zombieY1 && playerY <= zombieY1 + 6) ||
        (playerX + 10 >= zombieX2 && playerX <= zombieX2 + 10 && playerY >= zombieY2 && playerY <= zombieY2 + 6) ||
        (playerX + 10 >= zombieX3 && playerX <= zombieX3 + 10 && playerY >= zombieY3 && playerY <= zombieY3 + 6)) 
{
        system("cls");
        gotoxy(50, 15);
        cout << "GAME OVER!!!  Score: " << score;
        Sleep(3000);
        exit(0);
    }
}
void printHutDurability() {
    for (int i = 0; i < huts; i++) {
        gotoxy(hutX[i], hutY - 2); // Above each hut
        cout << hutDurability[i];
    }
}
void handlePlayerZombieCollision() {
    playerLives--;
    if (playerLives <= 0) {
        system("cls");
        gotoxy(50, 15);
        cout << "GAME OVER!!! Score: " << score;
        Sleep(3000);
        exit(0);
    } else {
        playerX = 15; playerY = 11; // Reset position
    }
}
int main() 
{
    system("cls");
    maze();
    Printplayer(playerX, playerY);
    while (true) 
    { 
         bool zombie1Reached = Movezombie(zombieX1, zombieY1);
         bool zombie2Reached = Movezombie(zombieX2, zombieY2);
         bool zombie3Reached = Movezombie(zombieX3, zombieY3);

	 checkBulletHitsZombies(zombieX1, zombieY1, zombieHealth1);
         checkBulletHitsZombies(zombieX2, zombieY2, zombieHealth2);
         checkBulletHitsZombies(zombieX3, zombieY3, zombieHealth3);
         checkPlayerZombieCollision();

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
        if (GetAsyncKeyState(VK_SPACE)) {
    for (int i = 0; i < MAX_BULLETS; i++) {
        if (!isBulletActive[i]) { // Find an inactive bullet slot
            bulletX[i] = playerX + 16;
            bulletY[i] = playerY;
            isBulletActive[i] = true;
            break; // Fire only one bullet at a time
        }
    }
}
        if (GetAsyncKeyState('P')) {
    gotoxy(50, 15);
    cout << "Game Paused. Press R to Resume.";
    while (!GetAsyncKeyState('R')) { Sleep(100); }
    gotoxy(50, 15);
    cout << "                              "; // Clear pause message
}

	if (GetAsyncKeyState(VK_ESCAPE))
        {
             break; 
        }
        shootBullets(); 
        printScore(score);
	     Sleep(80);
    }

    return 0;
}

