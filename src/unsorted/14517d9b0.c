#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517d9b0.h"
#include "unsorted/14006add0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140b71a50.h"
#include "unsorted/140f56c20.h"
#include "unsorted/141437660.h"
#include "unsorted/144ed4d10.h"

void sub_14517d9b0(void)
{
    uint64_t rdx;
    uint32_t v1, v2, v3, v7, v8, v11, v16, v17, v18;
    void *v4;
    uint8_t v5;
    uint64_t v6, v10, v15;
    struct s_14517d9b0_32 *v9;
    int32_t v12, v13, v14;

    if ((uint8_t)sub_144ed5040() != 0) {
        return;
    }
    if (*(uint8_t *)&g_14927f920 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14927f914;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14927f9ac;
    v3 = *(uint32_u *)&g_14927fa40;
    v4 = *(ptr_u *)&g_14927f918;
    v5 = *(uint8_t *)&g_1492def81;
    v6 = 0;
    v7 = v3;
    v8 = v2;
    do {
        v9 = *(ptr_u *)(v4 + v6);
        if ((v5 & 1) != 0) {
            v10 = (rdx & 0xffffffffffffff00) | (uint8_t)(1.0f > v9->f0x34_f32);
        } else {
            v11 = v9->f0xd4_32;
            v12 = v9->f0xd0_32 + v11 - v9->f0xd8_32;
            if (!(v9->f0x34_f32 >= 1.0f)) {
                if (v9->f0x31_8 == 1) {
                    v13 = v9->f0xe4_32;
                    v14 = v12 > v13 ? v12 : v13;
                    if (v3 == v2) {
                        v15 = v8;
                    } else if (v9->f0x180_8 != 0) {
                        v15 = v7;
                    } else {
                        v15 = v8;
                    }
                    if ((int32_t)v15 >= v14 + 10) {
                        v16 = v14;
                        v10 = 0;
                        v7 = v7 - v16;
                        v8 = v8 - v16;
                        goto continue_b5;
                    }
                } else {
                    if (v3 == v2) {
                        v15 = v8;
                    } else if (v9->f0x180_8 != 0) {
                        v15 = v7;
                    } else {
                        v15 = v8;
                    }
                    if ((int32_t)v15 >= v12) {
                        v17 = v12;
                        v10 = 0;
                        goto L_b14;
                    }
                }
                v18 = v11;
                v10 = (v15 & 0xffffffffffffff00) | 1;
                v7 = v7 - v18;
                v8 = v8 - v18;
                goto continue_b5;
            }
            v17 = v12;
            v10 = 0;
        L_b14:
            v7 = v7 - v17;
            v8 = v8 - v17;
        }
    continue_b5:
        sub_14517dae0(v9, v10);
        v6 = v6 + 8;
        rdx = __clobbered_rdx;
    } while ((uint64_t)v1 << 3 != v6);
    return;
}

void sub_14517dae0(struct s_14517dae0_0 *a1, uint8_t a2)
{
    if (a1->f0x31_8 == a2) {
        return;
    }
    a1->f0x31_8 = a2;
    if (a2 != 0) {
        a1->f0xe4_32 = a1->f0xd0_32 + a1->f0xd4_32 - a1->f0xd8_32;
    }
    sub_14006add0(a1, 2, a2); return;
}
