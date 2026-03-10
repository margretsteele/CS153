/*
  Class: BTPreorderIterator
  Author: Margret Steele
  PREORDERITERATOR
  
  Constructor: BTPreorderIterator()
    Sets m_current to NULL
    
  Copy Constructor: BTPreorderIterator(BTN<generic>* x)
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
#ifndef BTPREORDERITERATOR_H
#define BTPREORDERITERATOR_H

#include"btn.h"

template <typename generic>
class BT;

template<typename generic>
class BTPreorderIterator
{
  public:
    BTPreorderIterator();
    BTPreorderIterator(BTN<generic>* x);
    const generic& operator*() const;
    BTPreorderIterator operator++();
    BTPreorderIterator operator++(int);
    bool operator == (const BTPreorderIterator&) const;
    bool operator != (const BTPreorderIterator&) const;
  
    friend class BT<generic>;    
  private:
    BTN<generic> * m_current;
};

#include"btpreorderiterator.hpp"
#endif
