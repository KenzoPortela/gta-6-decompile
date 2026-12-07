struct Base {
    int v;
    __attribute__((noinline)) Base() : v(1) {}
    virtual int get(int n);
    virtual int put(int n);
};
struct Mid : Base {
    int w;
    __attribute__((noinline)) Mid() : w(2) {}
    int get(int n) override;
};
__attribute__((noinline)) int Base::get(int n) { return v + n; }
__attribute__((noinline)) int Base::put(int n) { v = n; return n * 3; }
__attribute__((noinline)) int Mid::get(int n) { return w * n + v; }
static Base *volatile sink;
extern "C" __declspec(dllexport) int use_mid(int n) {
    Mid m;
    sink = &m;
    return sink->get(n) + sink->put(n);
}
extern "C" __declspec(dllexport) int use_base(int n) {
    Base b;
    sink = &b;
    return sink->get(n);
}
