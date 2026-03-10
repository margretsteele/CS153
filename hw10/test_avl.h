/*
  File: TEST_AVL_H
  Author: Margret Steele
  The is the header file for the class that is going to test AVL from 
    a public perspective
*/
#ifndef TEST_AVL_H
#define TEST_AVL_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include"avl.h"

class Test_avl : public CPPUNIT_NS::TestFixture
{
 private:
  CPPUNIT_TEST_SUITE(Test_avl);
  CPPUNIT_TEST(test_default_constructor);
	CPPUNIT_TEST(test_copy_constructor);
  CPPUNIT_TEST(test_insert);
  CPPUNIT_TEST(test_remove);
  CPPUNIT_TEST_SUITE_END();

 protected:
  void test_default_constructor();
	void test_copy_constructor();
	void test_insert();
	void test_remove(); 
};

#endif
