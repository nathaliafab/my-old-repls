#ifndef DOUBLY_LINKED_LIST
#define DOUBLY_LINKED_LIST

template <class T> class DLLNode {
public:
  DLLNode() { next = prev = 0; }
  DLLNode(const T &el, DLLNode *n = 0, DLLNode *p = 0) {
    info = el;
    next = n;
    prev = p;
  }
  T info;
  DLLNode *next, *prev;
};

template <class T> class DLList {
public:
  DLList() { head = tail = 0; }
  ~DLList();

  // T isEmpty() { return head == 0; }
  // void addToHead(const T &);
  void addToTail(const T &);
  // T deleteFromHead();
  T deleteFromTail();
  // void deleteNode(const T &);
  //  bool isInList(const T &) const;

protected:
  DLLNode<T> *head, *tail;
};

template <class T> void DLList<T>::addToTail(const T &el) {
  if (tail != 0) {
    tail = new DLLNode<T>(el, 0, tail);
    tail->prev->next = tail;
  } else
    head = tail = new DLLNode<T>(el);
}

template <class T> T DLList<T>::deleteFromTail() {
  T el = tail->info;
  if (head == tail) {
    delete head;
    head = tail = 0;
  } else {
    tail = tail->prev;
    delete tail->next;
    tail->next = 0;
  }
  return el;
}

#endif