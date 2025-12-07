#include <iostream>
#include <vector>
using namespace std;

void displaySeats(const vector<vector<char>>& seats){
     int rows = seats.size();
     int cols = seats[0].size();

     for(int i=0; i<rows ; i++){
       for(int j=0; j<cols; j++){
        cout << "(" << i+1 << "-" << j+1 << " " << seats[i][j] << ")" ;
       }
       cout << endl;
    }
}
int main(){
     int R,C;
       cout << "enter rows:"<<endl;
       cin >> R;
       cout << "enter columns:"<<endl;
       cin >> C;

       vector<vector<char>> seats(R,vector<char>(C,'A'));

       displaySeats(seats);

       while(true) {
        int r,c;
        cout << "enter row and col to book:" ;
        cin >> r >> c;
        if(r==0 && c==0)
            break;

        if(r<1 || r>R || c<1 || c>C ){
            cout <<"Invalid seat.";
             continue;
        }
        if (seats[r-1][c-1]=='R'){
            cout << "already reserved seat"<<endl;
        }
        else {
            (seats[r-1][c-1]=='R');
            cout << " Seat reserved.Congrats!!"<<endl;
        }
        cout << "updated seat layout:"<<endl;
        displaySeats(seats);
    }
    return 0;
}




