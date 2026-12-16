
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
#include<windows.h>
using namespace std;

////          камень    ножницы   бумага
//   камень   0          1         -1
//   ножницы   -1         0        1
//    бумага   1          -1       0

enum item{Rock,Paper,Scissors};
int matrix[3][3] = { { 0,1,-1 },{ -1,0,1 },{ 1,-1,0 } };
int win = 0;
int lose = 0;

void game(item a, item b) {

    if (matrix[a][b] == 1) {
        win++;
    }
    else if (matrix[a][b] == -1) {
        lose++;
    }
    
    

}







int main() {

    setlocale(LC_ALL, ".UTF-8");
    game(Rock, Paper);
    game(Scissors, Paper);
    cout << "СЧЕТ" << endl;
    cout << win << ":" << lose;
    



    
        
        
    
   

























    return 0;
}