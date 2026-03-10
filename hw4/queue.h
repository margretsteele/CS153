/*
  Class: Queue
  Author: Margret Steele
  A first-in-first-out way to store data.
  
  Constructor: Queue()
  Creates a Queue object.
  
  Constructor: Queue(const Queue &q)
  Clears the contents of the queue and creates a duplicate of q.
  
  Parameters:
  q - the queue to be copied
  
  Destrctor: ~Queue()
  Clears the contents of the queue.
  
  Operator: Queue& operator=(const Queue& l)
  Clears the contents of the queue and then creates a duplicate of l.

    Parameters:
    l - The queue to be replicated.

    Returns:
    A reference to the newly cloned queue.
    
  Function: void clear()
  Deletes the entire contents of the queue and sets size back to 0.

  Function: unsigned int size() const
  Reports the number of data items in the queue.

    Returns:
    The number of items stored in the queue.

  Function: bool empty() const
  Reports if the queue is holding data or is not holding any data.

    Returns:
    True if the queue has no data and false if it has data.
  
  Function: generic& front()
  Retreives a writeable reference to the data item at the front of the 
  queue. If the queue is empty then a standard out_of_range exception
  is thrown.

    Returns:
    A writeable reference to the queue's front data.

  Function: const generic& front() const
  Retreives a read-only reference to the data item at the front of the queue. If
  the queue is empty then a standard out_of_range exception is thrown.

    Returns:
    A read-only reference to the queue's front data.
    
  Function: generic& back()
  Retreives a writeable reference to the data item at the back of the 
  queue. If the queue is empty then a standard out_of_range exception
  is thrown.

    Returns:
    A writeable reference to the queue's back data.

  Function: const generic& back() const
  Retreives a read-only reference to the data item at the back of the 
  queue. If the queue is empty then a standard out_of_range exception 
  is thrown.
  
  Function: push(generic x)
  Push an item on to the front of the queue.
  
  Parameters: 
  x - item to be added
  
  Function: pop()
  Removes an item from the back of the queue
 
  
*/
#ifndef QUEUE_H
#define QUEUE_H

#include"list.h"

template<typename generic>
class Queue : private List<generic>
{
 public:
  Queue();
  Queue(const Queue& q);
  ~Queue();
  Queue& operator=(const Queue& q);
  bool empty() const;
  unsigned int size() const;
  generic& front();
  generic& back();
  const generic& front() const;
  const generic& back() const;
  void push(generic x);
  void pop();
  void clear();
};

#include"queue.hpp"
#endif
