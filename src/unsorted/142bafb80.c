#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bafb80.h"
#include "unsorted/1402a8610.h"
#include "unsorted/144d9a260.h"

void sub_142bafb80(void)
{
    uint64_t v1;

    sub_142bafbb0();
    v1 = *(uint64_u *)&g_147bdeef8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdeef8 = 0;
    return;
}

void sub_142bafbb0(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147bdeef8;
    v2 = *(uint32_u *)&g_147bdeef0;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                v5 = *(ptr_u *)(v4 + 24);
                if (v5 != NULL) {
                    VCALL(v5, 2)(v5);
                }
            }
            v6 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                v7 = *(ptr_u *)(v4 + 40);
                if (v7 != NULL) {
                    VCALL(v7, 2)(v7);
                }
            }
            v8 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                v9 = *(ptr_u *)(v4 + 56);
                if (v9 != NULL) {
                    VCALL(v9, 2)(v9);
                }
            }
            v10 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                v11 = *(ptr_u *)(v4 + 72);
                if (v11 != NULL) {
                    VCALL(v11, 2)(v11);
                }
            }
            v12 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                v13 = *(ptr_u *)(v4 + 88);
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13);
                }
            }
            v14 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                v15 = *(ptr_u *)(v4 + 104);
                if (v15 != NULL) {
                    VCALL(v15, 2)(v15);
                }
            }
            v16 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                v17 = *(ptr_u *)(v4 + 120);
                if (v17 != NULL) {
                    VCALL(v17, 2)(v17);
                }
            }
            v18 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                v19 = *(ptr_u *)(v4 + 136);
                if (v19 != NULL) {
                    VCALL(v19, 2)(v19);
                }
            }
            v20 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                v21 = *(ptr_u *)(v4 + 152);
                if (v21 != NULL) {
                    VCALL(v21, 2)(v21);
                }
            }
            v22 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                v23 = *(ptr_u *)(v4 + 168);
                if (v23 != NULL) {
                    VCALL(v23, 2)(v23);
                }
            }
            v24 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                v25 = *(ptr_u *)(v4 + 184);
                if (v25 != NULL) {
                    VCALL(v25, 2)(v25);
                }
            }
            v26 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                v27 = *(ptr_u *)(v4 + 200);
                if (v27 != NULL) {
                    VCALL(v27, 2)(v27);
                }
            }
            v28 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                v29 = *(ptr_u *)(v4 + 216);
                if (v29 != NULL) {
                    VCALL(v29, 2)(v29);
                }
            }
            v30 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                v31 = *(ptr_u *)(v4 + 232);
                if (v31 != NULL) {
                    VCALL(v31, 2)(v31);
                }
            }
            v32 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                v33 = *(ptr_u *)(v4 + 248);
                if (v33 != NULL) {
                    VCALL(v33, 2)(v33);
                }
            }
            v34 = v4 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b50;
            *(uint8_t *)v34 = 128;
            v35 = *(ptr_u *)(v4 + 264);
            if (v35 != NULL) {
                VCALL(v35, 2)(v35);
            }
        continue_b50:
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = *(ptr_u *)&g_147bdeef8;
    }
    *(uint32_u *)&g_147bdeef4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdeef8 = 0;
    *(uint32_u *)&g_147bdeef0 = 0;
    return;
}
