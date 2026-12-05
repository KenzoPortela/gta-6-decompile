#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580d5d0.h"
#include "unsorted/1400042c0.h"

void sub_14580d5d0(struct s_14580d5d0_0 *a1, void *a2)
{
    void *v1, *v3, *v9;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (void *)a1->f0x1ac8_64;
    v2 = a1->f0x1ac4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v3 = v1 + v5;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
        if (v4 - 8 != v5) {
            v6 = v5 + 8;
            for (;;) {
                v7 = *(uint64_u *)(v1 + v6);
                if (v7 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v7;
                    v3 = v3 + 8;
                }
                v6 = v6 + 8;
                if (v4 == v6) break;
            }
        }
    }
    v8 = (uint64_t)v2 << 3;
    v9 = v1 + v8;
    if (v3 == v9) {
        return;
    }
    memmove(v3, v9, v8 + a1->f0x1ac8_64 - (uint64_t)v9);
    a1->f0x1ac4_32 = a1->f0x1ac4_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3);
    return;
}
