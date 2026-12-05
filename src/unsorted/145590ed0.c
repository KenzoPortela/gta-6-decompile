#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590ed0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14503d800.h"

uint64_t sub_145590ed0(struct s_145590ed0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v9, v10, v13, v14, v15, v16;
    void *v2, *v3, *v11, *v12, *v17, *v18;
    struct s_14503e5c0_0 *v4;
    uint8_t v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (void *)(a1->f0x0_64 + v1 * 40 - 32);
        do {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                VCALL(v3, 2)(v3, a2, a3);
            }
            v4 = *(ptr_u *)(v2 - 8);
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v1 = v1 - 1;
            v2 = v2 - 40;
        } while (a3 != v1);
        v5 = a1->f0x10_64;
        v6 = (v5 >= a3) | (v5 >> 1 <= a3);
        if (v6 != 0) {
            v7 = (v5 & 0xffffffffffffff00) | v6;
            a1->f0x8_64 = a3;
            return v7;
        }
        v8 = a1->f0x0_64;
        v9 = (a3 + 7) & 0xfffffffffffffff8;
        v10 = (v9 << 3) + (v9 << 5);
        if (v8 != 0) {
            v11 = *(ptr_u *)&g_14abcc310;
            v7 = VCALL(v11, 11)(v11, v8, v10);
        } else {
            v12 = *(ptr_u *)&g_14abcc310;
            local_30 = 2;
            v7 = VCALL(v12, 14)(v12, a2, v10, &local_30);
        }
        a1->f0x0_64 = v7;
        a1->f0x10_64 = v9;
    } else {
        v7 = a1->f0x10_64;
        if (v7 >= a3) {
            a1->f0x8_64 = a3;
            return v7;
        }
        v13 = (a3 >> 2) + a3;
        if (v7 >= v13) {
            a1->f0x8_64 = a3;
            return v7;
        }
        v14 = a1->f0x0_64;
        v15 = (v13 + 7) & 0xfffffffffffffff8;
        v16 = (v15 << 3) + (v15 << 5);
        if (v14 != 0) {
            v17 = *(ptr_u *)&g_14abcc310;
            v7 = VCALL(v17, 11)(v17, v14, v16);
        } else {
            v18 = *(ptr_u *)&g_14abcc310;
            local_2c = 2;
            v7 = VCALL(v18, 14)(v18, a2, v16, &local_2c);
        }
        a1->f0x0_64 = v7;
        a1->f0x10_64 = v15;
    }
    a1->f0x8_64 = a3;
    return v7;
}
