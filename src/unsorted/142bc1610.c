#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc1610.h"
#include "unsorted/1400095e0.h"
#include "unsorted/141d72d90.h"
#include "unsorted/142b8fb20.h"

void sub_142bc1610(uint32_t a1, struct s_142bc1610_1 *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v15, v17, v18, v19, v21;
    uint64_t v3, v4;
    void *v5, *v12, *v13, *v16, *v20;
    uint8_t v7, v8;
    bool v11;

    v1 = *(uint32_u *)&g_147bddc30;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_147bddc38;
    v4 = v2 & a1;
    v5 = (void *)(v3 + v4 * 12);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        for (;;) {
            v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v5 = (void *)(v3 + v4 * 12);
            v9 = *(uint32_u *)v5;
            v8 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a1) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v10 = (uint32_t)(((uint64_t)v5 - v3) >> 2) * 0xaaaaaaab;
    for (;;) {
        v11 = v1 == v10;
        if (v11) break;
        v12 = (void *)(v3 + (uint64_t)v10 * 12);
        if (*(uint32_u *)v12 == 0) goto continue_142bc16bb;
        if (v11) break;
        v13 = v12 + 8;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) break;
        v15 = 0;
        v16 = *(ptr_u *)&g_147bdd828;
        v17 = v14;
        for (;;) {
            v18 = *(uint32_u *)(v12 + 4) + v15;
            if ((*(uint8_t *)(v16 + ((uint64_t)v18 << 4) + 13) & 2) != 0) {
                v19 = a2->f0x4_32;
                v20 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v19 + 1;
                *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = v18;
                v17 = *(uint32_u *)v13;
                v16 = *(ptr_u *)&g_147bdd828;
            }
            v21 = v15 + 1;
            if (v21 >= v17) {
                return;
            }
            v15 = v21;
        }
    continue_142bc16bb:
        v10 = v10 + 1;
    }
    return;
}
