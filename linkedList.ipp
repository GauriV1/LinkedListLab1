#include "linkedList.hpp"
#include <cstdlib>

namespace CS270 {

template <typename T>
LinkedList<T>::LinkedList() : head_(nullptr) {}

template <typename T>
LinkedList<T>::~LinkedList() {
	// delete all nodes
	Node<T> *curr = head_;
	while (curr) {
		Node<T> *next = curr->getNext();
		delete curr;
		curr = next;
	}
}

template <typename T>
void LinkedList<T>::push_front(const T &data) {
	Node<T> *n = new Node<T>(data, head_);
	head_ = n;
}

template <typename T>
void LinkedList<T>::pop_front() {
	if (!head_) return;
	Node<T> *old = head_;
	head_ = head_->getNext();
	delete old;
}

} // namespace CS270