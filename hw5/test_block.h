/*  
  Class: Test_Block
  Author: Margret Steele
  A class that allows for a way to test the class block from a public 
  perspective
*/
#ifndef TEST_BLOCK_H
#define TEST_BLOCK_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include<stdexcept>
using std::out_of_range;
#include<iostream>
using std::cout;
using std::endl;

#include"block.h"

class Test_Block : public CPPUNIT_NS::TestFixture
{
 public:
  Test_Block();
 
 private:
  CPPUNIT_TEST_SUITE(Test_Block);
  CPPUNIT_TEST(test_default_constructor);
  CPPUNIT_TEST(test_init_constructor);
  CPPUNIT_TEST(test_copy_constructor);
  CPPUNIT_TEST(test_push_front);
  CPPUNIT_TEST(test_push_back);
  CPPUNIT_TEST(test_pop_front);
  CPPUNIT_TEST(test_pop_back);
  CPPUNIT_TEST(test_clear);
  CPPUNIT_TEST(test_brackets);
  CPPUNIT_TEST(test_size);
  CPPUNIT_TEST(test_max_size);
  CPPUNIT_TEST(test_ffull);
  CPPUNIT_TEST(test_bfull);
  CPPUNIT_TEST(test_empty);
  CPPUNIT_TEST_SUITE_END();

 protected:
  void test_default_constructor();
  void test_init_constructor();
  void test_copy_constructor();
  void test_push_front();
  void test_push_back();
  void test_pop_front();
  void test_pop_back();
  void test_clear();
  void test_brackets();
  void test_size();
  void test_max_size();
  void test_ffull();
  void test_bfull();
  void test_empty();
};

#endif 
