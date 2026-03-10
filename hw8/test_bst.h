/*
  File: TEST_BST_H
  Author: Margret Steele
  The is the header file for the class that is going to test BST from 
    a public perspective
*/

#ifndef TEST_BST_H
#define TEST_BST_H

#include <cppunit/extensions/HelperMacros.h>
#include <cppunit/config/SourcePrefix.h>
#include "bst.h"
#include "btn.h"

class Test_BST : public CPPUNIT_NS::TestFixture
{
  private:
    CPPUNIT_TEST_SUITE (Test_BST);
    CPPUNIT_TEST(test_constructor);
	  CPPUNIT_TEST(test_empty);
 	  CPPUNIT_TEST(test_insert);
	  CPPUNIT_TEST(test_remove);
	  CPPUNIT_TEST(test_clear);
    CPPUNIT_TEST_SUITE_END(); 

  protected:
	  void test_insert();
    void test_constructor();
	  void test_remove();
	  void test_clear();
	  void test_empty();
};

#endif //TEST_BST
