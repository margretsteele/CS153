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
 	  CPPUNIT_TEST(test_insert);
	  CPPUNIT_TEST(test_remove);
    CPPUNIT_TEST(test_copy_constructor);
    CPPUNIT_TEST(test_InOI);
    CPPUNIT_TEST(test_PreOI);
    CPPUNIT_TEST(test_PostOI);
	  CPPUNIT_TEST(test_pre_search);
	  CPPUNIT_TEST(test_in_search);
	  CPPUNIT_TEST(test_post_search);
    CPPUNIT_TEST_SUITE_END(); 

  protected:
	  void test_insert();
	  void test_remove();
    void test_copy_constructor();
    void test_InOI();
    void test_PreOI();
    void test_PostOI();
	  void test_pre_search();
	  void test_in_search();
	  void test_post_search();
};

#endif //TEST_BST
