struct Nec {
    void func()&;

    void func(this Nec& self);  // Error
};
