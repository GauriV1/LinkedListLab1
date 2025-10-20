// Simple singly-linked list (template)

#ifndef LINKED_LIST_HPP
#define LINKED_LIST_HPP

#include "node.hpp"

namespace CS270 {

template <class T>
class LinkedList {
private:
  Node<T> *head_;
public:
  LinkedList();
  ~LinkedList();

  // insert at front
  void push_front(const T &data);

  // remove first element
  void pop_front();

  // access head node (may return nullptr)
  Node<T> *get_head() const { return head_; }

  // helper for tests / assignment
  void set_head(Node<T> *head) { head_ = head; }
};

} // namespace CS270

#include "linkedList.ipp"

#endif // LINKED_LIST_HPP