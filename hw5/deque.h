/*

  Class: Deque
  Author: Margret Steele
  A deque container.
  
  Constructor: Deque()
  Intilizes size, blocks, and block_size to 0 and points m_data to null.
  
  Constructor: Deque(unsigned int n)
  Creates a deque with a max block size of n
    
  Constructor: Deque(const Deque& d)
  Clears the contents of the deque and then creates a duplicate of d.

    Parameters:
    d - The deque to be copied.

  Destructor: ~Deque()
  Deletes the entire contents of the deque.

  Function: void push_front(generic x)
  Inserts the data item x to the front of the deque.

    Parameters:
    x - The data item to be inserted.
    
  Function: void pop_front()
  Removes a data item from the front of the deque. If there are no items to
  remove, then the function does nothing.
  
  Function: void push_back(generic x)
  Inserts the data item x to the back of the deque. If the deque 
  is full it does nothing

    Parameters:
    x - The data item to be inserted.  
  
  Function: void pop_back()
  Removes a data item from the back of the deque. If there are no items 
  to remove, then the function does nothing.
  
  Function: void clear()
  Deletes the entire contents of the deque and sets size back to 0.
  
  Operator: Deque& operator=(const Deque& d)
  Clears the contents of the deque and then creates a duplicate of d.

    Parameters:
    l - The deque to be replicated.

    Returns:
    A reference to the newly cloned deque.
    
  Operator: generic& operator[](unsigned int p)
  Retreives a writeable reference to the data item at p within the container. If
  no data item exists at p then a standard out_of_range exception is thrown.

    Parameters:
    p - The position of the container to be accessed.

    Returns:
    A writeable reference to the data item at location p.

  Operator: const generic& operator[](unsigned int p) const
  Retreives a read-only reference to the data item at p within the container. If
  no data item exists at p then a standard out_of_range exception is thrown.

    Parameters:
    p - The position of the container to be accessed.

    Returns:
    A read-only reference to the data item at location p.
   
  Function: unsigned int size() const
  Reports the number of data items in the deque.

    Returns:
    The number of items stored in the deque.

  Function: unisgned int block_size()
  Reports the size of a block
  
    Returns:
    The number of items in each block.
    
  Function: bool empty() const
  Reports if the deque is holding data or is not holding any data.

    Returns:
    True if the deque has no data and false if it has data.
    
    
*/
#ifndef DEQUE_H
#define DEQUE_H

#include<stdexcept>
using std::out_of_range;
#include "block.h"

template<typename generic>
class Deque
{
 public:
  Deque();
  Deque(unsigned int n);
  Deque(Deque& d);
  ~Deque();
  void push_front(generic x);
  void pop_front();
  void push_back(generic x);
  void pop_back();
  void clear();
  Deque& operator=(const Deque& d);
  generic& operator[](unsigned int p);
  const generic& operator[](unsigned int p) const;
  unsigned int size() const;
  unsigned int block_size() const;
  bool empty() const;

 private:
  Block<generic>** m_data;
  unsigned int m_size;
  unsigned int m_blocks;
  unsigned int m_block_size;
};

#include"deque.hpp"
#endif
