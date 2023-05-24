//Copyright 2023, Bradley Peterson, Weber State University, All rights reserved.
#include <iostream>
#include <string>
#include <cstdio>
#include <stdexcept>

using std::cout;
using std::cin;
using std::cerr;
using std::endl;
using std::string;
using std::out_of_range;

//These two base classes help the assignment compile and run without any changes.  
//Do not modify these.  You will instead override the methods in the derived classes below.
template <typename T>
class BaseStack {
public:
  BaseStack() {}                                   // These methods just contain filler code to help the code compile on the initial run. 
  BaseStack(const unsigned int size) {}            // In the derived classes below, you will be overriding these with your own versions. 
  BaseStack(const BaseStack& objToClone) = delete;          // Disables copy constructor
  BaseStack operator=(const BaseStack& objToClone) = delete;  // Disables copy assignment
  unsigned int size() const { return 0; }                   // This method will be overriden in the derived class
  void push(const T& item) {}                               // This method will be overriden in the derived class
  T top() const { T temp{}; return temp; }                  // This method will be overriden in the derived class
  void pop() { }                                            // This method will be overriden in the derived class
  void popThirdFromTop() { }                                // This method will be overriden in the derived class
  void pushTwoUnderTop(const T& item) { }                   // This method will be overriden in the derived class
  T topThirdFromTop() const { T temp{}; return temp; }      // This method will be overriden in the derived class

protected:
  T* arr{ nullptr };
};

//**********************************
//Write your code below here
//**********************************
template <typename T>
class StackForCS2420 : public BaseStack<T> {
public:
  StackForCS2420(const unsigned int capacity);
  // TODO: Put your destructor and other methods here
  ~StackForCS2420();
  unsigned int size() const;
  void push(const T& item);
  T top() const;
  void pop();
  void popThirdFromTop();
  void pushTwoUnderTop(const T& item);
  T topThirdFromTop() const;

  //Destructor Method
  void destructor(T *arr);

private:
  // TODO: Put your two data members here (the arr is in the base class)
  unsigned int index{ 0 };
  unsigned int capacity{ 0 };
};

//Destructor
template <typename T>
void StackForCS2420<T>::destructor(T *arr) {
  delete[] this->arr;
}

template <typename T>
StackForCS2420<T>::StackForCS2420(const unsigned int capacity) {
  // TODO: Write this
  //this->index = 0;
  this->arr = new T[capacity];
  this->capacity = capacity;
}

//TODO: Write all other methods
template <typename T>
StackForCS2420<T>::~StackForCS2420() {
  delete[] this->arr;
}

template <typename T>
unsigned int StackForCS2420<T>::size() const {
  return this->index;
}

template <typename T>
void StackForCS2420<T>::push(const T& item) {
  if (this->index == this->capacity) {
    cout << "Stack is full. Cannot push item." << endl;
    return;
  }
  this->arr[this->index] = item;
  this->index++;
  return;
}

template <typename T>
T StackForCS2420<T>::top() const {
  if (this->index  < 1) {
    cout << "Stack is empty. Cannot retrieve the top item." << endl;
    throw out_of_range("Stack is empty. Cannot retrieve top item.");
  }
  return this->arr[this->index - 1];
}

template <typename T>
void StackForCS2420<T>::pop() {
  if (this->index < 1) {
    cout << "Stack is empty. Cannot pop item." << endl;
    return;
  }
  this->index--;
  return;
}

template <typename T>
void StackForCS2420<T>::popThirdFromTop() {
  if (this->index < 3) {
    cout << "Stack does not have enough items to perform popThirdFromTop operation." << endl;
    return;
  }
  T temp = top();
  pop();
  T tempB = top();
  pop();
  pop();
  push(tempB);
  push(temp);
  return;
}

template <typename T>
void StackForCS2420<T>::pushTwoUnderTop(const T& item) {
  if (this->index < 2 || this->index == this->capacity) {
    cout << "Stack does not have enough items to perform pushTwoUnderTop operation." << endl;
    return;
  }
  T localItem = item;
  T temp = top();
  pop();
  T tempB = top();
  pop();
  push(localItem);
  push(tempB);
  push(temp);
  return;
}

template <typename T>
T StackForCS2420<T>::topThirdFromTop() const {
  if (this->index < 3) {
    throw out_of_range("Stack does not have enough items to retrieve topThirdFromTop item.");
  }
  return this->arr[this->index - 3];
}
//**********************************
//Write your code above here
//**********************************