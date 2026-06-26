#include<iostream>
#include<vector>
#include <climits>

using namespace std;

void display_board(vector<vector<char>>&grid){
    for(auto k : grid){
        for(auto p :k){
            cout<<p<<" ";
        }
        cout<<endl;
    }
}

void update_board(vector<vector<char>>&grid,int i,int j,bool& is_updated,int& turn){
    if(grid[i][j]!='.'){
        cout<<"Choose diffrent box"<<endl;
        return;
    }
    is_updated=true;
    if(turn==1){
        grid[i][j]='x';
        turn=0;
    }
    else{
        grid[i][j]='o';
        turn=1;
    }
}

char check_score(vector<vector<char>>&grid){

    for(int i=0;i<3;i++){
        int p1=0;
        int p2=0;
        for(int j=0;j<3;j++){
            if(grid[i][j]=='x') p1++;
            else if(grid[i][j]=='o') p2++;
        }
        if(p1==3){
            return 'x';
        }else if(p2==3){
            return 'o';
        }
    }

    for(int j=0;j<3;j++){
        int p1=0;
        int p2=0;
        for(int i=0;i<3;i++){
            if(grid[i][j]=='x') p1++;
            else if(grid[i][j]=='o') p2++;
        }
        if(p1==3){
            return 'x';
        }else if(p2==3){
            return 'o';
        }
    }
    for(int a=0;a<2;a++){
        int p1=0;
        int p2=0;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(a==0 && i==j){
                    if(grid[i][j]=='x') p1++;
                    else if(grid[i][j]=='o') p2++;
                }
                else if(a==1 && i+j==2){
                    if(grid[i][j]=='x') p1++;
                    else if(grid[i][j]=='o') p2++;
                }
            }
        }
        if(p1==3){
            return 'x';
        }else if(p2==3){
            return 'o';
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(grid[i][j]=='.'){
                return '.';
            }
        }
    }
    return 'd';
}
void undo(vector<vector<char>>&grid,int i,int j,int& turn){
    turn=1-turn;
    grid[i][j]='.';
}
int play_game(vector<vector<char>>&grid,int& turn,char& choice,bool& is_updated,bool is_maximizing){
    char score=check_score(grid);
    if(score==choice) return -1;
    else if(score=='d') return 0;
    else if(score!='.') return 1;

    int a,b;
    int best_score=INT_MIN;
    int curr_score=0;
    if(is_maximizing){
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(grid[i][j]=='.'){
                    update_board(grid,i,j,is_updated,turn);
                    curr_score=play_game(grid,turn,choice,is_updated,!is_maximizing);
                    if(curr_score>best_score){
                        best_score=curr_score;
                        a=i;
                        b=j;
                    }
                    undo(grid,i,j,turn);
                }
            }
        }
    }
    else {
        best_score = INT_MAX; 
        for(int i=0; i<3; i++){
            for(int j=0; j<3; j++){
                if(grid[i][j] == '.'){
                    update_board(grid, i, j, is_updated, turn);
                    curr_score = play_game(grid, turn, choice, is_updated, !is_maximizing);
                    if(curr_score < best_score){ 
                        best_score = curr_score;
                    }
                    undo(grid, i, j, turn);
                }
            }
        }
    }

    return best_score;
}
int main(){
    vector<vector<char>>grid(3,vector<char>(3,'.'));
    bool is_updated=false;
    bool is_completed=false;
    int i,j;
    int turn=1;
    char choice;
    
    cout<<"Plz choose ur sign"<<endl;

    cin>>choice;
    if(choice=='x') turn=1;
    else{
        turn=0;
    }
    char res='.';
    int curr_turn=turn;
    cout<<"Game Started"<<endl;

    while(!is_completed){
        if(curr_turn==turn){ 
            while(!is_updated){
                display_board(grid);
                cin>>i>>j;
                update_board(grid,i-1,j-1,is_updated,turn);
            }
            is_updated=false;
        }else{
            int best_score = INT_MIN;
            int best_row = -1;
            int best_col = -1;

            for(int row=0; row<3; row++){
                for(int col=0; col<3; col++){
                    if(grid[row][col] == '.'){
                        update_board(grid, row, col, is_updated, turn);
                        int move_score = play_game(grid, turn, choice, is_updated, false);
                        
                        undo(grid, row, col, turn);

                        if(move_score > best_score){
                            best_score = move_score;
                            best_row = row;
                            best_col = col;
                        }
                    }
                }
            }
            update_board(grid, best_row, best_col, is_updated, turn);
            is_updated = false;

        }
        res=check_score(grid);
        if(res!='.'){
            is_completed=true;
            if(res==choice) cout<<"You Won"<<endl;
            else if(res=='d') cout<<"Its a draw"<<endl;
            else cout<<"You Lose"<<endl;
        }
    }
    display_board(grid);
    cout<<"Match Over"<<endl;
    
    
    return 0;

}