#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bd050.h"
#include "unsorted/140799530.h"
#include "unsorted/14082d310.h"
#include "unsorted/140d5aec0.h"
#include "unsorted/141568460.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1453896f0.h"

void sub_1454bd050(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v8;
    uint32_t v4, v5, v6, v7, v9, v10;

    v1 = 0;
    do {
        v2 = v1 << 7;
        v3 = v2 + (uint64_t)g_14aabf7c8;
        v4 = *(uint32_u *)v3;
        if ((uint8_t)sub_145391f90(v4) == 0) goto continue_b2;
        if (*(uint8_t *)(g_14aabf7fc + v2) != 1) goto continue_b2;
        v5 = *(uint32_u *)&g_14aabc4c4;
        v6 = a2 < v5 ? a2 : v5;
        if (v6 != 0) {
            v7 = *(uint32_u *)(g_14aabf7a0 + v2);
            v8 = 0;
            while (*(uint32_u *)(g_14aabc500 + v8) != v7) {
                v8 = v8 + 80;
                if (((uint64_t)v6 << 4) + ((uint64_t)v6 << 6) == v8) goto L_b14;
            }
            *(uint32_u *)(g_14aabf7f8 + v2) = 0;
            v9 = v4;
            goto L_b11;
        }
    L_b14:
        v10 = *(uint32_u *)a1;
        if (v10 != 0) {
            *(uint32_u *)a1 = v10 - 1;
        }
        if ((uint8_t)sub_140799dd0((void *)&g_14aabf780 + v2, v10 == 0) == 0) {
            v9 = *(uint32_u *)v3;
        L_b11:
            if (v9 != 1) goto continue_b2;
            if ((uint8_t)sub_140d5af20(*(uint32_u *)(g_14aabf7a0 + v2)) != 0) goto continue_b2;
        }
        sub_141568800(&g_14aabc4b0, 1, (void *)&g_14aabf7b0 + v2, 0);
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 12);
    return;
}
