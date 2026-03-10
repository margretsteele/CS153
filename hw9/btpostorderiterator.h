/*
  Class: BTPostorderIterator
  Author: Margret Steele
  POSTORDERITERATOR
  
  Constructor: BTPostorderIterator()
    Sets m_current to NULL
    
  Copy Constructor: BTPostorderIterator(BTN<generic>* x)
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
#ifndef BTPOSTORDERITERATOR_H
#define BTPOSTORDERITERATOR_H

#include"btn.h"

template <typename generic>
class BT;

template<typename generic>
class BTPostorderIterator
{
  public:
    BTPostorderIterator();
    BTPostorderIterator(BTN<generic>*);
    const generic& operator*() const;
    BTPostorderIterator operator++();
    BTPostorderIterator operator++(int);
    bool operator==(const BTPostorderIterator&) const;
    bool operator!=(const BTPostorderIterator&) const;
  
    friend class BT<generic>;   
  private:
    BTN<generic> * m_current;
};

#include"btpostorderiterator.hpp"
#endif
