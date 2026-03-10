/*
  Author: Margret Steele
  Class: AVL
  AN AVL! JESUS CHRIST! LOOK AT IT!
  
  Funciton:  insert(generic x)
    Inserts the value x, balances tree
    Parameters: x - the value to be inserted
    
  Funciton:  remove(generic x)
    Removes the value x, balances tree
    Parameters: x - the value to be removed
    
  Funciton:  setDepth(BTN<generic>* a)
    Updates the depth value
    Parameters: a - the node that is being updated
    
  Funciton:  balance(BTN<generic>* a)
    Balances tree
    Parameters: a - the starting node for balancing
    
  Funciton:  negpos(BTN<generic>* x)
    Rotates negpos special case
    Parameters: a - the starting node for balancing
  Funciton:  posneg(BTN<generic>* x)
    Rotates posneg special case
    Parameters: a - the starting node for balancing
    
  Funciton:  pospos(BTN<generic>* x)
    Rotates pospos special case
    Parameters: a - the starting node for balancing
    
  Funciton:  negneg(BTN<generic>* x)
    Rotates negneg special case
    Parameters: a - the starting node for balancing
*/

#ifndef AVL_H
#define AVL_H

#include"bst.h"

template<typename generic>
class AVL : public BST<generic>
{
 public:
  void insert(generic x);
  void remove(generic x);
  void setDepth(BTN<generic>* a);
  void balance(BTN<generic>* a);
  
 protected:
  void negpos(BTN<generic>* x);
  void posneg(BTN<generic>* x);
  void pospos(BTN<generic>* x);
  void negneg(BTN<generic>* x);
  
};

#include"avl.hpp"
#endif
