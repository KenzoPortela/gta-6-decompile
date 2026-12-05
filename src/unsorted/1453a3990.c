#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a3990.h"

uint64_t sub_1453a3990(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6;
    int64_t v3;
    bool v7;

    if ((int64_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a3 & 0xfffffff;
        v1 = 0;
        v3 = a2;
        do {
            a2 = a2 >> 1;
            v4 = v1 + a2;
            v5 = *(uint64_u *)(a1 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3);
            v6 = *(uint32_u *)v5 & 0xfffffff;
            if (v6 == v2) {
                v7 = (*(uint32_u *)(v5 + 4) & 0xfffffff) < (a4 & 0xfffffff);
            } else {
                v7 = v6 < v2;
            }
            if (v7) {
                a2 = ~a2 + v3;
                v1 = v4 + 1;
            }
            v3 = a2;
        } while (v3 > 0);
    }
    return v1;
}
