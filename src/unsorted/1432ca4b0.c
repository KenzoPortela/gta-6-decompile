#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ca4b0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14290e690.h"
#include "unsorted/144d9a260.h"

struct s_1432ca4b0_0 *sub_1432ca4b0(struct s_1432ca4b0_0 *a1, struct s_14290fdd0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_14290fdd0(a1, a2);
    }
    return a1;
}
