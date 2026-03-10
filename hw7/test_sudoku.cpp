/*
  File: test_library.cpp
  Author: Margret Steele
  This is the implimentation of the test_library.h class 
*/

#include"test_sudoku.h"
using namespace std;

CPPUNIT_TEST_SUITE_REGISTRATION(Test_Sudoku);

void Test_Sudoku::test_sudoku()
{
  int puzzle[] = { 0, 1, 9, 0, 0, 2, 0, 0, 0,
                   8, 0, 0, 6, 9, 0, 0, 0, 0,
                   0, 5, 7, 4, 0, 0, 0, 0, 0,
                   0, 0, 3, 0, 0, 0, 0, 0, 7,
                   0, 0, 0, 3, 2, 5, 0, 0, 0,
                   4, 0, 0, 0, 0, 0, 8, 0, 0,
                   0, 0, 0, 0, 0, 8, 4, 5, 0,
                   0, 0, 0, 0, 5, 3, 0, 0, 8,
                   0, 0, 0, 9, 0, 0, 6, 1, 0 };
                   
                   
  int puzzle3[] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0,
                    0, 0, 0, 0, 0, 0, 0, 0, 0 };
  solve_sudoku(puzzle);
  solve_sudoku(puzzle3);
}
