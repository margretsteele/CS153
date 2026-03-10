/*
  File: test_slist.cpp
  Author: Margret Steele
  This is the implimentation of the test_slist.h class 
*/
#include"test_slist.h"
#include"slist.h"
#include<iostream>
using namespace std;

CPPUNIT_TEST_SUITE_REGISTRATION (Test_slist);
const int TEST_MAX = 500;
void Test_slist::test_default_constructor()
{
  cout << "TESTING DEFAULT CONSTRUCTOR!" << endl;
  SList<int> a;
  cout << "Checking size is zero: ";
  CPPUNIT_ASSERT(a.size() == 0);
  cout << "PASSED." << endl;
  
  cout << "Checking that there is nothing in the list: ";
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  }

 
}
void Test_slist::test_copy_constructor()
{
  
  SList<int> a;
  cout << "TESTING COPY CONSTRUCTOR!" << endl;
  
  cout << "Checking to see that all the elements are the same: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_front(i);
  }  
  SList<int> b(a);
  SList<int>::Iterator j;
  SList<int>::Iterator k;
  for (j = a.begin(), k = b.begin(); j != a.end(); j++, k++)
  {
    CPPUNIT_ASSERT (*j == *k);
  }
  cout << "PASSED." << endl;
  
  cout << "Checking that the sizes are the same: ";
  CPPUNIT_ASSERT(a.size() == b.size());
  cout << "PASSED." << endl;
  
  cout << "Checking to see if we can copy over an empty list: ";
  a.clear();
  SList<int> c(a);
  for (j = a.begin(), k = c.begin(); j != a.end(); j++, k++)
  {
    CPPUNIT_ASSERT (*j == *k);
  }
  cout << "PASSED." << endl;
  
  cout << "Checking that the sizes are the same: ";
  CPPUNIT_ASSERT(a.size() == c.size());
  cout << "PASSED." << endl;
  
}
void Test_slist::test_push_front()
{
  SList<int> a;
  cout << "TESTING PUSH FRONT!" << endl;
  
  cout << "Checking pushing on one item: ";
  a.push_front(1);
  CPPUNIT_ASSERT(a.size() == 1);
  CPPUNIT_ASSERT(a.front() == 1);
  cout << "PASSED." << endl;
  
  a.clear();
  
  cout << "Checking pushing on many items: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_front(i);
  } 
  CPPUNIT_ASSERT(a.size() == TEST_MAX);
  CPPUNIT_ASSERT(a.front() == (TEST_MAX-1));
  cout << "PASSED." << endl;
  
}
void Test_slist::test_pop_front()
{
  SList<int> a;
  cout << "TESTING POP FRONT!" << endl;
  
  cout << "Checking popping off one item: ";
  a.push_front(1);
  a.pop_front();
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
  
  a.clear();
  
  cout << "Checking popping off many items: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_front(i);
  } 
  for(int j = a.size();  j > 0; j--)
  {
    a.pop_front();
  } 
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int k;
    k = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
  
  cout << "Checking popping off of an empty list: ";
  a.clear();
  try
  {
    a.pop_front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  }
}
void Test_slist::test_remove()
{
  SList<int> a;
  cout << "TESTING REMOVE!" << endl;
  
  cout << "Checking removing only item in list: ";
  a.push_front(1);
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  }   
  
  a.clear();
  
  cout << "Checking removing an item from a list entirely made of one " << 
          "thing: ";
  a.push_front(1);
  a.push_front(1);
  a.push_front(1);
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
   
  cout << "Checking removing from an empty list: ";
  a.clear();
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
  a.clear();
  
  cout << "Checking to remove scatted items: " ;
  a.push_front(1);
  a.push_front(2);
  a.push_front(1);
  a.push_front(2);
  a.push_front(1);
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 2);
  CPPUNIT_ASSERT(a.front() == 2);
  cout << "PASSED." << endl;
  
  cout << "Checking removing repeatedly: ";
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 2);
  CPPUNIT_ASSERT(a.front() == 2);
  cout << "PASSED." << endl;
 
}
void Test_slist::test_front_read()
{
  SList<int> a;
  cout << "TESTING FRONT (READ)!" << endl;
  
  a.clear();
  cout << "Checking that front returns only the front item: ";
  a.push_front(1);
  a.push_front(2);
  a.push_front(3);
  CPPUNIT_ASSERT( a.front() == 3);
  cout << "PASSED." << endl;
  
  a.clear();
  cout << "Checking that it throws an error if the list is empty: ";
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  }
}
void Test_slist::test_front_write()
{
  SList<int> a;
  cout << "TESTING FRONT (WRITE)!" << endl;
  
  a.clear();
  cout << "Checking that front returns only the front item: ";
  a.push_front(1);
  a.push_front(2);
  a.push_front(3);
  CPPUNIT_ASSERT( a.front() == 3);
  cout << "PASSED." << endl;
  
  a.clear();
  cout << "Checking that it throws an error if the list is empty: ";
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
}
void Test_slist::test_clear()
{
  SList<int> a;
  cout << "TESTING CLEAR!" << endl;
  
  cout << "Checking that clear emptys the list: ";
  a.push_front(1);
  a.push_front(1);
  a.push_front(1);
  a.clear();
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
  
  cout << "Checking to see that you can clear a list multiple time: ";
  a.clear();
  a.clear();
  CPPUNIT_ASSERT(a.size() == 0);
  try
  {
    int i;
    i = a.front();
    CPPUNIT_ASSERT(false);
  }
  catch(exception e) 
  {
    CPPUNIT_ASSERT(true);
    cout << "PASSED." << endl;
  } 
}
void Test_slist::test_size()
{
  SList<int> a;
  cout << "TESTING SIZE!" << endl;
  cout << "Checking that empty size is zero: ";
  CPPUNIT_ASSERT(a.size() == 0);
  cout << "PASSED." << endl;
  
  cout << "Checking that size increases properly: ";
  a.push_front(1);
  a.push_front(2);
  a.push_front(3);
  CPPUNIT_ASSERT(a.size() == 3);
  cout << "PASSED." << endl;
  
  cout << "Checking that size decreases properly: ";
  a.pop_front();
  a.pop_front();
  CPPUNIT_ASSERT(a.size() == 1);
  cout << "PASSED." << endl;
}
void Test_slist::test_empty()
{
  SList<int> a;
  cout << "TESTING EMPTY!" << endl;
  
  cout << "Checking to see if it returns true when empty: ";
  a.clear();
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  cout << "Checking to see if it returns false when not empty: ";
  a.push_front(1);
  CPPUNIT_ASSERT(a.empty() == false);
  cout << "PASSED." << endl;
  
}
void Test_slist::test_iterator()
{
  SList<int> a;
  SList<int>::Iterator j;
  int i;
  cout << "TESTING ITERATOR!" << endl;
 
  cout << "Checking being able to iterate through a list: ";
  for(i = TEST_MAX; i> 0; i--)
  {
    a.push_front(i);
  }
  for(i = 1, j = a.begin(); j != a.end(); i++, j++)
  {
    CPPUNIT_ASSERT(*j == i);
  }
  cout << "PASSED." << endl;
}
void Test_slist::test_assignment_operator()
{
  
  SList<int> a;
  SList<int> b;
  cout << "TESTING ASSIGNMENT OPERATOR!" << endl;
  
  cout << "Checking to see that all the elements are the same: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_front(i);
  }  
  b = a;
  SList<int>::Iterator j;
  SList<int>::Iterator k;
  for (j = a.begin(), k = b.begin(); j != a.end(); j++, k++)
  {
    CPPUNIT_ASSERT (*j == *k);
  }
  cout << "PASSED." << endl;
  
  cout << "Checking that the sizes are the same: ";
  CPPUNIT_ASSERT(a.size() == b.size());
  cout << "PASSED." << endl;
}
