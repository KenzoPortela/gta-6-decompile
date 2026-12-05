#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/140003ab0.h"

void sub_1450f75c0(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (*(uint64_u *)&g_149e1dac0 != *(uint64_u *)&g_149e1dad0) {
        return;
    }
    v1 = a1 + 1;
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)a1;
    do {
        v3 = (uint64_t)a1 + 16 + v2 * 24;
        v4 = *(uint64_u *)(v3 + 8);
        v5 = *(uint64_u *)(v3 + 16) + v4 - 1;
        v6 = v4 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v6);
            v6 = v6 + 64;
        } while (v6 <= v5);
        v2 = v2 + 1;
    } while (v2 < *(uint8_t *)v1 + (uint64_t)*(uint8_t *)a1);
    return;
}
