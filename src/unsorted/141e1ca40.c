#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1ca40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c34800.h"

void sub_141e1ca40(struct s_141e1ca40_0 *a1)
{
    uint32_t v1, v4, v11, v16, v21;
    void *v2, *v5, *v6, *v8, *v10, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v24;
    uint64_t v3, v7, v9, v13, v18, v23;

    if ((void *)a1 == &g_148fe68f0) {
        return;
    }
    v1 = *(uint32_u *)&g_148fe68f4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fe68f8;
        v3 = (uint64_t)v1 * 88;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 88) break;
            v2 = v2 + 88;
            v3 = v3 - 88;
        }
    }
    *(uint32_u *)&g_148fe68f4 = 0;
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x8_64;
    sub_145c34800(v4);
    v6 = *(ptr_u *)&g_148fe68f8;
    v7 = 0;
    do {
        v8 = v6 + v7;
        if (v8 == NULL) goto continue_b14;
        *(ptr_u *)v8 = (void *)&g_146512100;
        v9 = (uint64_t)v5 + 80 + v7;
        *(uint128_u *)(v8 + 8) = *(uint128_u *)(v9 - 72);
        *(ptr_u *)(v8 + 24) = (void *)&g_146511de8;
        *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 - 48);
        v10 = v8 + 40;
        *(uint128_u *)v10 = 0;
        v11 = *(uint32_u *)(v9 - 36);
        if (v11 != 0) {
            v12 = *(ptr_u *)(v9 - 32);
            v13 = (uint64_t)v11 << 1;
            v14 = (void *)sub_144d9c140(2, v13);
            *(ptr_u *)(v8 + 48) = v14;
            if (v14 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v10 = v11;
            memcpy(v14, v12, v13);
            *(uint32_u *)(v8 + 44) = v11;
        }
        v15 = v8 + 56;
        *(uint128_u *)v15 = 0;
        v16 = *(uint32_u *)(v9 - 20);
        if (v16 != 0) {
            v17 = *(ptr_u *)(v9 - 16);
            v18 = (uint64_t)v16 << 1;
            v19 = (void *)sub_144d9c140(2, v18);
            *(ptr_u *)(v8 + 64) = v19;
            if (v19 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v15 = v16;
            memcpy(v19, v17, v18);
            *(uint32_u *)(v8 + 60) = v16;
        }
        v20 = v8 + 72;
        *(uint128_u *)v20 = 0;
        v21 = *(uint32_u *)(v9 - 4);
        if (v21 == 0) goto continue_b14;
        v22 = *(ptr_u *)v9;
        v23 = (uint64_t)v21 << 2;
        v24 = (void *)sub_144d9c140(4, v23);
        *(ptr_u *)(v8 + 80) = v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v20 = v21;
        memcpy(v24, v22, v23);
        *(uint32_u *)(v8 + 76) = v21;
    continue_b14:
        v7 = v7 + 88;
    } while ((uint64_t)v4 * 88 != v7);
    *(uint32_u *)&g_148fe68f4 = v4;
    return;
}
