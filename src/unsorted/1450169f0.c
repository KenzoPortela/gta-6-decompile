#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450169f0.h"
#include "unsorted/14014ca20.h"
#include "unsorted/1403504e0.h"
#include "unsorted/140ce4870.h"
#include "unsorted/1410161a0.h"
#include "unsorted/143604910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450e0d10.h"

int32_t sub_1450169f0(struct s_1450169f0_0 *a1, struct s_1450169f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v13, v16, v18;
    void *v2, *v3, *v8, *v12, *v14, *v17, *v19;
    uint64_t v15, v20, v21, v22, v23;
    uint8_t local_248[48];
    uint8_t local_218[424];

    sub_1450e13f0(local_218, a1, 0);
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = v2;
        for (;;) {
            v4 = *(uint32_u *)v3;
            *(ptr_u *)local_248 = (void *)&g_1466220f0;
            *(uint32_u *)&local_248[32] = 0;
            *(uint64_u *)&local_248[8] = 0xe4df46d500000000;
            *(uint8_t *)&local_248[16] = 0;
            if ((uint8_t)sub_1403504e0(local_218, v4, local_248) == 0) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)&local_248[32];
            }
            if (v5 == *(uint32_u *)(v3 + 4)) {
                v6 = 0;
                goto L_b10;
            }
            v3 = v3 + 8;
            if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 3)) {
                rbx = 0;
                break;
            }
        }
    }
    v7 = a2->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_248[40] = v8 + ((uint64_t)v7 << 3);
        for (;;) {
            v9 = *(uint32_u *)v8;
            *(ptr_u *)local_248 = (void *)&g_1466220f0;
            *(uint32_u *)&local_248[32] = 0;
            *(uint64_u *)&local_248[8] = 0xe4df46d500000000;
            *(uint8_t *)&local_248[16] = 0;
            if ((uint8_t)sub_1403504e0(local_218, v9, local_248) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)&local_248[32];
            }
            if (v10 != *(uint32_u *)(v8 + 4)) {
                v6 = 0;
                goto L_b10;
            }
            v8 = v8 + 8;
            if ((uint64_t)v8 == *(uint64_u *)&local_248[40]) {
                rbx = 0;
                break;
            }
        }
    }
    v11 = a2->f0x34_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x38_64;
        v13 = a1->f0x774_32;
        v14 = (void *)a1->f0x778_64;
        v15 = 0;
        do {
            if ((uint8_t)sub_14014ca20(*(uint32_u *)(v12 + v15), v13, v14) != 0) {
                v6 = 0;
                goto L_b10;
            }
            v15 = v15 + 4;
        } while ((uint64_t)v11 << 2 != v15);
        rbx = v13;
    }
    v16 = a2->f0x24_32;
    if (v16 == 0) {
        v6 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v17 = (void *)a2->f0x28_64;
        v18 = a1->f0x774_32;
        v19 = (void *)a1->f0x778_64;
        v20 = 0;
        for (;;) {
            v21 = sub_14014ca20(*(uint32_u *)(v17 + v20), v18, v19);
            v6 = v21;
            if ((uint8_t)v21 == 0) break;
            if (((uint64_t)v16 << 2) - 4 != v20) {
                v20 = v20 + 4;
            } else {
                break;
            }
        }
    }
L_b10:
    *(uint32_u *)&local_218[412] = 0;
    v22 = *(uint64_u *)&local_218[416];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v23 = *(uint64_u *)&local_218[384];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    return v6;
}
