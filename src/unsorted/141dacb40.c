#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dacb40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140151fc0.h"
#include "unsorted/145b97fe0.h"

void sub_141dacb40(struct s_141dacb40_0 *a1)
{
    struct s_141dacb40_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v3, v13;
    void *v4, *v7, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30;

    v1 = *(ptr_u *)&g_1499aaf48;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) goto L_141dacb8a;
                v3 = v6;
            }
        }
        if ((uint32_t)v3 != v2) {
            v7 = (void *)v1->f0x0_64;
            v8 = v1->f0x8_32;
            for (;;) {
                *(uint32_u *)(v7 + v8 * (uint32_t)v3 + 24) = 0xffffffff;
                v9 = v3 + 1;
                v10 = v2 > v9 ? v2 : v9;
                for (;;) {
                    if (v10 - 1 == (uint32_t)v3) {
                        v3 = v10;
                        break;
                    }
                    v11 = (uint32_t)v3 + 1;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                        v3 = v11;
                        break;
                    }
                    v3 = v11;
                }
                if ((uint32_t)v3 == v2) break;
            }
        }
    }
L_141dacb8a:
    sub_145b97fe0((void *)a1 + 4640);
    v12 = a1->f0x10_32;
    if (v12 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v13 = 0;
    do {
        v14 = (void *)a1 + v13;
        v15 = v14 + 32;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v14 + 33;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v14 + 34;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v14 + 35;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v14 + 36;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v14 + 37;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v14 + 38;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v14 + 39;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v14 + 40;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v14 + 41;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v14 + 42;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v14 + 43;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v14 + 44;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v14 + 45;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v14 + 46;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v14 + 47;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v13 = v13 + 144;
    } while (((uint64_t)v12 << 4) + ((uint64_t)v12 << 7) != v13);
    a1->f0x14_32 = 0;
    return;
}
