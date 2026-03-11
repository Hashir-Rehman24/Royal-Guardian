#include <iostream>
#include <conio.h>
#include <windows.h>
#include <ctime>
#include <cstdlib>
#include <iomanip>
#include <fstream>


using namespace std;
int totalElementsingamefile =50;

bool gameOverLoop = true;
int pX = 4;
int pY = 1;
int  e1X = 23;
int e1Y = 10;
int e2X = 27;
int e2Y = 1;
const int MAX_BULETS = 1000;
int pBulletXR[MAX_BULETS];
int pBulletYR[MAX_BULETS];
int pBulletXL[MAX_BULETS];
int pBulletYL[MAX_BULETS];
int pBulletXU[MAX_BULETS];
int pBulletYU[MAX_BULETS];
int E1BulletX[MAX_BULETS];
int E1BulletY[MAX_BULETS];
bool PBulletActiveR[MAX_BULETS];
bool PBulletActiveL[MAX_BULETS];
bool PBulletActiveU[MAX_BULETS];
bool E1BulletActive[MAX_BULETS];
int pBulletCountR = 0;
int pBulletCountL = 0;
int pBulletCountU = 0;
int E1BulletCount = 0;
bool portal1Status = false;
int lastMineLocation = 41;
int lastlaser1Location = 92;
int lastlaser2Location = 92;
int lastlaser3Location = 92;
int lastlaser4Location = 92;
int lastlaser5Location = 92;
int lastlaser6Location = 92;
int lastlaser7Location = 92;
int lastlaser8Location = 92;
int lastlaser9Location = 92;
int pHealth = 20;
int score = 0;
int pOldHealth = 20;
int playerHit = 0;
int e1Health = 10;
int e2Health = 5;
bool portal2Inactive = false;
bool portal3Inactive = false;
int portal2Key = 1;
int medikit = 1;
char pHead = 233;
char pHeadL = 174;
char pHeadR = 175;
char pBody = 178;
char e1Body = 254;
char e1FireHead = 157;
char e1Eyes = 233;
char e2LeftArm = 218;
char e2Body = 244;
char e2RightArm = 205;
char e2legs = 239;
string e1Direction = "right";
string e2Direction = "right";


HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);



void gotoxy(int x, int y);
char getCharAtxy(short int x, short int y);
void resizeConsole();
void cursor_hide(); // function used to hide Cursor
void clearScreen(); //Clear Screen Seperate Function besides uing system("cls")
void printTitle(); 
void printGameOver();
char mainMenu();
void printMaze(); //print maze
void printPlayerHealth(); //print Player Health
void printScore(); //print Player Health
void printPlayer(); //Print Still Player
void erasePlayer(); //Erase Player
void printPlayerR(); //Print Player Right
void printPlayerL();  //Print Player Left
void movePlayerLeft();  //Move Player Left
void movePlayerRight(); //Move Player Right
void movePlayerUp(); //Move Player Up
void movePlayerDown(); //Move Player Down
void generateBulletR(); //Fire at right side
void generateBulletL(); //Fire at Left side
void generateBulletU(); //Fire at Up side
void generateBulletE1(); //Fire of Enemy 1
void moveBulletR(); //Fire at Right side
void moveBulletL(); //Fire at left side
void moveBulletU(); //Fire at Up side
void moveBulletE1(); //Fire of Enemy 1
void printBulletR(int x, int y); //Print Bullet of right side
void printBulletL(int x, int y); //Print Bullet of left side
void printBulletU(int x, int y); //Print Bullet of Up side
void printBulletE1(int x, int y); //Print Bullet of Enemy 1
void eraseBullet(int x, int y); // erase all Bullets
void makeBulletInactiveR(int index); // make BUllet Inactive Right
void makeBulletInactiveL(int index); // make BUllet Inactive Left
void makeBulletInactiveU(int index); // make BUllet Inactive Up
void makeBulletInactiveE1(int index); // make BUllet Inactive Enemy 1
void printEnemy1();  // Print Enemy 1
void eraseEnemy1();  // Erase Enemy 1 
void changeDirectionEnemy1(); //Chnage Enemy1 Direction
void moveEnemy1();   // Move Enemy 1
void collitionWithE1(); // Collition With E1
void printEnemy2Right();  // Print Enemy 2 Right
void printEnemy2Left();  // Print Enemy 2 Left
void eraseEnemy2();  // Erase Enemy 2 
void changeDirectionEnemy2(); //Chnage Enemy2 Direction
void moveEnemy2();   // Move Enemy 2
void collitionWithE2(); //collition with Enemy 2
void printPortal(int x, int y, int key); //Print Portal
void erasePortal(int x, int y); //Erase Portal
void portal1(); //Portal 1 Status
void portal2(); //Portal 2 Status
void landmines();   // print landmines
void cheakLandmineCollision(); // cheak Collition with landmine
int randomNumGenerator (int min); // random number for land mines
void starHealthDetection(); // Star detection with arows keys
void printPortal2Key(); // print portal 2 key
void erasePortal2Key(); // erase portal 2 key
void portal2keymain(); // main function for portal2 key
void printMedikit(); // print medikit
void eraseMedikit(); // erase medikit
void MedikitFunction(); // medikit main function
void portal3(); //portal 3
int randomNumGeneratorLaserL (int min, int mod);
int randomNumGeneratorLaserR (int min, int mod);
void laser1(); // move laser 1  
void laser2(); // move laser 2  
void laser3(); // move laser 3  
void laser4(); // move laser 4  
void laser5(); // move laser 5  
void laser6(); // move laser 6  
void laser7(); // move laser 7  
void laser8(); // move laser 8  
void laser9(); // move laser 9  
void cheakLaserCollition();


int main()
{
    resizeConsole();
    cursor_hide();

    while(true)
    {   
        char mainOption;
        clearScreen();
        printTitle();
        mainOption = mainMenu();

        if (mainOption  == '1' )
        {
            gameOverLoop = true;
            pX = 4;
            pY = 1;
            e1X = 23;
            e1Y = 10;
            e2X = 27;
            e2Y = 1;
            pBulletCountR = 0;
            pBulletCountL = 0;
            pBulletCountU = 0;
            E1BulletCount = 0;
            portal1Status = false;
            lastMineLocation = 41;
            lastlaser1Location = 92;
            lastlaser2Location = 92;
            lastlaser3Location = 92;
            lastlaser4Location = 92;
            lastlaser5Location = 92;
            lastlaser6Location = 92;
            lastlaser7Location = 92;
            lastlaser8Location = 92;
            lastlaser9Location = 92;
            pHealth = 20;
            score = 0;
            pOldHealth = 20;
            playerHit = 0;
            e1Health = 10;
            e2Health = 5;
            portal2Inactive = false;
            portal3Inactive = false;
            portal2Key = 1;
            medikit = 1;
            pHead = 233;
            pHeadL = 174;
            pHeadR = 175;
            pBody = 178;
            e1Body = 254;
            e1FireHead = 157;
            e1Eyes = 233;
            e2LeftArm = 218;
            e2Body = 244;
            e2RightArm = 205;
            e2legs = 239;
            e1Direction = "right";
            e2Direction = "right";

            clearScreen();
            printMaze();
            printPlayer(); 
            printEnemy1();
            printEnemy2Right();
            printPlayerHealth();
            printScore();
            
            while (gameOverLoop)
            {
                playerHit = 0;
                if (e1Health != 0)
                {
                    moveEnemy1();
                    generateBulletE1();
                }

                collitionWithE1();
                moveBulletE1();
                portal1();
                
                if(portal1Status == true)
                {
                    landmines();
                    cheakLandmineCollision();
                }
                
                if (e2Health != 0)
                {
                    moveEnemy2();
                }
                collitionWithE2();

                Sleep(65);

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

                if(GetAsyncKeyState('D') && getCharAtxy(pX + 3, pY + 1) ==' ')
                {
                    generateBulletR();
                    
                }

                else if(GetAsyncKeyState('A') && getCharAtxy(pX - 1, pY + 1) ==' ')
                {
                    generateBulletL();
                    
                }
                else if(GetAsyncKeyState('W')&& getCharAtxy(pX + 1, pY - 1) ==' ')
                {
                    generateBulletU();
                    
                }
                if (GetAsyncKeyState(VK_ESCAPE))
                {
                    break;
                }
                moveBulletR();
                moveBulletL();
                moveBulletU();

                starHealthDetection();
                if (portal2Key != 0)
                {
                    printPortal2Key();
                }
                portal2();

                if (medikit != 0)
                {
                    printMedikit();
                }
                MedikitFunction();
                portal3();
                if (portal3Inactive == true)
                {
                    laser1();
                    laser2();
                    laser3();
                    laser4();
                    laser5();
                    laser6();
                    laser7();
                    laser8();
                    laser9();
                }

                cheakLaserCollition();

                if (playerHit != 0)
                {
                    playerHit--;
                    printPlayerHealth();
                }
                else if (pOldHealth != pHealth)
                {
                    pOldHealth--;
                    printPlayerHealth();
                }
                
                if (pHealth == 0 || pHealth == -1 || pHealth == -2)
                {
                    clearScreen();
                    printGameOver();
                    getch();
                    Sleep(1000);

                    gameOverLoop = false;
                }

                if ( score > 30 && ((pX - 1 == 43 && pY ==26)||(pX - 1 == 43 && pY ==27)||(pX - 1 == 43 && pY ==28)))
                {
                    gotoxy(41,25);
                    cout <<"  ";
                    gotoxy(41,26);
                    cout <<"  ";
                    gotoxy(41,27);
                    cout <<"  ";
                    gotoxy(41,28);
                    cout <<"  ";
                    gotoxy(41,29);
                    cout <<"  ";

                    clearScreen();
                    printTitle();
                    cout << "\033[38;5;45mQueen Had been Saved Sucessfully!" <<endl;
                    cout << "\033[38;5;45m             YOU WON!\033[38;5;208m"<<endl;

                    getch();
                    Sleep(1500);
                    gameOverLoop = false;
                    break;
                    
                }
                
            }
        }
        else if (mainOption == '2')
        {
            clearScreen();
            printTitle();
            
            cout << "\033[38;5;15m O)\033[38;5;201mBackground Story: \033[38;5;87m" << endl;
            cout << R"(           Once a humble knight of the kingdom, Thorne was known for his unwavering loyalty and unparalleled combat skills. 
            Born into a family of warriors, he was trained from a young age in the art of battle, but it was his heart that set him apart from others. 
            When the kingdom’s princess, Elara, was kidnapped by a ruthless enemy, it wasn’t just his duty that called to him—it was a deep, personal
            Thorne had served the royal family for years, and in his heart, Princess Elara was not just royalty, but someone he had sworn to protect.
            The princess was kind, wise, and brave, qualities that made her beloved by the people and, unknowingly, the one who had won Thorns heart. 
            When she was taken, the kingdom fell into turmoil, and the king offered a massive reward for her safe return. Yet, for Thorn: 
                There was no price on her life that could compare to the promise he had made to her father—to safeguard her above all.
            He embarked on a dangerous journey through treacherous lands, facing wild beasts, cunning traps, and ruthless mercenaries who stood his way. 
            Each challenge he overcame only sharpened his resolve.)";

            cout << endl<< "\033[38;5;15mEnter Any Key To Exit:..";

            getch();
        }
        else if (mainOption == '3')
        {
            cout << "\033[38;5;15m O)\033[38;5;201mInstructions: \033[38;5;87m \t\t\t Press Escapce to Exit Present Game" << endl;
            cout << "\tMove Player with arrow keys\033[38;5;15m: " << endl;
            cout << "\t\t > Press for Moving Right " << endl;
            cout << "\t\t < Press for Moving Left " << endl;
            cout << "\t\t ^ Press for Moving UP " << endl;
            cout << "\t\t  Press Down Key for Moving Down \033[38;5;87m" << endl <<endl;
            cout << "\tFire Enemy With\033[38;5;15m: " << endl;
            cout << "\t\t D Press for Moving Right " << endl;
            cout << "\t\t A Press for Moving Left " << endl;
            cout << "\t\t W Press for Moving UP " << endl;
            cout << "Improve your score and keep your health High  " << endl;

            cout << endl<< "\033[38;5;15mEnter Any Key To Exit:..";
            getch();
        }
        else if (mainOption =='4')
        {
            clearScreen();
            return 0;
        } 
        else
        {
            clearScreen();
            gotoxy(40,13);
            cout << "\033[38;5;196m \tInvalid Option";
            gotoxy(40,14);
            cout << "\033[38;5;45mPress any key to continue..\033[38;5;208m!";
            getch();
        }
    }

}
void printTitle()
{
    cout << "\033[38;5;220m _________________________________________________________________________________________________________" << endl;
    cout << "\033[38;5;220m|_________________________________________________________________________________________________________|" << endl;
    cout << "||\033[38;5;45m \t______                           _      _____                           _   _                    \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t| ___ \\                         | |    |  __ \\                         | | (_)                   \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t| |_/ /   ___    _   _    __ _  | |    | |  \\/  _   _    __ _   _ __ __| |  _    __ _   _ __     \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t|    /   / _ \\  | | | |  / _` | | |    | | __  | | | |  / _` | | '__/ _` | | |  / _` | | '_ \\    \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t| |\\ \\  | (_) | | |_| | | (_| | | |    | |_\\ \\ | |_| | | (_| | | | | (_| | | | | (_| | | | | |   \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t\\_| \\_|  \\___/   \\__, |  \\__,_| |_|     \\____/  \\__,_|  \\__,_| |_|  \\__,_| |_|  \\__,_| |_| |_|   \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t                  __/ |                                                                          \033[38;5;220m||" << endl;
    cout << "||\033[38;5;45m \t                 |___/                                                                           \033[38;5;220m||" << endl;
    cout << "||\033[38;5;220m_______________________________________________________________________________________________________||\033[m" << endl<< endl << endl;
}
void printGameOver()
{
    SetConsoleTextAttribute(h, 3);
    
cout << " $$$$$$\\                                    " <<endl;
cout << "$$  __$$\\                                   " <<endl;
cout << "$$ /  \\__| $$$$$$\\  $$$$$$\\$$$$\\   $$$$$$\\  " <<endl;
cout << "$$ |$$$$\\  \\____$$\\ $$  _$$  _$$\\ $$  __$$\\ " <<endl;
cout << "$$ |\\_$$ | $$$$$$$ |$$ / $$ / $$ |$$$$$$$$ |" <<endl;
cout << "$$ |  $$ |$$  __$$ |$$ | $$ | $$ |$$   ____|" <<endl;
cout << "\\$$$$$$  |\\$$$$$$$ |$$ | $$ | $$ |\\$$$$$$$\\ " <<endl;
cout << " \\______/  \\_______|\\__| \\__| \\__| \\_______|" <<endl << endl << endl;
                                            
                                            
                                            
cout << " $$$$$$\\                                    " <<endl;
cout << "$$  __$$\\                                   " <<endl;
cout << "$$ /  $$ |$$\\    $$\\  $$$$$$\\   $$$$$$\\     " <<endl;
cout << "$$ |  $$ |\\$$\\  $$  |$$  __$$\\ $$  __$$\\    " <<endl;
cout << "$$ |  $$ | \\$$\\$$  / $$$$$$$$ |$$ |  \\__|   " <<endl;
cout << "$$ |  $$ |  \\$$$  /  $$   ____|$$ |         " <<endl;
cout << " $$$$$$  |   \\$  /   \\$$$$$$$\\ $$ |         " <<endl;
cout << "\\______/     \\_/     \\_______|\\__|         " <<endl;
}
char mainMenu()
{  
    char mainOption;
    gotoxy(40,13);
    cout << "\033[38;5;15m1)\033[38;5;40m     Start Game" << endl;
    gotoxy(40,14);
    cout << "\033[38;5;15m2)\033[38;5;40m     Back Story" << endl;
    gotoxy(40,15);
    cout << "\033[38;5;15m3)\033[38;5;40m     Instructions" << endl;
    gotoxy(40,16);
    cout << "\033[38;5;15m4)\033[38;5;40m     Exit" << endl << endl;
    gotoxy(40,19);
    cout << "\033[38;5;45mChoose the option\033[38;5;15m: ";
    cin >> mainOption;

    return mainOption;

}
void clearScreen()
{
    system("cls");
}
void resizeConsole()
{
    COORD coord;
    SMALL_RECT rect;
    HWND console = GetConsoleWindow();
    coord.X = 1920;
    coord.Y = 1080;
    rect.Left = 0;
    rect.Top = 0;
    rect.Right = 1919;
    rect.Bottom = 1079;
    SetConsoleScreenBufferSize(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    SetConsoleWindowInfo(GetStdHandle(STD_OUTPUT_HANDLE), TRUE, &rect);
    ShowWindow(console, SW_MAXIMIZE);
}
void gotoxy( int x, int y)
{
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}
char getCharAtxy(short int x, short int y)

{
    CHAR_INFO ci;
    COORD xy = {0, 0};
    SMALL_RECT rect = {x, y, x, y};
    COORD coordBufSize;
    coordBufSize.X = 1;
    coordBufSize.Y = 1;
    return ReadConsoleOutput(GetStdHandle(STD_OUTPUT_HANDLE), &ci, coordBufSize, xy, &rect) ? ci.Char.AsciiChar: ' ';

}

void cursor_hide()
{
    HANDLE hStdOut = NULL;
    CONSOLE_CURSOR_INFO curInfo;

    hStdOut = GetStdHandle(STD_OUTPUT_HANDLE);
    GetConsoleCursorInfo(hStdOut, &curInfo);
    curInfo.bVisible = FALSE;
    SetConsoleCursorInfo(hStdOut, &curInfo);
}
void printMaze()
{
    SetConsoleTextAttribute(h, 6);
    cout << "\033[38;5;8m%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl;
    cout << "%%        \033[38;5;202m<<\033[38;5;226m======\033[38;5;8m%%%                                                                    \033[38;5;248m|        %%%\033[38;5;164m~~~~               \033[38;5;8m%%" << endl;
    cout << "%%        \033[38;5;202m<<\033[38;5;226m======\033[38;5;8m%%%                                                                    \033[38;5;248m|        %%%\033[38;5;164m~~~~               \033[38;5;8m%%" << endl;
    cout << "%%        \033[38;5;202m<<\033[38;5;226m====\033[38;5;196m@@\033[38;5;8m%%%                                                                    \033[38;5;248m|        %%%%%%%               \033[38;5;8m%%" << endl;
    cout << "%%              \033[38;5;202m<\033[38;5;226m=\033[38;5;8m%%%\033[38;5;87m#########                                                      \033[38;5;8m%%  \033[38;5;248m/                               \033[38;5;8m%%" << endl;
    cout << "%%              \033[38;5;202m<\033[38;5;226m=\033[38;5;8m%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%     \033[38;5;196m!\033[38;5;8m%%\033[38;5;248m /                             \033[38;5;87m[\033[38;5;226m=\033[38;5;87m]\033[38;5;8m%%" << endl;
    cout << "%                 %%%\033[38;5;87m###                                                            \033[38;5;8m%%\033[38;5;248m|                              \033[38;5;87m[\033[38;5;226m=\033[38;5;87m]\033[38;5;8m%%" << endl;
    cout << "%                 %%%\033[38;5;87m#####                                                          \033[38;5;8m%%\033[38;5;87m ###########\033[38;5;8m%%%%%%%               \033[38;5;8m%%" << endl;
    cout << "%%%%%%%           %%%\033[38;5;87m###                                                            \033[38;5;8m%% ###########%%%\033[38;5;87m[\033[38;5;226m=\033[38;5;87m]                \033[38;5;8m%%" << endl;
    cout << "%%           \033[38;5;8m%%%%%%%%%%%%%%%%     %%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%     \033[38;5;196m!\033[38;5;8m%%%%%%%%      %%%\033[38;5;87m[\033[38;5;226m=\033[38;5;87m]                \033[38;5;8m%%" << endl;
    cout << "%%           \033[38;5;87m###\033[38;5;118m&&\033[38;5;8m%%%\033[38;5;87m#                                       \033[38;5;8m %%% \033[38;5;160m *               \033[38;5;8m %%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%           \033[38;5;87m###\033[38;5;118m&&\033[38;5;8m%%%                                         \033[38;5;8m%%% \033[38;5;160m *               \033[38;5;8m %%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%             \033[38;5;226m==\033[38;5;118m&\033[38;5;8m%%%                                        \033[38;5;8m %%% \033[38;5;160m *               *\033[38;5;8m%%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%             \033[38;5;226m==\033[38;5;118m&\033[38;5;8m%%%\033[38;5;87m#                                        \033[38;5;8m%%%  \033[38;5;160m*    ************\033[38;5;8m%%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%             \033[38;5;226m==\033[38;5;118m&\033[38;5;8m%%%\033[38;5;87m#                                        \033[38;5;8m%%%  \033[38;5;160m*               *\033[38;5;8m%%	          %%%                \033[38;5;87m[\033[38;5;226m=\033[38;5;87m]\033[38;5;8m%%" << endl;
    cout << "%%          \033[38;5;87m#\033[38;5;226m=====\033[38;5;8m%%%\033[38;5;87m#                                       \033[38;5;40m$\033[38;5;8m%%%  \033[38;5;160m*               *\033[38;5;8m%%            %%%                \033[38;5;87m[\033[38;5;226m=\033[38;5;87m]\033[38;5;8m%%" << endl;
    cout << "%%           \033[38;5;87m#\033[38;5;118m&&&\033[38;5;8m%%%\033[38;5;87m###                                  \033[38;5;40m$\033[38;5;164m~~~~\033[38;5;8m%%% \033[38;5;160m *               *\033[38;5;8m%%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%            \033[38;5;87m#\033[38;5;226m===\033[38;5;8m%%%\033[38;5;87m###                               \033[38;5;40m$\033[38;5;164m~~~~~~\033[38;5;8m%%%  \033[38;5;160m************    *\033[38;5;8m%%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%              \033[38;5;87m#\033[38;5;118m&&&\033[38;5;8m%%%\033[38;5;87m###                               \033[38;5;40m$\033[38;5;164m~~~~\033[38;5;8m%%% \033[38;5;160m**               *\033[38;5;8m%%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%               \033[38;5;87m#\033[38;5;226m=====\033[38;5;8m%%%\033[38;5;87m####                         \033[38;5;40m$\033[38;5;164m~~~~~~\033[38;5;8m%%% \033[38;5;160m**               *\033[38;5;8m%%            %%%                   \033[38;5;8m%%" << endl;
    cout << "%%                      \033[38;5;8m%%%\033[38;5;87m####                           \033[38;5;40m$\033[38;5;164~~~~\033[38;5;8m%%% \033[38;5;160m*******          *\033[38;5;8m%%            %%%\033[38;5;87m[\033[38;5;226m=\033[38;5;87m]                \033[38;5;8m%%" << endl;
    cout << "%%                                                            \033[38;5;8m%%%   ___                           \033[38;5;8m%%%\033[38;5;87m[\033[38;5;226m=\033[38;5;87m]                \033[38;5;8m%%" << endl;
    cout << "%%                                                           \033[38;5;8m %%%                                \033[38;5;8m %%%\033[38;5;87m[\033[38;5;226m=\033[38;5;87m]                \033[38;5;8m%%" << endl;
    cout << "%%                                                            \033[38;5;8m%%%                                 \033[38;5;8m%%%                   \033[38;5;8m%%" << endl;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%      \033[38;5;8m%%" << endl;
    cout << "%%                                       \033[38;5;21m||\033[38;5;8m                                                                             \033[38;5;8m%%" << endl;
    cout << "%%                                   \033[38;5;50m_   \033[38;5;21m||\033[38;5;8m                                                                             \033[38;5;8m%%" << endl;
    cout << "%%                                 \033[38;5;51m (\033[38;5;200m0\033[38;5;51m)  \033[38;5;21m||\033[38;5;8m                                                                             \033[38;5;8m%%" << endl;
    cout << "%%                                   \033[38;5;215m|~  \033[38;5;21m||\033[38;5;8m                                                                             \033[38;5;8m%%" << endl;
    cout << "%%                                  \033[38;5;215m/ \033[38;5;215m\\  \033[38;5;21m||\033[38;5;8m                                                                             \033[38;5;8m%%" << endl;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\033[38;5;7m" << endl;
    cout << "||======================================================================================================================||" << endl;

}

    //Player Settings
 
void printPlayer()
{
    SetConsoleTextAttribute(h, 15);
    gotoxy(pX, pY);
    cout << pHeadL << pHead << pHeadR;
    gotoxy(pX, pY+1);
    cout << "/"<< pBody <<"\\";
    gotoxy(pX, pY+2);
    cout << "/ \\";
}
void erasePlayer()
{
    gotoxy(pX, pY);
    cout << "   ";
    gotoxy(pX, pY+1);
    cout << "   ";
    gotoxy(pX, pY+2);
    cout << "   ";
}
void printPlayerL()
{
    SetConsoleTextAttribute(h, 15);
    gotoxy(pX, pY);
    cout << pHeadL << pHead << pHeadR;
    gotoxy(pX, pY+1);
    cout << "/"<< "|" <<")";
    gotoxy(pX, pY+2);
    cout << "(";
    gotoxy(pX+ 2, pY+2);
    cout << "\\";
}
void printPlayerR()
{
    SetConsoleTextAttribute(h, 15);
    gotoxy(pX, pY);
    cout << pHeadL << pHead << pHeadR;
    gotoxy(pX, pY+1);
    cout << "("<< "|" <<"\\";
    gotoxy(pX, pY+2);
    cout << "/";
    gotoxy(pX + 2, pY+2);
    cout << ")";
}
void movePlayerLeft()
{
    if (getCharAtxy( pX - 1, pY ) == ' ' && getCharAtxy( pX - 1, pY + 1 ) == ' ' && getCharAtxy( pX - 1, pY + 2 ) == ' ')
    {
        erasePlayer();
        pX = pX - 1;
        printPlayerL();
    }    
}
void movePlayerRight()
{
    if (getCharAtxy( pX + 3, pY ) == ' ' && getCharAtxy( pX + 3, pY + 1 ) == ' ' && getCharAtxy( pX + 3, pY + 2 ) == ' ')
    {
        erasePlayer();
        pX = pX + 1;
        printPlayerR();
    }
}
void movePlayerUp()
{
    if (getCharAtxy( pX, pY - 1 ) == ' ' && getCharAtxy( pX + 1, pY - 1 ) == ' ' && getCharAtxy( pX + 2, pY - 1 ) == ' ')
    {
        erasePlayer();
        pY = pY - 1;
        printPlayer();
    }
}
void movePlayerDown()
{
    if (getCharAtxy( pX, pY + 3 ) == ' ' && getCharAtxy( pX + 1, pY + 3 ) == ' ' && getCharAtxy( pX + 2, pY + 3 ) == ' ')
    {
        erasePlayer();
        pY = pY + 1;
        printPlayer();
    }
}

    //Move Bullet Right
void generateBulletR()
{
    pBulletXR[pBulletCountR] = pX + 3;
    pBulletYR[pBulletCountR] = pY + 1;
    PBulletActiveR[pBulletCountR] = true;
    SetConsoleTextAttribute(h, 2);
    gotoxy( pX + 3, pY + 1);
    cout << ">";
    pBulletCountR++;
}
void moveBulletR()
{
    for (int x = 0; x < pBulletCountR; x++)
    {
        if(PBulletActiveR[x] == true)
        {
            char next = getCharAtxy(pBulletXR[x] + 1, pBulletYR[x]);
            if ( next != ' ')
            {
                eraseBullet(pBulletXR[x], pBulletYR[x]);
                makeBulletInactiveR(x);
            }
            else
            {
                eraseBullet(pBulletXR[x], pBulletYR[x]);
                pBulletXR[x] = pBulletXR[x] + 1;
                printBulletR(pBulletXR[x], pBulletYR[x]);

            }
        }
    }
}
void printBulletR(int x, int y)
{
    SetConsoleTextAttribute(h, 2);
    gotoxy(x, y);
    cout << ">";
}
void makeBulletInactiveR(int index)
{
    PBulletActiveR[index] = false;
}

        //MOve Bullet Left
void generateBulletL()
{
    pBulletXL[pBulletCountL] = pX - 1 ;
    pBulletYL[pBulletCountL] = pY + 1;
    PBulletActiveL[pBulletCountL] = true;
    SetConsoleTextAttribute(h, 2);
    gotoxy( pX - 1, pY + 1);
    cout << "<";
    pBulletCountL++;
}
void moveBulletL()
{
    for (int x = 0; x < pBulletCountL; x++)
    {
        if(PBulletActiveL[x] == true)
        {
            char next = getCharAtxy(pBulletXL[x] - 1, pBulletYL[x]);
            if ( next != ' ')
            {
                eraseBullet(pBulletXL[x], pBulletYL[x]);
                makeBulletInactiveL(x);
            }
            else
            {
                eraseBullet(pBulletXL[x], pBulletYL[x]);
                pBulletXL[x] = pBulletXL[x] - 1;
                printBulletL(pBulletXL[x], pBulletYL[x]);

            }
        }
    }
}
void printBulletL(int x, int y)
{
    SetConsoleTextAttribute(h, 2);
    gotoxy(x, y);
    cout << "<";
}
void makeBulletInactiveL(int index)
{
    PBulletActiveL[index] = false;
}


    // Move Bullet Up
void generateBulletU()
{
    pBulletXU[pBulletCountU] = pX + 1 ;
    pBulletYU[pBulletCountU] = pY - 1;
    PBulletActiveU[pBulletCountU] = true;
    SetConsoleTextAttribute(h, 2);
    gotoxy( pX + 1, pY -1);
    cout << "^";
    pBulletCountU++;
}
void moveBulletU()
{
    for (int x = 0; x < pBulletCountU; x++)
    {
        if(PBulletActiveU[x] == true)
        {
            char next = getCharAtxy(pBulletXU[x], pBulletYU[x] - 1);
            if ( next != ' ')
            {
                eraseBullet(pBulletXU[x], pBulletYU[x]);
                makeBulletInactiveU(x);
            }
            else
            {
                eraseBullet(pBulletXU[x], pBulletYU[x]);
                pBulletYU[x] = pBulletYU[x] - 1;
                printBulletU(pBulletXU[x], pBulletYU[x]);

            }
        }
    }
}
void printBulletU(int x, int y)
{
    SetConsoleTextAttribute(h, 2);
    gotoxy(x, y);
    cout << "^";
}
void makeBulletInactiveU(int index)
{
    PBulletActiveU[index] = false;
}
void eraseBullet(int x, int y)
{
    gotoxy(x, y);
    cout << " ";
}
    //PlayerHealth && Score
void printPlayerHealth()    
{
    SetConsoleTextAttribute(h, 15);
	gotoxy(125, 1);
	cout << "                             ";
	gotoxy(125, 1);
	cout << "Health: [" ;

	if (playerHit == 0)
		SetConsoleTextAttribute(h, 175);
	else
		SetConsoleTextAttribute(h, 79);

	for (int i = 1; i <= pHealth; i++ )
		cout << " ";

	gotoxy(142, 1);
	if (pHealth < 10)
		SetConsoleTextAttribute(h, 15);
	cout << pHealth * 100 / 20 << "%";

	SetConsoleTextAttribute(h, 15);
	gotoxy(154, 1);
	cout << "]";
}
void printScore()
{
    gotoxy(125, 3);
	cout << "\033[38;5;231mScore:  \033[38;5;14m" <<score;
}

    //Enemy Settings

void printEnemy1()
{
    gotoxy(e1X, e1Y);
    cout << "\033[38;5;245m ___";
    gotoxy(e1X, e1Y+1);
    cout << "\033[38;5;245m|\033[38;5;196m" << e1Body << "\033[38;5;245m|\033[38;5;196m" << e1Body << "\033[38;5;245m|";
    gotoxy(e1X, e1Y+2);
    cout << "(\033[38;5;15m" << e1Eyes << " " << e1Eyes<<"\033[38;5;245m)";
    gotoxy(e1X+2, e1Y + 3);
    cout << e1FireHead << "\033[m";
}
void eraseEnemy1()
{
    gotoxy(e1X, e1Y);
    cout << "    ";
    gotoxy(e1X, e1Y+1);
    cout << "     ";
    gotoxy(e1X, e1Y+2);
    cout << "     ";
    gotoxy(e1X+2, e1Y+3);
    cout << " ";
}
void moveEnemy1()
{
    changeDirectionEnemy1();
    eraseEnemy1();
 
    if (e1Direction == "left")
    {
       e1X = e1X - 1;
  
    }
    else if (e1Direction == "right")
    {

       e1X = e1X + 1; 
    }   

    printEnemy1();
}
void changeDirectionEnemy1()
{
    if ( e1X == 23)
    {
        e1Direction = "right";
    }
    if ( e1X == 56)
    {
        e1Direction = "left";
    }
}

    //Enemy 1 bullet

void generateBulletE1()
{
    E1BulletX[E1BulletCount] = e1X + 2 ;
    E1BulletY[E1BulletCount] = e1Y + 4;
    E1BulletActive[E1BulletCount] = true;
    SetConsoleTextAttribute(h, 2);
    gotoxy( e1X + 2, e1Y + 4);
    cout << "@";
    E1BulletCount++;
}
void moveBulletE1()
{
    for (int x = 0; x < E1BulletCount; x++)
    {
        if(E1BulletActive[x] == true)
        {
            char next = getCharAtxy(E1BulletX[x], E1BulletY[x] + 1);
            if ( next != ' ')
            {
                eraseBullet(E1BulletX[x], E1BulletY[x]);
                makeBulletInactiveE1(x);
            }
            else
            {
                eraseBullet(E1BulletX[x], E1BulletY[x]);
                E1BulletY[x] = E1BulletY[x] + 1;
                printBulletE1(E1BulletX[x], E1BulletY[x]);

            }
        }
    }
}
void printBulletE1(int x, int y)
{
    SetConsoleTextAttribute(h, 2);
    gotoxy(x, y);
    cout << "@";
}
void makeBulletInactiveE1(int index)
{
    E1BulletActive[index] = false;
}
void collitionWithE1()
{
    if (getCharAtxy(e1X + 2, e1Y + 4) == '^' || getCharAtxy(e1X , e1Y + 3) == '^' || getCharAtxy(e1X + 1, e1Y + 3) == '^'|| getCharAtxy(e1X + 3 , e1Y + 3) == '^' || getCharAtxy(e1X + 4, e1Y + 3) == '^')
    {
        e1Health = e1Health - 1;
        if (e1Health == 0)
        {
            eraseEnemy1();
            score = score + 10;
            e1X=0;
            e1Y=0;
            
        }
    }
    if ( getCharAtxy(pX + 3,pY) == '@' || getCharAtxy(pX + 2,pY - 1) == '@' || getCharAtxy(pX + 1,pY - 1) == '@' || getCharAtxy(pX ,pY - 1) == '@' ||getCharAtxy(pX + 3,pY + 1) == '@')
    {
        pOldHealth = pHealth;
        pHealth = pHealth - 1;
        playerHit = 35;
        
    }
    if ((pX + 3 == e1X && pY == e1Y) ||(pX + 3 == e1X && pY == e1Y + 1) ||(pX + 3 == e1X && pY == e1Y + 2) ||(pX + 3 == e1X && pY == e1Y + 3) || (pX  == e1X + 2 && pY == e1Y + 4) ||(pX  == e1X && pY == e1Y + 3)  )
    {
        pOldHealth = pHealth;
        pHealth = pHealth - 2;
        playerHit = 35;
        erasePlayer();
        pX= 20;
        pY = 21;
        printPlayer();
    }
    if ((pX - 1 == e1X + 4 && pY == e1Y) ||(pX - 1 == e1X + 5 && pY == e1Y + 1) ||(pX - 1 == e1X + 5&& pY == e1Y + 2) ||(pX - 1 == e1X+ 3 && pY == e1Y + 3)  )
    {
        pOldHealth = pHealth;
        pHealth = pHealth - 2;
        playerHit = 35;
        erasePlayer();
        pX= 20;
        pY = 21;
        printPlayer();
    }
}
void printEnemy2Right()
{
    gotoxy(e2X, e2Y);
    cout << "\033[38;5;245m<\033[38;5;196mX\033[38;5;245m>";
    gotoxy(e2X, e2Y+1);
    cout << e2LeftArm  <<  e2Body  << e2RightArm << e2RightArm << e2RightArm << ">" ;
    gotoxy(e2X+ 1, e2Y+2);
    cout << e2legs;
}
void printEnemy2Left()
{
    gotoxy(e2X+ 3, e2Y);
    cout << "\033[38;5;245m<\033[38;5;196mX\033[38;5;245m>";
    gotoxy(e2X, e2Y+1);
    cout << "<"  << e2RightArm << e2RightArm << e2RightArm << e2Body<<"\\" ;
    gotoxy(e2X + 3, e2Y+2);
    cout << e2legs;
}
void eraseEnemy2()
{
    
    gotoxy(e2X, e2Y);
    cout << "      ";
    gotoxy(e2X, e2Y+1);
    cout <<"      ";
    gotoxy(e2X+ 1, e2Y+2);
    cout << "     ";

}
void moveEnemy2()
{
    changeDirectionEnemy2();
    eraseEnemy2();

    if (e2Direction == "right")
    {
        e2X = e2X + 2;    
        printEnemy2Right();
    }
    else if (e2Direction == "left")
    {
        e2X = e2X - 2;
        printEnemy2Left();
    }  

}
void changeDirectionEnemy2()
{
    if ( e2X == 83)
    {
        e2Direction = "left";
    }
    if ( e2X == 27)
    {
        e2Direction = "right";
    }
}
void collitionWithE2()
{
    if (getCharAtxy(e2X + 6, e1Y ) == '<' || getCharAtxy(e2X+6 , e2Y + 1) == '<' || getCharAtxy(e2X + 5, e1Y + 2) == '<'|| getCharAtxy(e2X + 4, e1Y + 2) == '<'|| getCharAtxy(e2X + 6, e1Y + 2) == '<'|| getCharAtxy(e2X -1  , e2Y ) == '>' || getCharAtxy(e2X - 1, e2Y + 1) == '>')
    {
        e2Health = e2Health - 1;
        if (e2Health == 0)
        {
            eraseEnemy2();
            score = score + 10;
            e2X=0;
            e2Y=0;
        }
    }

    if ((pX == e2X && pY == e2Y - 3) ||(pX + 2 == e2X && pY == e2Y + 3) ||(pX + 5 == e2X && pY == e2Y + 3) ||(pX - 1 == e2X+7 && pY+1 == e2Y + 1) || (pX -1 == e2X + 7 && pY == e2Y + 2) ||(pX+3  == e2X - 3 && pY == e2Y)||(pX+1  == e2X +1 && pY - 1 == e2Y + 3)||(pX  == e2X && pY-1 == e2Y+ 3)||(pX+3  == e2X + 3 && pY -1== e2Y + 3) || getCharAtxy(pX,pY -1)==e2legs|| getCharAtxy(pX+1,pY -1)==e2legs||(pX-1  == e2X + 6 && pY + 1== e2Y +1)||(pX-1  == e2X + 5 && pY + 1== e2Y  +1) )
    {
        pOldHealth = pHealth;
        pHealth = pHealth - 2;
        playerHit = 35;
        erasePlayer();
        pX= 50;
        pY = 6;
        printPlayer();
    }
        
    
}
        // portal work
void printPortal(int x, int y, int key)
{
    if(key!= 0)
        cout << "\033[38;5;160m";
    else
        cout << "\033[38;5;118m";

    gotoxy(x,y);
    cout << char(177);
    gotoxy(x+1,y);
    cout << char(177);
    gotoxy(x+2,y);
    cout << char(177);
    gotoxy(x+3,y);
    cout << char(177);
    gotoxy(x+4,y);
    cout << char(177);
}
void erasePortal(int x, int y)
{

    gotoxy(x,y);
    cout << " ";
    gotoxy(x+1,y);
    cout << " ";
    gotoxy(x+2,y);
    cout << " ";
    gotoxy(x+3,y);
    cout << " ";
    gotoxy(x+4,y);
    cout << " ";
}
void portal1()
{
    printPortal(29,9,e1Health);

    if ((e1Health == 0) && ((pX == 29&& pY ==10)||(pX == 30&& pY ==10)||(pX == 31&& pY ==10)||(pX == 32&& pY ==10)||(pX == 33&& pY ==10)))
    {
        erasePlayer();
        pX = 31;
        pY = 6;
        printPlayer();
        portal1Status = true;
    }
}
void landmines()
{
    int landmine;
    landmine = randomNumGenerator(40);
    cout << "\033[38;5;160m";
    gotoxy(lastMineLocation, 8);
    cout << " ";
    if (getCharAtxy(landmine, 8) == ' ')
    {
        gotoxy(landmine , 8);
        cout << "o";
        lastMineLocation = landmine;
    }
    
    gotoxy(41, 9);
    cout << "\033[38;5;160m%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
    
}
void cheakLandmineCollision()
{
    if (getCharAtxy(pX+3, pY+2) == 'o' ||getCharAtxy(pX+1, pY+2) == 'o' ||getCharAtxy(pX- 1, pY+2) == 'o')
    {
        pOldHealth = pHealth;
        pHealth = pHealth - 1;
        playerHit = 35;
        erasePlayer();
        pX = 34;
        pY = 10;
        printPlayer();
    }
}
int randomNumGenerator (int min)
{
    int result = 0;
    srand(static_cast<unsigned int>(time(0)));
     result = rand() % ( 28) + 1;
     result = min + result;

     return result;
}
void starHealthDetection()
{
    if (GetAsyncKeyState(VK_LEFT) && getCharAtxy(pX - 1 , pY) =='*')
        {
            pOldHealth = pHealth;
            pHealth = pHealth - 1;
            playerHit = 35;
            
        }
        if (GetAsyncKeyState(VK_RIGHT)&& getCharAtxy(pX + 3 , pY) =='*')
        {
            pOldHealth = pHealth;
            pHealth = pHealth - 1;
            playerHit = 35;
            
        }
        if (GetAsyncKeyState(VK_UP)&& getCharAtxy(pX + 1 , pY - 1) =='*')
        {
            pOldHealth = pHealth;
            pHealth = pHealth - 1;
            playerHit = 35;
            
        }
        if (GetAsyncKeyState(VK_DOWN)&& getCharAtxy(pX + 1 , pY + 3) =='*')
        {
            pOldHealth = pHealth;
            pHealth = pHealth - 1;
            playerHit = 35;
 
        }
}
void portal2()
{
    if (portal2Inactive == false)
    {
        printPortal(78,9,portal2Key);
    }
    portal2keymain();
    if ((portal2Key == 0) && ((pX == 78&& pY ==6)||(pX == 79&& pY ==6)||(pX == 80&& pY ==6)||(pX == 81&& pY ==6)||(pX == 82&& pY ==6)))
    {
        erasePortal(78,9);
        portal2Inactive = true;
    }
}
void printPortal2Key()
{
    
    gotoxy(22, 1);
    cout <<char (186)<<char (233) <<char (186);
    gotoxy(22, 2);
    cout <<char (186)<<char (233) <<char (186);
    gotoxy(22, 3);
    cout <<char (186)<<char (233) <<char (186);
}
void erasePortal2Key()
{
    gotoxy(22, 1);
    cout <<"   ";
    gotoxy(22, 2);
    cout <<"   ";
    gotoxy(22, 3);
    cout <<"   ";
}
void portal2keymain()
{
    if (getCharAtxy(pX - 1, pY) ==char(186))
    {
        erasePortal2Key();
        score = score + 5;
        portal2Key = 0;
    }
}
void printMedikit()
{
    
    gotoxy(67, 22);
    cout <<"\033[38;5;15m"<<char (186)<<"\033[38;5;40m+++\033[38;5;15m" <<char (186);
    gotoxy(67, 23);
    cout << "\033[38;5;15m"<<char (186)<<"\033[38;5;40m+++\033[38;5;15m"<<char (186);
}
void eraseMedikit()
{
    gotoxy(67, 22);
    cout <<"     ";
    gotoxy(67, 23);
    cout <<"     ";
}
void MedikitFunction()
{
    if (getCharAtxy(pX - 1, pY+ 1) ==char(186))
    {
        eraseMedikit();
        score = score + 20;
        gotoxy(125, 4);
        cout << "\033[38;5;14mMedikit And Ttreasure is found\033[38;5;231m.";
        medikit = 0;
        if (pHealth < 10)
        {
            pOldHealth = pHealth;
            pHealth = pHealth + 6;
        }
        else if (pHealth > 10 && pHealth<=15)
        {
            pOldHealth = pHealth;
            pHealth = pHealth + 4;
        }
        else if (pHealth < 15 && pHealth <=18 )
        {
            pOldHealth = pHealth;
            pHealth = pHealth + 2;
        }
    }
}
void portal3()
{
    if (portal3Inactive == false)
    {
        printPortal(92,9,medikit);
        printPortal(91,1,medikit);

    }
    if (((pX == 92 && pY ==11)||(pX == 93&& pY ==11)||(pX == 94&& pY ==11)||(pX == 95&& pY ==11)||(pX == 96&& pY ==11)))
    {
        erasePortal(92,9);
        medikit = 0;
        portal3Inactive = true;
        erasePlayer();
        gotoxy(125, 4);
        cout << "                               ";
        pX = 91;
        pY = 2;
        printPlayer();
    }
}

int randomNumGeneratorLaserL (int min, int mod)
{
    int result = 0;
    srand(static_cast<unsigned int>(time(0)));
     result = rand() % ( mod) + 1;
     result = min - result;

     return result;
}
int randomNumGeneratorLaserR (int min, int mod)
{
    int result = 0;
    srand(static_cast<unsigned int>(time(0)));
     result = rand() % ( mod) + 1;
     result = min + result;

     return result;
}
void laser1()
{
    int laser;
    laser = randomNumGeneratorLaserL(118,28 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser1Location, 5);
    cout << " ";
    if (getCharAtxy(laser, 5) == ' ')
    {
        gotoxy(laser , 5);
        cout << "=";
        lastlaser1Location = laser;
    }
}
void laser2()
{
    int laser;
    laser = randomNumGeneratorLaserL(118,28 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser2Location, 6);
    cout << " ";
    if (getCharAtxy(laser, 6) == ' ')
    {
        gotoxy(laser , 6);
        cout << "=";
        lastlaser2Location = laser;
    }
}
void laser3()
{
    int laser;
    laser = randomNumGeneratorLaserR(105,16 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser3Location, 8);
    cout << " ";
    if (getCharAtxy(laser, 8) == ' ')
    {
        gotoxy(laser , 8);
        cout << "=";
        lastlaser3Location = laser;
    }
}
void laser4()
{
    int laser;
    laser = randomNumGeneratorLaserR(105,16 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser4Location, 9);
    cout << " ";
    if (getCharAtxy(laser, 9) == ' ')
    {
        gotoxy(laser , 9);
        cout << "=";
        lastlaser4Location = laser;
    }
}
void laser5()
{
    int laser;
    laser = randomNumGeneratorLaserL(118,18 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser5Location, 14);
    cout << " ";
    if (getCharAtxy(laser, 14) == ' ')
    {
        gotoxy(laser , 14);
        cout << "=";
        lastlaser5Location = laser;
    }
}
void laser6()
{
    int laser;
    laser = randomNumGeneratorLaserL(118,18 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser6Location, 15);
    cout << " ";
    if (getCharAtxy(laser, 15) == ' ')
    {
        gotoxy(laser , 15);
        cout << "=";
        lastlaser6Location = laser;
    }
}
void laser7()
{
    int laser;
    laser = randomNumGeneratorLaserR(105,16 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser7Location, 20);
    cout << " ";
    if (getCharAtxy(laser, 20) == ' ')
    {
        gotoxy(laser , 20);
        cout << "=";
        lastlaser7Location = laser;
    }
}
void laser8()
{
    int laser;
    laser = randomNumGeneratorLaserR(105,16 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser8Location, 21);
    cout << " ";
    if (getCharAtxy(laser, 21) == ' ')
    {
        gotoxy(laser , 21);
        cout << "=";
        lastlaser8Location = laser;
    }
}
void laser9()
{
    int laser;
    laser = randomNumGeneratorLaserR(105,16 );
    cout << "\033[38;5;160m";
    gotoxy(lastlaser9Location, 22);
    cout << " ";
    if (getCharAtxy(laser, 22) == ' ')
    {
        gotoxy(laser , 22);
        cout << "=";
        lastlaser9Location = laser;
    }
}
void cheakLaserCollition()
{
    if (getCharAtxy(pX+3, pY+2) == '='||getCharAtxy(pX- 1, pY+1) == '='||getCharAtxy(pX+ 3, pY) == '='||getCharAtxy(pX+ 3, pY+1) == '='||getCharAtxy(pX- 1, pY) == '='||getCharAtxy(pX- 1, pY+2) == '='||getCharAtxy(pX+ 3, pY+2) == '=')
    {
        pOldHealth = pHealth;
        pHealth = pHealth - 1;
        playerHit = 35;
    }
}