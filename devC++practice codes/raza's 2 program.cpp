#include <iostream>
#include <conio.h>
#include <cstdlib>
//#include <ctime>

using namespace std;

int main() {
    system ("color 3F");         
    int nrow = 11,ncol = 15, score = 0;
    int X = 5, Y = 7, px = 9, py = 4;
  //  srand(time(0));
    char choice, ch=3;
    int s=0, e=0, w=0, n=0;

    while (true) {
        system("cls");
        cout<<"\t\t\t\t*******************\n";
        cout<<"\t\t\t\tWELCOME TO THE GAME\n";
        cout<<"\t\t\t\t*******************\n";
    cout<<"INSTRUCTIONS :\n";
    cout<<"PRESS Q FOR QUIT\n";
    cout<<"PRESS S FOR SOUTH \n";
    cout<<"PRESS N FOR NORTH\n";
    cout<<"PRESS E FOR EAST\n";
    cout<<"PRESS W FOR WEST\n\n";  
    cout<<"current position : "<<"s="<<s<<" e="<<e<<" w="<<w<<" n="<<n;
    cout<<"\t\t\t\tSCORE = "<<score;    
        cout << "\n";
        for (int i = 0; i < nrow; i++) {
            cout << "\t\t\t\t";
            for (int j = 0; j < ncol; j++) {
                if (i == X && j == Y) {
                cout<<'X';
                } else if (i == px && j == py) {
                    cout << ch;
                } else {
                    if (i == 5 || j == 7)
                        cout << '.';
                    else
                        cout << ' ';
                }
            }
            cout << endl;
        }
        choice = getch();

        if (choice == 'q') {
            cout << "GAME is over! Your final score is: " << score << endl;
            break;
        } else if (choice == 'n' && X > 0) {
            X--;
            n++;
            s--;
        } else if (choice == 's' && X < 10) {
            X++;
            s++;
            n--;
        } else if (choice == 'e' && Y < 14) {
            Y++;
            e++;
            w--;
        } else if (choice == 'w' && Y > 0) {
            Y--;
            w++;
            e--;
        }

       
        if (X == px && Y == py) {
            score++;
            px = rand() % nrow;
            py = rand() % ncol;
        }
    }

    return 0;
}
