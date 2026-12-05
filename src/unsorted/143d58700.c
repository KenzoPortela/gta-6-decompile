#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d58700.h"
#include "unsorted/140049600.h"
#include "unsorted/140118100.h"
#include "unsorted/14066e510.h"
#include "unsorted/1411684a0.h"

uint64_t sub_143d58700(struct s_143d58700_0 *a1, uint64_t a2)
{
    uint64_t rax;
    struct s_143d58700_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v13;
    uint32_t v4, v8, v14, v15, v16;
    void *v5, *v6, *v11, *v12;
    struct s_143d58700_33 *v9;
    int32_t v10;

    if (a1->f0xf0_32 != (uint32_t)a2 && a1->f0x103_8 == 1) {
        rax = sub_14066e510(a1, 1, 0);
        a2 = (uint32_t)a2;
    }
    v1 = *(ptr_u *)&g_1498f1470;
    v2 = v1 == NULL;
    if ((((uint32_t)a2 == 0) | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v3 = v4;
                goto L_b22;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v3 = (uint64_t)v4 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v5 + v7);
                v9 = v6 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == (uint32_t)a2) break;
                v7 = v7 + 4;
                if (v3 == v7) goto L_b22;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v3 = (uint32_t)v10;
                goto L_b22;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v3 = (uint32_t)v10;
            for (;;) {
                v14 = (uint32_t)(v13 + v3) >> 1;
                v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
                v9 = v12 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
                if (v16 == (uint32_t)a2) break;
                if (v16 > (uint32_t)a2) {
                    v3 = v14 - 1;
                } else {
                    v13 = v14 + 1;
                }
                if ((int32_t)v13 > (int32_t)v3) goto L_b22;
            }
        }
        if (v9 != NULL && v9->f0x19_8 == 1) {
            return sub_1411684a0(a1, 1, v9);
        }
    }
L_b22:
    a1->f0xf0_32 = a2;
    a1->f0x100_8 = 1;
    return v3;
}
