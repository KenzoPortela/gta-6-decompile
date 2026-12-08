import collections
import os
import sys
import unittest

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
import noescape

CALLER = """int32_t f(void *a1)
{
    uint32_t local_2c;
    uint8_t local_20[16];

    k(a1, &local_2c);
    h(local_20, local_2c);
    return g(a1, local_2c);
}
"""


class NoEscape(unittest.TestCase):
    def test_a_local_passed_before_a_tail_call_marks_that_parameter(self):
        marks = collections.defaultdict(set)
        noescape.local_params(CALLER, {"f"}, marks)
        self.assertEqual(dict(marks), {"k": {1}, "h": {0}})

    def test_a_function_without_a_tail_call_marks_nothing(self):
        marks = collections.defaultdict(set)
        noescape.local_params(CALLER, set(), marks)
        self.assertEqual(dict(marks), {})

    def test_declarations_and_definitions_get_the_same_attribute(self):
        text = "void k(void *a1, uint32_t *a2);\nvoid k(void *a1, uint32_t *a2)\n{\n}\n"
        out = noescape.mark(text, {"k": {1}})
        want = "void k(void *a1, __attribute__((noescape)) uint32_t *a2)"
        self.assertEqual(out.split("\n")[0], want + ";")
        self.assertEqual(out.split("\n")[1], want)


if __name__ == "__main__":
    unittest.main()
