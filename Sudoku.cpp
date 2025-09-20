#include <bits/stdc++.h>
using namespace std;


/*  -->> Ex.

0 0 0 4 0 0 0 0 8
0 0 0 0 0 5 3 0 0
0 0 0 0 0 0 1 9 0
0 0 0 0 9 0 0 3 4
0 7 0 1 0 2 0 8 0
5 0 8 0 0 0 0 0 0
0 4 0 0 7 1 0 2 0
7 0 6 0 0 0 0 0 0
8 9 0 0 0 0 0 0 0

*/


// sudoku problem
const int Boardsize=9;
const int Cellsize=3;

int ans;
int Board[Boardsize][Boardsize];

bool check(int ch, int row, int col){
    // ch shoud not be in row--> check in row
    for(int r=0; r<Boardsize; r++){
        if(r!=row && Board[r][col]==ch) return false;
    }
    
    // ch shoud not be in col--> check in col
    for(int c=0; c<Boardsize; c++){
        if(c!=col && Board[row][c]==ch) return false;
    }
    
    // ch shoud not be in cell---> means if Boardsize is 4, then cell size will become 2*2
    // check in square
    int str=(row/Cellsize)*Cellsize;
    int stc=(col/Cellsize)*Cellsize;
    for(int dx=0; dx<Cellsize; dx++){
        for(int dy=0; dy<Cellsize; dy++){
            if(str+dx==row && stc+dy==col) continue;
            if(Board[str+dx][stc+dy]==ch) return false;
        }
    }
    
    return true;
}

void rec(int row, int col) {
    
	//base case
	if(col==Boardsize){
	    rec(row+1,0);
	    return;
	}
	
	if(row==Boardsize){
	   // ans++;
	   for(int i=0; i<Boardsize; i++){
	       for(int j=0; j<Boardsize; j++){
	           cout<<Board[i][j]<<" ";
	       }
	       cout<<endl;
	   }
	   
	   cout<<endl;
	   return;
	}
	
	//recursive case
	if(Board[row][col]==0) {
		for(int ch=1; ch<=Boardsize; ch++) {
			if(check(ch,row, col)) {
				Board[row][col]=ch;
				rec(row, col+1);
				Board[row][col]=0;
			}
		}
	} else {
	    if(check(Board[row][col],row, col)){
	        rec(row, col+1);
	    }
	}
}

int main() {
    
    ans=0;
	// first we will take input
	for(int i=0; i<Boardsize; i++) {
		for(int j=0; j<Boardsize; j++) {
			cin>>Board[i][j];
		}
	}

	rec(0,0);
// 	cout<<ans<<endl;

	return 0;
}
