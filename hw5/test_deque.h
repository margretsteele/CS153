/*  
  Class: Test_Deque
  Author: Margret Steele
  A class that allows for a way to test the class deque from a public 
  perspective
*/
#ifndef TEST_DEQUE_H
#define TEST_DEQUE_H
#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include<stdexcept>
using std::out_of_range;
#include<iostream>
using std::cout;
using std::endl;

#include"block.h"
#include"deque.h"

class Test_Deque : public CPPUNIT_NS::TestFixture
{
 public:
  Test_Deque();
 
 private:
  CPPUNIT_TEST_SUITE(Test_Deque);
  CPPUNIT_TEST(test_default_constructor);
  CPPUNIT_TEST(test_constructor);
  CPPUNIT_TEST(test_copy_constructor);
  CPPUNIT_TEST(test_push_front);
  CPPUNIT_TEST(test_push_back);
  CPPUNIT_TEST(test_pop_front);
  CPPUNIT_TEST(test_pop_back);
  CPPUNIT_TEST(test_clear);
  CPPUNIT_TEST(test_assignment_operator);
  CPPUNIT_TEST(test_bracket_write);
  CPPUNIT_TEST(test_bracket_read);
  CPPUNIT_TEST(test_size);
  CPPUNIT_TEST(test_block_size);
  CPPUNIT_TEST(test_empty);
  CPPUNIT_TEST_SUITE_END();

 protected:
  void test_default_constructor();
  void test_constructor();
  void test_copy_constructor();
  void test_push_front();
  void test_push_back();
  void test_pop_front();
  void test_pop_back();
  void test_clear();
  void test_assignment_operator();
  void test_bracket_write();
  void test_bracket_read();
  void test_size();
  void test_block_size();
  void test_empty();
};

#endif //TEST_DEQUE_H
