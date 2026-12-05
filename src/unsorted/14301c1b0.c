#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301c1b0.h"
#include "unsorted/14003eee0.h"

void sub_14301c1b0(struct s_14301c1b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8;
    uint32_t v2, v7;
    uint64_t v4, v5, v6;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        for (;;) {
            v3 = v1 + v5;
            if (*(uint32_u *)v3 == a2) break;
            v5 = v5 + 4;
            if (v4 == v5) {
                return;
            }
        }
        if (v4 - 4 != v5) {
            v6 = v5 + 4;
            do {
                v7 = *(uint32_u *)(v1 + v6);
                if (v7 != a2) {
                    *(uint32_u *)v3 = v7;
                    v3 = v3 + 4;
                }
                v6 = v6 + 4;
            } while (v4 != v6);
        }
    }
    v8 = v1 + ((uint64_t)v2 << 2);
    if (v3 == v8) {
        return;
    }
    memmove(v3, v8, (a1->f0x14_32 - (uint64_t)v2) << 2);
    a1->f0x14_32 = a1->f0x14_32 - (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 2);
    return;
}
