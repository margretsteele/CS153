#include <iostream>
#include "sudoku.h"

bool solve_sudoku(int board[], int pos)
{
  if (pos == 81) 
  {
    return true;
  }
  if(board[pos] == 0)
  {
    for(int  value = 1;value <= 9;value++)
    {
       if(isValid(board,pos,value))
       {
          board[pos] = value;
          if(solve_sudoku(board, pos+1))
            return true;
          board[pos] = 0;
       }
    }
    return false;
  }
  else if (solve_sudoku(board,pos+1))
    return true;
  // else the board is unsolvable
  return false;
}


bool isValid(int board[], int pos, int value)
{
  return (isValidRow(board, pos, value)
          && isValidCol(board, pos, value)
          && isValidBlock(board, pos, value));
}

bool isValidRow(int board[], int pos, int value)
{
  //This math, is ridiculous. I looked at it for a while. And you see, I got tired of all of the 9's
    //so in retalliation, I say 3333333333.8.4.7.6!!!!!
  for (int i = pos / 9 * 9; i < pos / 9 * 9 + 9; i++)
  {
  //IS THIS SHIT A VALUE? YOU TELL ME CRACKA!!
    if (board[i] == value)
      return false; 
  }
  return true;
}

bool isValidCol(int board[], int pos, int value)
{
  for (int i = pos % 9; i < pos % 9 + 81; i+=9)
  {
    if (board[i] == value)
    return false;
  }
  return true;
}

bool isValidBlock(int board[], int pos, int value)
{
        // 0, 1, 2
        // 9, 10, 11
        // 18, 19, 20
  // find the position at place 0
  int column = pos%9;
  int row = pos / 9;
  int block_col = column % 3;
  int block_row = row % 3;
  int up_lf_row = row - block_row;
  int up_lf_col = column - block_col;
  int upper_left = 9*up_lf_row + up_lf_col;
  
  
  for (int i=upper_left;i<upper_left+3;i++)
  {
    if(board[i] == value)
      return false;
  }
  for (int i=upper_left+9;i<upper_left+9+3;i++)
  {
    if (board[i] == value)
      return false;
  }
  for (int i=upper_left+18;i<upper_left+18+3;i++)
  {
    if (board[i] == value)
      return false;
  }
  return true;
}

