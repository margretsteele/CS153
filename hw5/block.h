/*
  Class: Block
  Author: Margret Steele
  A block container.
  
  
  Constructor: Block()
  Creates an empty block of size 0, max_size 1, and data = null

  Constructor: Block(unsigned int n)
  Creates a block and initializes its max block size to n

  Constructor: Block(Block& b)
  Creates a copy of another block

  Destructor: ~Block()
  Frees up all pointers and deletes the block

  Operator: =
  Creates a copy of another block and returns it

  Function: push_front(generic x) 
  Pushes on a value to the front of the block
	
	  Parameter: x - Value to push
	
  Function: pop_front()
  Remove the front-most item from the block
	
  Function: push_back(generic x)
  Pushes on a value to the back of the block
	
    Parameter: x - Value to push
	
  Function: pop_back()
  Remove the back-most item from the block
	
  Function: clear()
  Remove all items in the block and reset size and max_size to reflect this

  Operator: []
  Defines read-only and writeable accessors for interacting with the data
	
  Function: size()
  Returns the number of elements in the block

  Function: max_size()
  Returns the maximum size of the block  
	
  Function: ffull()
  Returns a boolean value representing whether the block is full in the front

  Function: bfull()	
  Returns a boolean value representing whether the block is full in the back

  Member: m_data
  Generic pointer to the block's data array
	
  Member: m_size
  Integer representing the current number of items in the block's array
	
  Member: m_max_size
  Integer representing the maximum size allowed in this block   
*/

#ifndef BLOCK_H
#define BLOCK_H

#include<stdexcept>
using std::out_of_range;
using std::invalid_argument;

template<typename generic>
class Block
{
 public:
  Block();
  Block(unsigned int n);
  Block(Block& b);
  Block& operator=(const Block& b);
  ~Block();
  void push_front(generic x);
  void pop_front();
  void push_back(generic x);
  void pop_back();
  void clear();
  generic& operator[](unsigned int p);
  const generic& operator[](unsigned int p) const;
  unsigned int size() const;
  unsigned int max_size() const;
  bool ffull() const;
  bool bfull() const;
  bool empty() const;

 private:
  generic* m_data;
  unsigned int m_size;
  unsigned int m_max_size;
  unsigned int m_front;
};

#include"block.hpp"
#endif //BLOCK_H
