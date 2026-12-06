#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145469710.h"
#include "unsorted/140001000.h"
#include "unsorted/1409a3120.h"
#include "unsorted/140acae90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1456ec460.h"

void sub_145469710(struct s_145469710_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145469710_32 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;

    v1 = sub_144da6540(a2);
    v2 = (struct s_145469710_32 *)a1->f0x10_64;
    if (v1 != 0) {
        if (v2 == NULL) {
            v2 = (struct s_145469710_32 *)sub_144f97130(64);
            if (v2 != NULL) {
                sub_1456ec460(v2);
            }
            a1->f0x10_64 = (uint64_t)v2;
        }
        sub_140acae90(v2, v1 + 160); return;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1452e2b10_0 *)v2->f0x28_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, v2->f0x20_16);
    }
    v2->f0x28_64 = 0;
    v4 = (struct s_1452e2b10_0 *)v2->f0x18_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, v2->f0x10_16);
    }
    v2->f0x18_64 = 0;
    v5 = (struct s_1452e2b10_0 *)v2->f0x8_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, v2->f0x0_16);
    }
    sub_144d9c130(v2, 64);
    a1->f0x10_64 = 0;
    return;
}
