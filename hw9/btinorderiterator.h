/*
  Class: BTInorderIterator
  Author: Margret Steele
  INORDERITERATOR
  
  Constructor: BTInorderIterator()
    Sets m_current to NULL
    
  Copy Constructor: BTInorderIterator(BTN<generic>* x)
    Sets m_current to x's m_current
    Parameters: x the node to be used
    
  Operator: operator*()
    Overloaded dereferencer 
    
  Operator: operator++()
    Overloaded post incremenet
    
  Operator: operator++()
    Overloaded pre incremenet  
    
  Operator: operator==()
    Overloaded comparison

  Operator: operator!=()
    Overloaded negative comparison   
*/


#ifndef BTINORDERITERATOR_H
#define BTINORDERITERATOR_H

#include<iostream>
#include"btn.h"

template <typename generic>
class BT;

template<typename generic>
class BTInorderIterator
{
  public:
    BTInorderIterator();
    BTInorderIterator(BTN<generic>* x);
    const generic& operator*() const;
    BTInorderIterator<generic> operator++();
    BTInorderIterator<generic> operator++(int);
    bool operator==(const BTInorderIterator&) const;
    bool operator!=(const BTInorderIterator&) const;
  
    friend class BT<generic>;
  private:
    BTN<generic> * m_current;
};

#include"btinorderiterator.hpp"
#endif
