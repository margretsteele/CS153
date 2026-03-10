/*
  Class: Library
  Author: Margret Steele
  Sorts are going to be happening. You know why? Because Ima code stuff.
  
  Function: quick_sort
  Sorts the vector passed in
  
    Parameters:
    v - to be sorted
  
  Function: merge_sort
  Sorts the vector passed in
  
    Parameters:
    v - to be sorted
    
*/
#ifndef LIBRARY_H
#define LIBRARY_H

#include<vector>
#include<stack>
using std::vector;
using std::stack;

template<typename generic>
void quick_sort(vector<generic>& v);

template<typename generic>
void merge_sort(vector<generic>& v);


#endif
#include"library.hpp"

