#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456aa450.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14041fc20.h"

uint64_t sub_1456aa450(struct s_1456aa450_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9;
    uint8_t v2;
    void *v6, *v10, *v11;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a3) {
        v2 = (v1 >= a3) | (v1 >> 1 <= a3);
        if (v2 != 0) {
            v1 = (v1 & 0xffffffffffffff00) | v2;
            a1->f0x8_64 = a3;
            return v1;
        }
        v3 = a1->f0x0_64;
        v4 = (a3 + 7) & 0xfffffffffffffff8;
        v5 = v4 << 3;
        if (v3 != 0) {
            v6 = *(ptr_u *)&g_14abcc310;
            v1 = VCALL(v6, 11)(v6, v3, v5);
            goto L_b10;
        }
        v7 = (uint64_t)local_20;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return v1;
        }
        v8 = (a3 >> 2) + a3;
        if (v1 >= v8) {
            a1->f0x8_64 = a3;
            return v1;
        }
        v9 = a1->f0x0_64;
        v4 = (v8 + 7) & 0xfffffffffffffff8;
        v5 = v4 << 3;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_14abcc310;
            v1 = VCALL(v10, 11)(v10, v9, v5);
            goto L_b10;
        }
        v7 = (uint64_t)local_1c;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 2;
    v1 = VCALL(v11, 14)(v11, a2, v5, v7);
L_b10:
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return v1;
}
