/*  
  Class: Test_list
  Author: Margret Steele
  A class that allows for a way to test the class slist from a public 
  perspective
*/
#ifndef TEST_LIST_H
#define TEST_LIST_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include<stdexcept>
using std::out_of_range;
#include<iostream>
using std::cout;
using std::endl;

#include"list.h"

class Test_List : public CPPUNIT_NS::TestFixture
{
 
 private:
  CPPUNIT_TEST_SUITE(Test_List);
  CPPUNIT_TEST(test_default_constructor);
  CPPUNIT_TEST(test_copy_constructor);
  CPPUNIT_TEST(test_push_front);
  CPPUNIT_TEST(test_pop_front);
  CPPUNIT_TEST(test_push_back);
  CPPUNIT_TEST(test_pop_back);
  CPPUNIT_TEST(test_remove);
  CPPUNIT_TEST(test_front_read);
  CPPUNIT_TEST(test_front_write);
  CPPUNIT_TEST(test_back_read);
  CPPUNIT_TEST(test_back_write);
  CPPUNIT_TEST(test_clear);
  CPPUNIT_TEST(test_size);
  CPPUNIT_TEST(test_empty);
  CPPUNIT_TEST(test_iterator);
  CPPUNIT_TEST(test_assignment_operator);
  CPPUNIT_TEST_SUITE_END();

 protected:
  void test_default_constructor();
  void test_copy_constructor();
  void test_push_front();
  void test_pop_front();
  void test_push_back();
  void test_pop_back();
  void test_remove();
  void test_front_read();
  void test_front_write();
  void test_back_read();
  void test_back_write();
  void test_clear();
  void test_size();
  void test_empty();
  void test_iterator();
  void test_assignment_operator();
};

#endif //TEST_LIST_H
