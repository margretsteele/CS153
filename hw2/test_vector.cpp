/*
  File: test_vector.cpp
  Author: Margret Steele
  This is the functions of the test_vector class, this allows me to test 
  the vector class.
*/

#include <stdexcept>
#include "test_vector.h"

CPPUNIT_TEST_SUITE_REGISTRATION (Test_vector);
Test_vector::Test_vector() {}	

void Test_vector::test_default_constructor()
{
  Vector<int> a;

  cout << endl << "TESTING DEFAULT CONSTRUCTOR" << endl;
  cout << "Checking that size is 0: ";
  CPPUNIT_ASSERT(a.size() == 0);
  cout << "PASSED" << endl;

  cout << "Checking that max_size is 1: "; 
  CPPUNIT_ASSERT(a.max_size() == 1);
  cout << "PASSED" << endl;
}

void Test_vector::test_push_back ()
{
  cout << endl << "TESTING PUSH BACK" << endl;
  Vector<int> v;

  cout << "Checking pushing on one item:" << endl;
  v.push_back(0);
  CPPUNIT_ASSERT(v.size()==1);
  CPPUNIT_ASSERT(v[0]==0);
  CPPUNIT_ASSERT(v.max_size()==1);
  cout << "PASSED" << endl;
  
  cout << "Checking pushing on two items:" << endl;
  v.push_back(69);
  CPPUNIT_ASSERT(v.size()==2);
  CPPUNIT_ASSERT(v[1]==69);
  CPPUNIT_ASSERT(v.max_size()==2);
  cout << "PASSED" << endl;
  
  cout << "Checking pushing on three items:" << endl;
  v.push_back(99);
  CPPUNIT_ASSERT(v.size()==3);
  CPPUNIT_ASSERT(v[2]==99);
  CPPUNIT_ASSERT(v.max_size()==4); 
  
  cout << "PASSED" << endl;
}

void Test_vector::test_pop_back()
{
  cout << endl << "TESTING POP BACK" << endl;
  
  Vector<int> v;
  
  cout << "Checking poping off one item:" << endl;
  v.push_back(0);
  CPPUNIT_ASSERT(v.size()==1);
  CPPUNIT_ASSERT(v.max_size()==1);
  v.pop_back();
  CPPUNIT_ASSERT(v.size()==0);
  CPPUNIT_ASSERT(v.max_size()==1);
  
  cout << "PASSED" << endl;
  
  cout << "Checking pop off from empty vector:" << endl; 
  v.clear();
  v.pop_back();
  CPPUNIT_ASSERT(v.size()==0);
  CPPUNIT_ASSERT(v.max_size()==1);
  cout << "PASSED" << endl;

  
  cout << "Checking that max_size automatically re-adjusts:" << endl;
  v.clear();  
  for(int i = 0; i < 9; i++)
  {
    v.push_back(i);
  }
  for(int i = 0; i < 7; i++)
  {
	v.pop_back();
  }
  CPPUNIT_ASSERT(v.max_size() == 4);
  cout<< "PASSED" << endl;
}

void Test_vector::test_clear ()
{
  cout << endl << "TESTING CLEAR" << endl;
  Vector<int> v;
  
  cout << "Adding on a bunch of stuff, then clearing it:" << endl;
  for(int i=0; i<10; i++)
  {
    v.push_back(i);
    CPPUNIT_ASSERT(v.size()==i+1);
    CPPUNIT_ASSERT(v[i]==i);
  }
  v.clear();
  CPPUNIT_ASSERT(v.size()==0);
  CPPUNIT_ASSERT(v.max_size()==1);
  cout<< "PASSED" << endl;
  
  cout << "Clearing an empty vector:"<< endl;
  v.clear();
  v.clear();
  CPPUNIT_ASSERT(v.size()==0);
  CPPUNIT_ASSERT(v.max_size()==1);
  cout << "PASSED" << endl;
}

void Test_vector::test_bracket_operator()
{
  cout << endl << "TESTING BRACKETS" << endl;
  Vector<int> v;

  cout << "Checking write exception: " << endl;
  v.clear();
  try
  {
    v[1] = 50;
    CPPUNIT_ASSERT(false);
  }
  catch(out_of_range& e)
  {
    cout << "PASSED" << endl;
  }

  cout << "Checking read exception: " << endl;
  try
  {
    int test = v[1];
    CPPUNIT_ASSERT(false);
  }
  catch(out_of_range& e)
  {
    cout << "PASSED" << endl;
  }  

  cout<< "Pushing on stuff, then accessing an element in the middle:" << endl;
  v.clear();
  for(int i=0; i<10; i++)
  {
    v.push_back(i);
    CPPUNIT_ASSERT(v.size()==i+1);
    CPPUNIT_ASSERT(v[i]==i);
  }
  int t=v[4];
  CPPUNIT_ASSERT(t==v[4]);
  cout<< "PASSED"<< endl;
  
  cout<< "Trying to access something not in the vector:"<<endl;
  try
  {
    v[20] = 50;
    CPPUNIT_ASSERT(false);
  }
  catch(out_of_range& e)
  {
    cout << "PASSED" << endl;
  }
  
}

void Test_vector::test_copy_constructor()
{
  cout << endl << "TESTING COPY" << endl;
  Vector<int> v;
  
  cout << "Creating a vector, then comparing sizes:" << endl;
  for(int i=0; i<10; i++)
  {
    v.push_back(i);
	CPPUNIT_ASSERT(v.size()==i+1);
    CPPUNIT_ASSERT(v[i]==i);
  }
  Vector<int> w;
  w=v;
  int x = v.size(), y = w.size();
  CPPUNIT_ASSERT(x == y);
  CPPUNIT_ASSERT(v.max_size()==w.max_size());
  
  cout<< "PASSED" << endl;
  
  cout<< "Comparing the contents:" << endl;
  for(int i=0; i<10; i++)
  {
    CPPUNIT_ASSERT(v[i]==w[i]);
  }   
  cout << "PASSED" << endl;
  
  cout<< "Changing orginal vector, and then checking to see the the new" <<
         "vector is unchanged:" << endl;

  v[5] = 20;
  CPPUNIT_ASSERT(w[5]!=v[5]);
  cout << "PASSED" << endl;
}

