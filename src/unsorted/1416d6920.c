#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d6920.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/141f69bc0.h"
#include "unsorted/145ea8b70.h"

void sub_1416d6920(struct s_1416d6920_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    void *v2, *v7, *v12, *v14;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (void *)(a3 * 40 + a1->f0x0_64);
        sub_141f69bc0(v2, v1 - a3);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145ea8b70(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (v3 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = *(ptr_u *)&g_14abcc310;
            VCALL(v7, 12)(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = (v9 << 3) + (v9 << 5);
            if (v10 != 0) {
                v12 = *(ptr_u *)&g_14abcc310;
                v13 = VCALL(v12, 11)(v12, v10, v11);
                a1->f0x0_64 = v13;
            } else {
                v14 = *(ptr_u *)&g_14abcc310;
                local_1c = 2;
                v15 = VCALL(v14, 14)(v14, a2, v11, &local_1c);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}
