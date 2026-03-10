/*  
  Class: Test_Library
  Author: Margret Steele
  A class that allows for a way to test the class library from a public 
  perspective
*/

#ifndef TEST_LIBRARY_H
#define TEST_LIBRARY_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include<stdexcept>
#include"library.h"
#include<iostream>
using std::out_of_range;
using std::cout;
using std::endl;

class Test_Library : public CPPUNIT_NS::TestFixture
{ 
  private:
  CPPUNIT_TEST_SUITE(Test_Library);
  CPPUNIT_TEST(test_quick_sort);
  CPPUNIT_TEST(test_merge_sort);
  CPPUNIT_TEST_SUITE_END();
  
  protected:
  void test_quick_sort();
  void test_merge_sort();
};

#endif //TEST_LIBRARY_H

