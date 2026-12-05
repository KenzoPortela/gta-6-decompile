#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b307f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/14266bc20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142b307f0(uint32_t a1)
{
    struct s_142b307f0_33 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14a922f78;
        if (v1 == NULL) {
            *(uint64_u *)&g_14a922f78 = 0;
            return;
        }
        sub_14087d240((void *)v1 + 64);
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x48_64 = 0;
        sub_142b308d0((void *)v1 + 16);
        v3 = v1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v4 = v1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        sub_144d9c130(v1);
        *(uint64_u *)&g_14a922f78 = 0;
    } else if (a1 == 8) {
        v5 = (void *)(*(uint64_u *)&g_14a922f78 + 32);
        sub_140004b40(v5);
        *(uint32_u *)(*(uint64_u *)&g_14a922f78 + 4) = 0;
        sub_144d9dab0(v5);
        sub_14266cd40(*(uint64_u *)&g_14a4bbff8, 1);
        sub_142b308d0(*(uint64_u *)&g_14a922f78 + 16); return;
    }
    return;
}

void sub_142b308d0(struct s_142b308d0_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b44;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                for (;;) {
                    v12 = v8 + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v12 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v12 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v12 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v12 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v12 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v12 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v12 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v12 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v12 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v12 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v12 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v12 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v12 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v12 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v12 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 32;
                    if ((uint64_t)v10 << 5 == v11) break;
                }
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b44:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}
