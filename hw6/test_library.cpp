/*
  File: test_library.cpp
  Author: Margret Steele
  This is the implimentation of the test_library.h class 
*/

#include"test_library.h"
#include<vector>
#include<stack>
using std::vector;
using std::stack;
using namespace std;

CPPUNIT_TEST_SUITE_REGISTRATION(Test_Library);

void Test_Library::test_quick_sort()
{
  vector<int> v;
  v.push_back(1);
  v.push_back(72);
  v.push_back(0);
  v.push_back(10);
  v.push_back(9);
  v.push_back(5);

  quick_sort(v);

  CPPUNIT_ASSERT(v[0] == 0);
  CPPUNIT_ASSERT(v[1] == 1);
  CPPUNIT_ASSERT(v[2] == 5);
  CPPUNIT_ASSERT(v[3] == 9);
  CPPUNIT_ASSERT(v[4] == 10);
  CPPUNIT_ASSERT(v[5] == 72);

  v.clear();
  quick_sort(v);

  v.clear();

  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);

  quick_sort(v);

  CPPUNIT_ASSERT(v[0] == 1);
  CPPUNIT_ASSERT(v[1] == 1);
  CPPUNIT_ASSERT(v[2] == 1);
  CPPUNIT_ASSERT(v[3] == 1);
  CPPUNIT_ASSERT(v[4] == 1);
  CPPUNIT_ASSERT(v[5] == 1);


  v.clear();

  v.push_back(72);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);

  quick_sort(v);

  CPPUNIT_ASSERT(v[0] == 1);
  CPPUNIT_ASSERT(v[1] == 1);
  CPPUNIT_ASSERT(v[2] == 1);
  CPPUNIT_ASSERT(v[3] == 1);
  CPPUNIT_ASSERT(v[4] == 1);
  CPPUNIT_ASSERT(v[5] == 72);


  v.clear();
 
  v.push_back(2);
  v.push_back(61);
  v.push_back(8000);
  v.push_back(10);
  v.push_back(21);
  v.push_back(1);

  quick_sort(v);

  CPPUNIT_ASSERT(v[0] == 1);
  CPPUNIT_ASSERT(v[1] == 2);
  CPPUNIT_ASSERT(v[2] == 10);
  CPPUNIT_ASSERT(v[3] == 21);
  CPPUNIT_ASSERT(v[4] == 61);
  CPPUNIT_ASSERT(v[5] == 8000);


}

void Test_Library::test_merge_sort()
{
  vector<int> v;
  v.push_back(1);
  v.push_back(72);
  v.push_back(0);
  v.push_back(10);
  v.push_back(9);
  v.push_back(5);

  merge_sort(v);

  CPPUNIT_ASSERT(v[0] == 0);
  CPPUNIT_ASSERT(v[1] == 1);
  CPPUNIT_ASSERT(v[2] == 5);
  CPPUNIT_ASSERT(v[3] == 9);
  CPPUNIT_ASSERT(v[4] == 10);
  CPPUNIT_ASSERT(v[5] == 72);
  
  v.clear();
  
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);

  merge_sort(v);

  CPPUNIT_ASSERT(v[0] == 1);
  CPPUNIT_ASSERT(v[1] == 1);
  CPPUNIT_ASSERT(v[2] == 1);
  CPPUNIT_ASSERT(v[3] == 1);
  CPPUNIT_ASSERT(v[4] == 1);
  CPPUNIT_ASSERT(v[5] == 1);
  
  
  v.clear();
  
  v.push_back(72);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);
  v.push_back(1);

  merge_sort(v);

  CPPUNIT_ASSERT(v[0] == 1);
  CPPUNIT_ASSERT(v[1] == 1);
  CPPUNIT_ASSERT(v[2] == 1);
  CPPUNIT_ASSERT(v[3] == 1);
  CPPUNIT_ASSERT(v[4] == 1);
  CPPUNIT_ASSERT(v[5] == 72);
  
  v.clear();

  v.push_back(2);
  v.push_back(61);
  v.push_back(8000);
  v.push_back(10);
  v.push_back(21);
  v.push_back(1);

  merge_sort(v);

  CPPUNIT_ASSERT(v[0] == 1);
  CPPUNIT_ASSERT(v[1] == 2);
  CPPUNIT_ASSERT(v[2] == 10);
  CPPUNIT_ASSERT(v[3] == 21);
  CPPUNIT_ASSERT(v[4] == 61);
  CPPUNIT_ASSERT(v[5] == 8000);

}
