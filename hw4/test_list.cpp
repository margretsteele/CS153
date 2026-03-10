/*
  File: test_list.cpp
  Author: Margret Steele
  This is the implimentation of the test_list.h class 
*/
#include "test_list.h" 
#include "list.h"
#include <stdexcept>
#include<iostream>
using std::out_of_range;

CPPUNIT_TEST_SUITE_REGISTRATION(Test_List);
const int TEST_MAX = 500;
void Test_List::test_default_constructor()
{
  List<int> l;
  cout << "TESTING DEFAULT CONSTRCTOR: " << endl;
 
  cout << "Checking size is zero: ";
  CPPUNIT_ASSERT(l.size() == 0);
  cout << "PASSED." << endl;
  
  cout << "Checking that there is nothing in the list: ";
  CPPUNIT_ASSERT(l.empty() == true);
  cout << "PASSED." << endl;
 
}
void Test_List::test_copy_constructor()
{
  List<int> l;
  cout << "TESTING COPY CONSTRUCTOR!" << endl;
  
  cout << "Checking to see that all the elements are the same: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    l.push_front(i);
  }  
  List<int> a(l);
  List<int>::Iterator j;
  List<int>::Iterator k;
  for (j = l.begin(), k = a.begin(); j != l.end(); j++, k++)
  {
    CPPUNIT_ASSERT (*j == *k);
  }
  cout << "PASSED." << endl;
  
  cout << "Checking that the sizes are the same: ";
  CPPUNIT_ASSERT(l.size() == a.size());
  cout << "PASSED." << endl;
  
  cout << "Checking to see if we can copy over an empty list: ";
  l.clear();
  List<int> b(l);
  for (j = l.begin(), k = b.begin(); j != l.end(); j++, k++)
  {
    CPPUNIT_ASSERT (*j == *k);
  }
  cout << "PASSED." << endl;
  
  cout << "Checking that the sizes are the same: ";
  CPPUNIT_ASSERT(l.size() == b.size());
  cout << "PASSED." << endl;
}
void Test_List::test_push_front()
{
  List<int> a;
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
void Test_List::test_pop_front()
{
  List<int> a;
  cout << "TESTING POP FRONT!" << endl;
  
  cout << "Checking popping off one item: ";
  a.push_front(1);
  a.pop_front();
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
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
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  cout << "Checking popping off of an empty list: ";
  a.clear();
  a.pop_front();
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
}
void Test_List::test_push_back()
{
  List<int> a;
  cout << "TESTING PUSH BACK!" << endl;
  
  cout << "Checking pushing on one item: ";
  a.push_back(1);
  CPPUNIT_ASSERT(a.size() == 1);
  CPPUNIT_ASSERT(a.back() == 1);
  cout << "PASSED." << endl;
  
  a.clear();
  
  cout << "Checking pushing on many items: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_back(i);
  } 
  CPPUNIT_ASSERT(a.size() == TEST_MAX);
  CPPUNIT_ASSERT(a.back() == (TEST_MAX-1));
  cout << "PASSED." << endl;
}
void Test_List::test_pop_back()
{
  List<int> a;
  cout << "TESTING POP BACK!" << endl;
  
  cout << "Checking popping off one item: ";
  a.push_back(1);
  a.pop_back();
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  a.clear();
  
  cout << "Checking popping off many items: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_back(i);
  } 
  for(int j = a.size();  j > 0; j--)
  {
    a.pop_back();
  } 
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  cout << "Checking popping off of an empty list: ";
  a.clear();
  a.pop_back();
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
}
void Test_List::test_remove()
{
  List<int> a;
  cout << "TESTING REMOVE!" << endl;
  
  cout << "Checking removing only item in list: ";
  a.push_back(1);
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);   
  cout << "PASSED." << endl;
  a.clear();
  
  cout << "Checking removing an item from a list entirely made of one " << 
          "thing: ";
  a.push_front(1);
  a.push_front(1);
  a.push_front(1);
  a.remove(1);
  CPPUNIT_ASSERT(a.empty() == true);   
  cout << "PASSED." << endl; 
   
  cout << "Checking removing from an empty list: ";
  a.clear();
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 0);

  a.clear();
  
  cout << "Checking to remove scatted items: " ;
  a.push_front(1);
  a.push_back(2);
  a.push_front(3);
  a.push_back(2);
  a.push_front(1);
  a.push_front(6);
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 4);
  CPPUNIT_ASSERT(a.front() == 6);
  cout << "PASSED." << endl;
  
  cout << "Checking removing repeatedly: ";
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 4);
  CPPUNIT_ASSERT(a.front() == 6);
  cout << "PASSED." << endl;
  
  a.clear();
  cout << "Checking removing consecutive items: ";
  a.push_front(1);
  a.push_front(2);
  a.push_back(1);
  a.push_back(1);
  a.push_back(3);
  a.push_front(5);
  a.push_front(5);
  a.remove(1);
  CPPUNIT_ASSERT(a.size() == 4);
  CPPUNIT_ASSERT(a.front() == 5);
  CPPUNIT_ASSERT(a.back() == 3);
  cout << "PASSED." << endl;
  
}
void Test_List::test_front_read()
{
  List<int> a;
  cout << "TESTING FRONT (READ)!" << endl;
  
  a.clear();
  cout << "Checking that front returns only the front item: ";
  a.push_front(1);
  a.push_front(2);
  a.push_front(3);
  CPPUNIT_ASSERT( a.front() == 3);
  cout << "PASSED." << endl;

}
void Test_List::test_front_write()
{
   List<int> a;
  cout << "TESTING FRONT (WRITE)!" << endl;
  
  a.clear();
  cout << "Checking that front returns only the front item: ";
  a.push_front(1);
  a.push_back(2);
  a.push_front(3);
  CPPUNIT_ASSERT( a.front() == 3);
  cout << "PASSED." << endl;
}
void Test_List::test_back_read()
{
  List<int> a;
  cout << "TESTING BACK (READ)!" << endl;
  
  a.clear();
  cout << "Checking that back returns only the back item: ";
  a.push_front(1);
  a.push_back(2);
  a.push_front(3);
  CPPUNIT_ASSERT( a.back() == 2);
  cout << "PASSED." << endl;
}
void Test_List::test_back_write()
{
  List<int> a;
  cout << "TESTING BACK (WRITE)!" << endl;
  
  a.clear();
  cout << "Checking that back returns only the back item: ";
  a.push_front(1);
  a.push_back(2);
  a.push_front(3);
  CPPUNIT_ASSERT( a.back() == 2);
  cout << "PASSED." << endl;
}
void Test_List::test_clear()
{
  List<int> a;
  cout << "TESTING CLEAR!" << endl;
  
  cout << "Checking that clear emptys the list: ";
  a.push_front(1);
  a.push_back(1);
  a.push_front(1);
  a.clear();
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  
  cout << "Checking to see that you can clear a list multiple times: ";
  a.clear();
  a.clear();
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;;
}
void Test_List::test_size()
{
  List<int> a;
  cout << "TESTING SIZE!" << endl;
  cout << "Checking that empty size is zero: ";
  CPPUNIT_ASSERT(a.size() == 0);
  cout << "PASSED." << endl;
  
  cout << "Checking that size increases properly: ";
  a.push_front(1);
  a.push_back(2);
  a.push_front(3);
  CPPUNIT_ASSERT(a.size() == 3);
  cout << "PASSED." << endl;
  
  cout << "Checking that size decreases properly: ";
  a.pop_front();
  a.pop_back();
  CPPUNIT_ASSERT(a.size() == 1);
  cout << "PASSED." << endl;
}
void Test_List::test_empty()
{
  List<int> a;
  cout << "TESTING EMPTY!" << endl;
  
  cout << "Checking to see if it returns true when empty: ";
  a.clear();
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  cout << "Checking to see if it returns false when not empty: ";
  a.push_back(1);
  CPPUNIT_ASSERT(a.empty() == false);
  cout << "PASSED." << endl;
}
void Test_List::test_iterator()
{
  List<int> a;
  List<int>::Iterator j;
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
void Test_List::test_assignment_operator()
{
  List<int> a;
  List<int> b;
  cout << "TESTING ASSIGNMENT OPERATOR!" << endl;
  
  cout << "Checking to see that all the elements are the same: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push_front(i);
  }  
  b = a;
  List<int>::Iterator j;
  List<int>::Iterator k;
  for (j = a.begin(), k = b.begin(); j != a.end(); j++, k++)
  {
    CPPUNIT_ASSERT (*j == *k);
  }
  cout << "PASSED." << endl;
  
  cout << "Checking that the sizes are the same: ";
  CPPUNIT_ASSERT(a.size() == b.size());
  cout << "PASSED." << endl;
}
