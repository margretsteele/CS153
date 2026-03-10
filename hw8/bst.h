/*
  Class: BST
  Author: Margret Steele
  A binary search tree, mutha-fucka!!!!
  
  Constructor: BST()
    Initilizes m_root to NULL sets m_size to 0
  
  Destructor: ~BST()
    Clears it.
  
  Function:  insert(generic x)
    Correctly inserts the value x in the tree
    Parameter: x - value to be searched for
    
  Function: remove(generic x)
    Removes all instance of x from the tree
    Parameter: x - the value to be removed
  
  Function: search(generic x)
    Returns true if the value x is anywhere in the tree
    
    Parameter: x - the value to be searched for
  
  Function: clear()
    Deletes all the nodes that exsist, and then sets parent, left,
      right, and m_root to NULL
*/

#ifndef BST_H
#define BST_H

#include"btn.h"
template<typename generic>
class BST
{
  private:
    BTN<generic>* m_root;
    int m_size;

  public:
    BST();
    ~BST();
    void insert(generic x);
    void remove(generic x);
    bool search(generic x) const;
    void clear();
    bool empty() const;
    unsigned int size() const;
};

#include"bst.hpp"
#endif //BST_H
