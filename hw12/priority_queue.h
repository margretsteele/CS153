/*
  Author: Margret Steele
  Class: Priority Queue
  A class containing a Priority Queue 
  
  Constuctor: Priority_queue()
  Creats a pqueue with size = 0 and and initial value of NULL
  
  Constructor: Priority_queue(const Priority_queue &)
  Copies one pqueue to another
    Parameters: Priority_queue & 
      To be copied
  
  Operator: =
  Overloaded comparison operator
    Parameter: Priority_queue &
      To be compared to
   
  Function: push()
    Pushes a new node into place
  
  Function: pop()
    Pops root node off
  
  Function: top()
    Returns the top node
    
  Function: heapify(BTN<generic>)
    Bubbles up the larger nodes
    
  Function: reverseHeapify()
    Bubbles down the smaller nodes
    
  Function: updatePush()
    Repositions the m_push pointer
    
*/  
#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H
#include"bt.h"
#include"btn.h"
using namespace std;

template<typename generic>
class Priority_queue : public BT<generic>
{
 public:
  Priority_queue();
  Priority_queue(const Priority_queue &);
  Priority_queue& operator=(const Priority_queue &);
  void push(generic);      
  void pop();
  const generic& top() const;
  void heapify(BTN<generic> *temp);
  void reverseHeapify();
  void updatePush();
  
 private:
  BTN<generic>* m_push;
  BTN<generic>* m_pop;
};

#include"priority_queue.hpp"
#endif
