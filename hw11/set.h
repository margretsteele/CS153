/*
  Author: Margret Steele
  Class: Set
  Holy shit, a set.

  Constructr: Set()
  Creats an empty set

  Constructor: Set(const Set&)
  Copies over the parameter set

  Operator: =
    Sets one set to another

  Operator: +
    Takes the union of two sets
 
  Operator: *
    Takes the intersection of two sets

  Operator: -
    Takes the difference of two sets

  Function: insert
    inserts into a set

  Function: erase
    removes from a set

  Function: clear
    clears a set

  Function: empty
    returns wether the set is empty 

  Function: size
    returns size of a set

  Iterator: Iterator
    iterates using a btinorderiterator
 */
#ifndef SET_H
#define SET_H
#include"avl.h"
#include"btinorderiterator.h"

template<typename generic>
class Set : private AVL<generic>
{
 public:
  Set();
  Set(const Set&);
  Set& operator=(const Set&);
  Set operator+(const Set&) const;
  Set operator*(const Set&) const;
  Set operator-(const Set&) const;
  void insert(generic);
  void erase(generic);
  void clear();
  bool empty() const;
  unsigned int size() const;
  typedef BTInorderIterator<generic> Iterator;
  Iterator find(generic);
  Iterator begin() const;
  Iterator end() const;
};

#include"set.hpp"
#endif
