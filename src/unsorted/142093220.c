#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142093220.h"
#include "unsorted/140040120.h"
#include "unsorted/140a82910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145459170.h"
#include "unsorted/145459260.h"

void sub_142093220(struct s_142093220_0 *a1, struct s_142093220_1 *a2)
{
    uint64_t v1;

    if ((void *)&a1->f0xf0_64 == a2) {
        a1->f0x20_64 = (uint64_t)&a1->f0xf0_64;
        sub_145459170(a1); return;
    }
    if (a1->f0xf8_16 != a2->f0x8_16 && a1->f0xfa_16 != 0) {
        v1 = a1->f0xf0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145459260((void *)a1 + 240, a2);
    a1->f0x20_64 = (uint64_t)&a1->f0xf0_64;
    sub_145459170(a1); return;
}
