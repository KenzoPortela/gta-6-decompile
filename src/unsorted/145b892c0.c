#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b892c0.h"
#include "unsorted/141b17440.h"
#include "unsorted/14264cb00.h"
#include "unsorted/144d9a260.h"

void sub_145b892c0(struct s_145b892c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_1476d4e1c;
    if (v1 != *(uint32_u *)&g_1476d4e18) {
        v2 = v1;
    } else {
        sub_145b89350((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1476d4e1c;
    }
    v3 = *(ptr_u *)&g_1476d4e20;
    *(uint32_u *)&g_1476d4e1c = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 112;
        *(uint64_u *)v4 = a1->f0x0_64;
        v5 = a1->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 23) & 0xfffffffffffffff0, ((uint64_t)a1 + 23) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v4 + 88) = a1->f0x58_64;
        *(uint64_u *)(v4 + 96) = v5;
        *(uint64_u *)(v4 + 104) = a1->f0x68_64;
    }
    return;
}

void sub_145b89350(uint32_t a1)
{
    uint64_t v1, v4, v6, v9, v10, v11;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 112);
    v2 = *(uint32_u *)&g_1476d4e1c;
    v3 = *(ptr_u *)&g_1476d4e20;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 112;
        v5 = v3 + 23;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b6;
            v8 = v3 + v6;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            v9 = *(uint64_u *)(v8 + 96);
            if (v9 != 0) {
                ((fn_t)v9)((v1 + 23 + v6) & 0xfffffffffffffff0, ((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 88) = *(uint64_u *)(v8 + 88);
            *(uint64_u *)(v7 + 96) = v9;
            *(uint64_u *)(v7 + 104) = *(uint64_u *)(v8 + 104);
        continue_b6:
            v6 = v6 + 112;
        } while (v4 != v6);
        v10 = 0;
        do {
            v11 = *(uint64_u *)(v3 + v10 + 104);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v5 + v10) & 0xfffffffffffffff0);
            }
            v10 = v10 + 112;
        } while (v4 != v10);
        v3 = *(ptr_u *)&g_1476d4e20;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1476d4e20 = v1;
    *(uint32_u *)&g_1476d4e18 = a1;
    return;
}
