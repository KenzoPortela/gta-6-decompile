#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455247a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406492d0.h"

int8_t sub_1455247a0(struct s_1455247a0_0 *a1, struct s_1455247a0_1 *a2, float a3, struct s_1455247a0_3 *a4)
{
    struct s_1455247a0_32 *v1;
    uint32_t v2, v3, v4, v8;
    uint64_t v5, v7, v9, v15;
    void *v6, *v10, *v11, *v12, *v13;
    float v14, v16;

    if ((a4->f0x3a_32 & 0x2000400) == 0) {
        if ((a1->f0xc_8 & 0x40) != 0 || (a2->f0xc_8 & 0x40) != 0) {
            return 1;
        }
    }
    if (a1 == NULL || a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1455247a0_32 *)a4->f0x70_64;
    v2 = a1->f0x14_32;
    v3 = a2->f0x14_32;
    v4 = v1->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (*(uint32_u *)(v6 + 8) == v2 && *(uint32_u *)(v6 + 12) == v3) {
                v7 = v4;
                goto L_b12;
            }
            v5 = v5 + 12;
        } while (((uint64_t)v4 << 2) + ((uint64_t)v4 << 3) != v5);
        if (v4 >= 20) {
            v8 = a4->f0x6c_32;
            if (v8 == -1) {
                v7 = v4;
                goto L_b12;
            }
            v9 = (uint64_t)v1 + 8 + (uint64_t)v8 * 12;
            v10 = (void *)(v9 + 8);
            if (!(*(float_u *)v10 > a3)) {
                v7 = v4;
                goto L_b12;
            }
            *(uint32_u *)v9 = v2;
            *(uint32_u *)(v9 + 4) = v3;
            v7 = v4;
            *(float_u *)v10 = a3;
            goto L_b12;
        }
    }
    v7 = (uint64_t)v4 + 1;
    v11 = (void *)v1 + (uint64_t)v4 * 12;
    v1->f0x4_32 = v7;
    *(uint32_u *)(v11 + 8) = v2;
    *(uint32_u *)(v11 + 12) = v3;
    v12 = v11 + 16;
    *(float_u *)v12 = a3;
L_b12:
    v13 = (void *)v1 + 16;
    v14 = 0.0f;
    v15 = 0;
    do {
        v16 = *(float_u *)v13;
        if (v16 > v14) {
            a4->f0x6c_32 = v15;
            v14 = v16;
        }
        v15 = v15 + 1;
        v13 = v13 + 12;
    } while (v7 != v15);
    return 1;
}
