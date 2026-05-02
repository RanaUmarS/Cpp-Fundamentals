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
    int bulletX=-1, bulletY=-1;
    bool isBulletActive = false;
    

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

int Movezombie(int zX, int zY) 
{
    Erasezombie(zX, zY);
    zX--;
    if (zX < 35) 
    {
        Sleep(50); 
        zX = 90;
    }
    Printzombie(zX, zY);
    return zX;
}
void addScore()
{
    score++;
}
void printScore(int score) {
    gotoxy(115, 10);
    cout << "          "; // Erase previous score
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
void shootBullet(int &bulletX, int &bulletY, bool &isBulletActive) 
{
    if (isBulletActive) 
    {
        eraseBullet(bulletX, bulletY); 
        bulletX += 2; 
        if (bulletX > 108) 
        {
            isBulletActive = false;
        } 
        else 
        {
            printBullet(bulletX, bulletY); 
        }
    }
}

void isBulletHitZombie(int bulletX, int bulletY, int &zombieX, int zombieY)
{
    if (bulletX >= zombieX && bulletX <= zombieX + 10 && bulletY >= zombieY && bulletY <= zombieY + 6) 
    {
        addScore();
        Erasezombie(zombieX, zombieY);
        zombieX = 90;
        eraseBullet(bulletX, bulletY); 
        isBulletActive = false;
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
int main() 
{
    system("cls");
    maze();
    Printplayer(playerX, playerY);
    while (true) 
    { 
        zombieX1 = Movezombie(zombieX1, zombieY1);
        zombieX2 = Movezombie(zombieX2, zombieY2);
        zombieX3 = Movezombie(zombieX3, zombieY3);
 
        isBulletHitZombie(bulletX, bulletY, zombieX1, zombieY1);
        isBulletHitZombie(bulletX, bulletY, zombieX2, zombieY2);
        isBulletHitZombie(bulletX, bulletY, zombieX3, zombieY3);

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
        if (GetAsyncKeyState(VK_SPACE) && !isBulletActive)
        {
            bulletX = playerX + 16;
            bulletY = playerY;
            isBulletActive = true;
        }
	if (GetAsyncKeyState(VK_ESCAPE))
        {
             break; 
        }
        shootBullet(bulletX, bulletY, isBulletActive);
        printScore(score);
	     Sleep(50);
    }

    return 0;
}

