#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452170b0.h"
#include "unsorted/14036a660.h"
#include "unsorted/1403e0520.h"

int16_t sub_1452170b0(void)
{
    uint16_t v1, v8, v15, v22, v29, v32;
    struct s_14036a660_0 *v2;
    uint64_t v3, v4, v6, v10, v11, v13, v17, v18, v20, v24, v25, v27, v31, v33, v35;
    uint32_t v5, v12, v19, v26, v34;
    void *v7, *v14, *v21, *v28, *v36;
    struct s_14036a660_0 *v9;
    struct s_14036a660_0 *v16;
    struct s_14036a660_0 *v23;
    struct s_14036a660_0 *v30;

    v1 = *(uint16_u *)&g_14983bd00;
    v2 = *(ptr_u *)&g_14983bcb8;
    v3 = (uint32_t)v1 << 4;
    sub_14036a660(v2, (void *)v2 + v3, v1);
    if (v1 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint64_u *)&g_14983bcb8 + v4;
            if (*(uint8_t *)(v6 + 12) != 1) goto continue_b5;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 216);
            if (v5 < 10) {
                sub_145217320(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                v5 = v5 + 1;
            } else {
                sub_145217320(v7, 0, 255);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    *(uint16_u *)&g_14983bd00 = 0;
    v8 = *(uint16_u *)&g_14983bd02;
    v9 = *(ptr_u *)&g_14983bcc8;
    v10 = (uint32_t)v8 << 4;
    sub_14036a660(v9, (void *)v9 + v10, v8);
    if (v8 != 0) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint64_u *)&g_14983bcc8 + v11;
            if (*(uint8_t *)(v13 + 12) != 1) goto continue_b12;
            v14 = *(ptr_u *)(*(uint64_u *)v13 + 216);
            if (v12 < 13) {
                sub_145217320(v14, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                v12 = v12 + 1;
            } else {
                sub_145217320(v14, 0, 255);
            }
        continue_b12:
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    *(uint16_u *)&g_14983bd02 = 0;
    v15 = *(uint16_u *)&g_14983bd04;
    v16 = *(ptr_u *)&g_14983bcd8;
    v17 = (uint32_t)v15 << 4;
    sub_14036a660(v16, (void *)v16 + v17, v15);
    if (v15 != 0) {
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(uint64_u *)&g_14983bcd8 + v18;
            if (*(uint8_t *)(v20 + 12) != 1) goto continue_b19;
            v21 = *(ptr_u *)(*(uint64_u *)v20 + 216);
            if (v19 < 10) {
                sub_145217320(v21, (__clobbered_rdx & 0xffffffffffffff00) | 1, 2);
                v19 = v19 + 1;
            } else {
                sub_145217320(v21, 0, 255);
            }
        continue_b19:
            v18 = v18 + 16;
        } while (v17 != v18);
    }
    *(uint16_u *)&g_14983bd04 = 0;
    v22 = *(uint16_u *)&g_14983bd06;
    v23 = *(ptr_u *)&g_14983bce8;
    v24 = (uint32_t)v22 << 4;
    sub_14036a660(v23, (void *)v23 + v24, v22);
    if (v22 != 0) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(uint64_u *)&g_14983bce8 + v25;
            if (*(uint8_t *)(v27 + 12) != 1) goto continue_b26;
            v28 = *(ptr_u *)(*(uint64_u *)v27 + 216);
            if (v26 < 5) {
                sub_145217320(v28, (__clobbered_rdx & 0xffffffffffffff00) | 1, 3);
                v26 = v26 + 1;
            } else {
                sub_145217320(v28, 0, 255);
            }
        continue_b26:
            v25 = v25 + 16;
        } while (v24 != v25);
    }
    *(uint16_u *)&g_14983bd06 = 0;
    v29 = *(uint16_u *)&g_14983bd08;
    v30 = *(ptr_u *)&g_14983bcf8;
    v31 = (uint32_t)v29 << 4;
    sub_14036a660(v30, (void *)v30 + v31, v29);
    if (v29 == 0) {
        v32 = *(uint16_u *)&g_14983bd08;
        *(uint16_u *)&g_14983bd08 = 0;
        return v32;
    }
    v33 = 0;
    v34 = 0;
    do {
        v35 = *(uint64_u *)&g_14983bcf8 + v33;
        if (*(uint8_t *)(v35 + 12) != 1) goto continue_b33;
        v36 = *(ptr_u *)(*(uint64_u *)v35 + 216);
        if (v34 < 10) {
            sub_145217320(v36, (__clobbered_rdx & 0xffffffffffffff00) | 1, 4);
            v34 = v34 + 1;
        } else {
            sub_145217320(v36, 0, 255);
        }
    continue_b33:
        v33 = v33 + 16;
    } while (v31 != v33);
    v32 = *(uint16_u *)&g_14983bd08;
    *(uint16_u *)&g_14983bd08 = 0;
    return v32;
}

void sub_145217320(void *a1, uint32_t a2, uint8_t a3)
{
    if (a1 != NULL) {
        sub_145217330(a1, a2, a3); return;
    }
    return;
}

int8_t sub_145217330(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v5, *v11;
    uint8_t v2, v3, v10;
    uint32_t v4, v6, v8, v9;
    uint64_t v7;

    v1 = a1 + 663;
    v2 = *(uint8_t *)v1;
    v3 = a2 ^ 1;
    *(uint8_t *)v1 = (v2 & 0xdf) | (uint8_t)(a2 == 0 ? (uint32_t)(v2 & 0x20) : 32);
    if (((a3 == 255) | v3) != 0) {
        return v3;
    }
    v4 = *(uint32_u *)(g_149a9d460 + ((uint64_t)a3 << 2));
    v5 = *(ptr_u *)&g_149aaefb8;
    v6 = *(uint32_u *)&g_149aaefb0 - 1;
    v7 = v4 & v6;
    v8 = *(uint32_u *)(v5 + (v7 << 3));
    if (((v8 == v4) | (v8 == 0)) == 0) {
        for (;;) {
            v7 = (uint32_t)(((v7 << 3) + 8) >> 3) & v6;
            v9 = *(uint32_u *)(v5 + (v7 << 3));
            if (((v9 != 0) & (v9 != v4)) == 0) break;
        }
    }
    v10 = *(uint8_t *)(v5 + (v7 << 3) + 4);
    v11 = a1 + 661;
    *(uint8_t *)v11 = *(uint8_t *)v11 | v10;
    return v10;
}
