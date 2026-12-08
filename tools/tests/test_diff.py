import os
import sys
import unittest

sys.path.insert(0, os.path.join(os.path.dirname(__file__), "..", "fdc"))
import diff


class RelocTargets(unittest.TestCase):
    def test_a_rip_operand_followed_by_an_immediate_reaches_its_symbol(self):
        code = bytes([0x83, 0x3D, 0xFF, 0xFF, 0xFF, 0xFF, 0x02])
        seen = []

        def resolve(name, sym, addend, op=""):
            seen.append(addend)
            return f"A:{addend}"

        toks, _ = diff.tokens_compiled(code, [(2, 4, "g", None)], resolve)
        self.assertEqual(seen, [0])
        self.assertEqual(toks, ["cmp dword ptr [A:0], 2"])


    def test_a_branch_back_to_the_first_bytes_is_a_relative_label(self):
        code = bytes([0x31, 0xC0, 0xFF, 0xC0, 0x75, 0xFC, 0xC3])
        toks, _ = diff.tokens_compiled(code, [], lambda *a: "")
        self.assertEqual(toks[2], "jne L-1")


if __name__ == "__main__":
    unittest.main()
