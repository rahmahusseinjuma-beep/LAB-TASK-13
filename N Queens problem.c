#include<stdio.h>
#include<math.h>
#define MAX 50

int board[MAX];
int n;

int place(int row, int column){
	for(int prevRow =0; prevRow<row; prevRow++){
		if(board[prevRow]==column)
		return 0;
		
		if(abs(board[prevRow]-column) == abs(prevRow-row))
		return 0;
	}
	return 1;
}

void printBoard(){
	printf("\n solution: \n");
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			if(board[i]==j)
			printf(" Q ");
			else
			printf(" . ");
		}
	printf("\n");
	}
}

int solveNqueen(int row){
	if(row == n){
	    printBoard();
    	return 1;
   }
	for(int col=0; col<n; col++){
		if(place(row,col)){
			board[row]=col;
			solveNqueen(row + 1);
		}
		
	}
	return 0;	
}

int main(){
	printf("Enter the number of queens: ");
	scanf("%d", &n);
	solveNqueen(0);
	return 0;
}