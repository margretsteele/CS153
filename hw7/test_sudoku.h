/*  
  Class: Test_sudoku.h
  Author: Margret Steele
  A class that allows for a way to test the sudoku from a public 
  perspective
*/

#ifndef TEST_SUDOKU_H
#define TEST_SUDOKU_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include<stdexcept>
#include"sudoku.h"
#include<iostream>
using std::out_of_range;
using std::cout;
using std::endl;

class Test_Sudoku : public CPPUNIT_NS::TestFixture
{ 
  private:
  CPPUNIT_TEST_SUITE(Test_Sudoku);
  CPPUNIT_TEST(test_sudoku);
  CPPUNIT_TEST_SUITE_END();
  
  protected:
  void test_sudoku();
};

#endif //TEST_SUDOKU_H


