/*  
  Class: Test_Queue
  Author: Margret Steele
  A class that allows for a way to test the class queue from a public 
  perspective
*/
#ifndef TEST_QUEUE_H
#define TEST_QUEUE_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include<stdexcept>
using std::out_of_range;
#include<iostream>
using std::cout;
using std::endl;

#include"list.h"
#include"queue.h"

class Test_Queue : public CPPUNIT_NS::TestFixture
{
 
 private:
  CPPUNIT_TEST_SUITE(Test_Queue);
  CPPUNIT_TEST(test_push);
  CPPUNIT_TEST(test_pop);
  CPPUNIT_TEST_SUITE_END();

 protected:
  void test_push();
  void test_pop();
};

#endif //TEST_QUEUE_H
