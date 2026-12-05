#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c210d0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/142082c70.h"
#include "unsorted/142082c80.h"
#include "unsorted/143c20d70.h"
#include "unsorted/144f924c0.h"

void sub_143c210d0(uint32_t a1)
{
    struct s_143c210d0_32 *v1;
    struct s_143c210d0_33 *v2;
    uint32_t v3, v24;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v25, *v29, *v31;
    uint64_t v5, v26, v27, v28, v30;
    uint8_t local_78[88];

    v1 = (struct s_143c210d0_32 *)sub_142082c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c210d0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 156);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x24_32 == 0) {
        return;
    }
    v3 = v2->f0x20_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x28_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
    }
    v2->f0x24_32 = 0;
    if (v2->f0x8_32 != 0 || v2->f0x18_16 != 0) {
        sub_142082c80(v1, 0); return;
    }
    v22 = (void *)v1->f0xc8_64;
    sub_140324570(local_78, v22, v22 != NULL);
    v23 = (void *)v1->f0x28_64;
    v24 = v1->f0x24_32;
    if (v24 == 0) {
        v25 = v23;
    } else {
        v26 = (uint64_t)v24 << 3;
        v27 = 0;
        for (;;) {
            v25 = v23 + v27;
            if (*(uint64_u *)v25 == (uint64_t)v2) break;
            v27 = v27 + 8;
            if (v26 == v27) goto L_b53;
        }
        if (v26 - 8 != v27) {
            v28 = v27 + 8;
            do {
                v29 = *(ptr_u *)(v23 + v28);
                if (v29 != v2) {
                    *(ptr_u *)v25 = v29;
                    v25 = v25 + 8;
                }
                v28 = v28 + 8;
            } while (v26 != v28);
        }
    }
    v30 = (uint64_t)v24 << 3;
    v31 = v23 + v30;
    if (v25 != v31) {
        memmove(v25, v31, v30 + v1->f0x28_64 - (uint64_t)v31);
        v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v31 - (uint64_t)v25) >> 3);
    }
L_b53:
    VCALL(v2, 0)(v2, 1);
    sub_142082c80(v1, 1);
    sub_140324490(local_78);
    return;
}
