// https://isocpp.org/wiki/faq/cpp11-language#rval

class Foo {
  Foo(const Foo &) {};                             // copy constructor
  Foo(Foo &&) {};                                  // move constructor
  Foo &operator=(const Foo &foo) { return *this; } // copy assignment
  Foo &operator=(Foo &&) { return *this; }         // move assignment
};

int main() { return 0; }
