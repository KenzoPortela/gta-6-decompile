import os
import sys
import tempfile
import unittest

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools"))
sys.path.insert(0, os.path.join(ROOT, "tools", "fdc"))
import cppfix

SRC = os.path.join(ROOT, "src")


def repaired(code, cpp=True):
    with tempfile.TemporaryDirectory() as d:
        path = os.path.join(d, "t.cpp" if cpp else "t.c")
        with open(path, "w") as f:
            f.write('#include "fd_prelude.h"\n' + code)
        ok, _ = cppfix.repair(path, SRC, cpp=cpp)
        with open(path) as f:
            return ok, f.read()


class CppFix(unittest.TestCase):
    def test_undouble_keeps_new_type_and_balances(self):
        text = "x = ((((uint64_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))f)(1);"
        out = cppfix.undouble(text)
        self.assertEqual(out, "x = ((uint64_t (*)(FD_ANYARGS))f)(1);")
        self.assertEqual(out.count("("), out.count(")"))

    def test_returning_void_retypes_cast(self):
        ok, text = repaired("void f(int);\nuint64_t g(void) { return ((void (*)(FD_ANYARGS))f)(1); }\n")
        self.assertTrue(ok)
        self.assertIn("((uint64_t (*)(FD_ANYARGS))f)(1)", text)

    def test_void_member_call_in_cast(self):
        ok, text = repaired("struct A { void m(int); };\nint64_t g(struct A *a) { return ((int64_t)(a->m(1))); }\n")
        self.assertTrue(ok)
        self.assertIn("__tailcall_value(int64_t,", text)

    def test_void_member_call_in_operand(self):
        ok, text = repaired("struct A { void m(int); int g(); };\nint A::g() { return (this->m(1) & 0xff00) | 1; }\n")
        self.assertTrue(ok)
        self.assertIn("__tailcall_value(uint64_t,", text)


if __name__ == "__main__":
    unittest.main()
