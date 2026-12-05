#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0cfa0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140613e80.h"
#include "unsorted/1407f9430.h"
#include "unsorted/140d572f0.h"
#include "unsorted/141226960.h"
#include "unsorted/1419b0250.h"
#include "unsorted/141c15290.h"
#include "unsorted/142e08680.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587d870.h"

void sub_142e0cfa0(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25,
        v28, v31, v32;
    uint32_t v2, v21, v24, v27, v30;
    struct s_14587d870_0 *v20;
    struct class_146384d80 *v23;
    struct s_1412274b0_0 *v26;
    struct class_146384d40 *v29;

    sub_142e09cb0(&g_14a01ecb0);
    v1 = *(uint64_u *)&g_14a01ecc0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14a01ecd0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a01ecc0 = 0;
    v2 = *(uint32_u *)&g_14a01e820;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_14a01e830;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_14a01e831;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_14a01e832;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_14a01e833;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_14a01e834;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_14a01e835;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_14a01e836;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_14a01e837;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_14a01e838;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_14a01e839;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_14a01e83a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_14a01e83b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_14a01e83c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_14a01e83d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_14a01e83e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_14a01e83f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
    }
    *(uint64_u *)&g_14a01e820 = 8;
    v20 = *(ptr_u *)&g_14a01e810;
    v21 = *(uint32_u *)&g_14a01e80c;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 5;
        do {
            sub_14587d870(v20);
            v20 = (void *)v20 + 32;
            v22 = v22 - 32;
        } while (v22 != 0);
        v20 = *(ptr_u *)&g_14a01e810;
    }
    *(uint32_u *)&g_14a01e80c = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_14a01e808 = 0;
    *(uint64_u *)&g_14a01e810 = 0;
    v23 = *(ptr_u *)&g_14a01e800;
    v24 = *(uint32_u *)&g_14a01e7fc;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 56;
        do {
            v23->vt->vf0_deleting_dtor(v23, 0);
            v23 = (void *)v23 + 56;
            v25 = v25 - 56;
        } while (v25 != 0);
        v23 = *(ptr_u *)&g_14a01e800;
    }
    *(uint32_u *)&g_14a01e7fc = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_14a01e7f8 = 0;
    *(uint64_u *)&g_14a01e800 = 0;
    v26 = *(ptr_u *)&g_14a01e7f0;
    v27 = *(uint32_u *)&g_14a01e7ec;
    if (v27 != 0) {
        v28 = ((uint64_t)v27 << 9) + ((uint64_t)v27 << 10);
        do {
            sub_1412274b0(v26);
            v26 = (void *)v26 + 1536;
            v28 = v28 - 1536;
        } while (v28 != 0);
        v26 = *(ptr_u *)&g_14a01e7f0;
    }
    *(uint32_u *)&g_14a01e7ec = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_14a01e7e8 = 0;
    *(uint64_u *)&g_14a01e7f0 = 0;
    v29 = *(ptr_u *)&g_14a01e7e0;
    v30 = *(uint32_u *)&g_14a01e7dc;
    if (v30 != 0) {
        v31 = (uint64_t)v30 * 3648;
        do {
            v29->vt->vf0_deleting_dtor(v29, 0);
            v29 = (void *)v29 + 3648;
            v31 = v31 - 3648;
        } while (v31 != 0);
        v29 = *(ptr_u *)&g_14a01e7e0;
    }
    *(uint32_u *)&g_14a01e7dc = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_14a01e7d8 = 0;
    *(uint64_u *)&g_14a01e7e0 = 0;
    *(uint32_u *)&g_14a01e7cc = 0;
    v32 = *(uint64_u *)&g_14a01e7d0;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&g_14a01e7c8 = 0;
    *(uint64_u *)&g_14a01e7d0 = 0;
    return;
}
