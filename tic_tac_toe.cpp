#include <iostream>
#include <string>
#include <vector>
using namespace std;
void print_board(vector<string> board){
  cout<<board[0]<<"|"<<board[1]<<"|"<<board[2]<<endl;
  cout<<"-+-+-"<<endl;
  cout<<board[3]<<"|"<<board[4]<<"|"<<board[5]<<endl;
  cout<<"-+-+-"<<endl;
  cout<<board[6]<<"|"<<board[7]<<"|"<<board[8]<<endl;
}
bool check_winner(vector<string> board,string player){
    vector<vector<int>> conditions_to_win={
        {0,1,2},{3,4,5},{6,7,8}, // rows
        {0,3,6},{1,4,7},{2,5,8}, // columns
        {0,4,8},{2,4,6} // diagonals
    };
    for(auto i:conditions_to_win){
        if(board[i[0]] == player &&
           board[i[1]] == player &&
           board[i[2]] == player){
            return 1;
        }
    }
    return 0;
}
int main() {
    vector<string> board(9," ");
    print_board(board);
    string current_player="X";
    for(int turn=0;turn<9;turn++){
        print_board(board);
        int pos;
        cout<<"player "<<current_player<<", choose position(1-9) :";
        cin>>pos;
        // check if the position is already taken
        if(board[pos-1]!=" "){
            cout<<"position already taken!"<<endl;
            continue;
        }
        board[pos-1]=current_player;
        // check if the player has won
        if(check_winner(board,current_player)){
            print_board(board);
            cout<<"player "<<current_player<<" won!!"<<endl;
            return 0;
        }
        if(current_player=="X"){
            current_player="O";
        }
        else{
            current_player="X";
        }
    }
    print_board(board);
    cout<<"Its a draw!";
}







