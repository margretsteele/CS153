#include <iostream>
using namespace std;

bool queens(bool board[][8], int position, int queens)
{
    bool solved = false;

    if(queens > 7)
    {
        solved = true;
    }
    else if(position < 64)
    {
        if(valid(board, position))
        {
            board[position/8][position%8] = true;

            if(queens(board, position+1, queens+1))
            {
                solved = true;
            }

            board[position/8][position%8] = false;
        }

        if(!solved)
        {
            solved = queens(board, position+1, queens);
        }
    }

    return solved;
}

int main()
{
  int position = 0;
  bool board [8][8]; 

  queens(board, position, 0);
  return 0;
}



