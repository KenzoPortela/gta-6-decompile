#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e29b0.h"
#include "unsorted/1437e1700.h"

void sub_1437e29b0(struct s_1437e29b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v3, *v6, *v7;
    uint64_t v4, v10;

    v1 = a1->f0x134_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x138_64;
    v3 = v2;
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (;;) {
        if (*(uint32_u *)(v3 + 8) == a2) break;
        if (v4 == 12) {
            return;
        }
        v3 = v3 + 12;
        v4 = v4 - 12;
    }
    v5 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 2) * -6148914691236517205;
    if (v5 == -1) {
        return;
    }
    v6 = v2 + (uint64_t)v5 * 12;
    v7 = v6 + 12;
    memmove(v6, v7, v2 + (uint64_t)v1 * 12 - (uint64_t)v7);
    v8 = a1->f0x134_32;
    v9 = v8 - 1;
    a1->f0x134_32 = v9;
    if (v8 == 1) {
        v10 = 0;
    } else {
        if (v9 != v5) {
            return;
        }
        v10 = *(uint32_u *)(a1->f0x138_64 + (uint64_t)(v8 - 2) * 12);
    }
    sub_1437e1700(a1->f0x8_64, v10); return;
}
