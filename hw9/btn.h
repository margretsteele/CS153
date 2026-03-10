//oh shit nodes they be everywhere
/*
  Class: BTN_H
  Author: Margret Steele
  This is the nodes that will make up my BST.
    Look at it. 
      Look at it.
        It's glorious.
          :3
            :D
              :P
                That is all.
*/

#ifndef BTN_H
#define BTN_H

template<typename generic>
struct BTN
{
    BTN* parent;
    BTN* left;
    BTN* right;
    generic* data;
};

#endif //BTN_H
