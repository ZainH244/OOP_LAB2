#include <iostream>
using namespace std;

class tictac{
private:
    int board[3][3];

public:
    tictac() {
        clearboard();
    }
    void clearboard() {
        for(int i=0;i<3;i++)
            for(int j=0;j<3;j++)
                board[i][j]=0;
    }
    void to_string() const{
        for(int i=0;i<3;i++) {
            for(int j=0;j<3;j++) {
                cout<<board[i][j];
                if(j<2){
				 cout<<" | ";
			}
            }
            cout<<endl;
            if(i<2){
			cout<<"-----------"<<endl;
		}
        }
    }

    bool move(int player,int row,int col) {
        if(row<0 || row>2 || col<0 || col>2)
            return false;

        if (board[row][col]==0) {
            board[row][col]=player;
            return true;
        }
        return false;
    }

    int games() const{
        for(int i=0; i<3; i++) {
            if (board[i][0]!=0 &&board[i][0]==board[i][1] && board[i][1]==board[i][2])
                return board[i][0];

            if (board[0][i]!=0 && board[0][i]==board[1][i] && board[1][i]==board[2][i])
                return board[0][i];
        }
        if (board[0][0]!=0 && board[0][0]==board[1][1] && board[1][1]==board[2][2])
            return board[0][0];

        if (board[0][2]!=0 && board[0][2]==board[1][1] && board[1][1]==board[2][0])
            return board[0][2];

        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(board[i][j]==0){
                	return 0;
				}
        }
}

        return 3;
    }
};

int main() {
    tictac game;
    int player=1;
    int row,col;

    cout<<"Welcome to TicTacToe"<<endl;

    while (true){
        game.to_string();
        cout<< "\nplayer "<<player<<" move (row col): ";
        cin>>row>>col;

        if(!game.move(player,row,col)) {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        int status=game.games();
        if (status==1 || status==2) {
            game.to_string();
            cout<<"\nplayer "<<status<<" wins!\n";
            break;
        }
        else if(status==3){
            game.to_string();
            cout<<"\nGame is a draw!\n";
            break;
        }

        player=(player == 1) ? 2:1;
    }

    return 0;
}
