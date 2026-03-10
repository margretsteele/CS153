#ifndef BT_H
#define BT_H

#include"btn.h"
#include"btpreorderiterator.h"
/*
  Class: BT
  Author: Margret Steele
  A BINARY TREE.
  
  Constructor: BT()
    Initilizes m_root to NULL sets m_size to 0
  
  Copy Constructo: BT(const BT& c)
    Copies over a tree
    Parameter: c - value to be copied
    
  Destructor: ~BST()
    Clears it
  
  Operator: operator=(const BT& rhs)
    Copies over rhs
    Parameter: rhs - value to be copied
  
  Function: clear()
    Deletes all the nodes that exsist, and then sets parent, left,
      right, and m_root to NULL

  Function: empty()
    Returns true if empty
 
  Function: size()
    Returns the size
  
  Function: clear()
    Clears tree 

  Function: pre_begin()
    Returns a preorderiterator at the starting point

  Function: pre_end()
    Returns a preorderiterator at the ending point
  
  Function: in_begin()
    Returns a inorderiterator at the starting point

  Function: in_end()
    Returns a inorderiterator at the ending point
  
  Function: post_begin()
    Returns a postorderiterator at the starting point

  Function: post_end()
    Returns a postorderiterator at the ending point    
*/

#include"btinorderiterator.h"
#include"btpostorderiterator.h"

template<typename generic>
class BT
{
  public:
    BT();
    BT(const BT& c);
    ~BT();
    BT& operator=(const BT& rhs);
    void clear();
    bool empty() const;
    unsigned int size() const;

    typedef BTPreorderIterator<generic> PreOrder;
    typedef BTInorderIterator<generic> InOrder;
    typedef BTPostorderIterator<generic> PostOrder;
    PreOrder pre_begin() const;
    PreOrder pre_end() const;
    InOrder in_begin() const;
    InOrder in_end() const;
    PostOrder post_begin() const;
    PostOrder post_end() const;

  protected:
    BTN<generic>* m_root;
    unsigned int m_size;
};

#include"bt.hpp"
#endif
