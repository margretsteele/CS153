/*
  Class: BST
  Author: Margret Steele
  A binary search tree, mutha-fucka!!!!
  
  Function:  insert(generic x)
    Correctly inserts the value x in the tree
    Parameter: x - value to be searched for
    
  Function: remove(generic x)
    Removes all instance of x from the tree
    Parameter: x - the value to be removed
  
  Function: search(generic x)
    Returns a pointer the node if the value x is anywhere in the tree
    Parameter: x - the value to be searched for
  
  Function: pre_search(generic x)
    Starts iterating at the x that already exsits
    Parameter: x - the value to be searched for

  Function: in_search(generic x)
    Starts iterating at the x that already exsits
    Parameter: x - the value to be searched for

  Function: post_search(generic x)
    Starts iterating at the x that already exsits
    Parameter: x - the value to be searched for    
*/

#ifndef BST_H
#define BST_H

#include"bt.h"
#include"btn.h"
template<typename generic>
class BST : public BT<generic>
{
  public:
    void insert(generic);
    void remove(generic);
    typedef BTPreorderIterator<generic> PreOrder;
    typedef BTInorderIterator<generic> InOrder;
    typedef BTPostorderIterator<generic> PostOrder;
    PreOrder pre_search(generic x);
    InOrder in_search(generic x);
    PostOrder post_search(generic x);
    
    BT<generic>::empty;
    BT<generic>::clear;
    BT<generic>::size;
    BT<generic>::pre_begin;
    BT<generic>::pre_end;
    BT<generic>::in_begin;
    BT<generic>::in_end;
    BT<generic>::post_begin;
    BT<generic>::post_end;

  private:
    BTN<generic>* search(generic x) const;
    using BT<generic>::m_size;
    using BT<generic>::m_root;
};

#include"bst.hpp"
#endif
