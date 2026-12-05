#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235b4a0.h"
#include "unsorted/1407558c0.h"

void sub_14235b4a0(struct s_14235b4a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    void *v2, *v4, *v8, *v9;
    uint64_t v3, v5, v6, v7;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v2;
    v5 = 0;
    v6 = v3;
    while (*(uint32_u *)v4 != a2) {
        if (v6 == 4) {
            return;
        }
        v4 = v4 + 4;
        v5 = v5 + 1;
        v6 = v6 - 4;
    }
    v7 = (uint64_t)v4 - (uint64_t)v2;
    if ((uint32_t)(~v7 >> 2) != 0) {
        v8 = v2 + (v7 & 0x3fffffffc);
        v9 = v8 + 4;
        if ((uint64_t)v9 == (uint64_t)v2 + v3) {
            v10 = v1;
        } else {
            memmove(v8, v9, v3 - (v5 << 2) - 4);
            v10 = a1->f0x54_32;
        }
        a1->f0x54_32 = v10 - 1;
    }
    return;
}
