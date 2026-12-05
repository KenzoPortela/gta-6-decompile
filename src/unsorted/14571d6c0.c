#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571d6c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/145250e70.h"
#include "unsorted/14571d720.h"

void sub_14571d6c0(struct s_14571d6c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)VCALL(a1, 1)(a1);
    if (v1 == 0) {
        sub_14571d720(); return;
    }
    if (v1 == 1) {
        v2 = sub_145250e70();
        if (v2 != 0 && a1->f0x8_32 == *(uint32_u *)v2) {
            sub_14571d720(); return;
        }
    }
    return;
}
