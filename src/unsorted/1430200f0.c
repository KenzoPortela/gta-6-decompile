#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430200f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140670e00.h"
#include "unsorted/1414a7140.h"
#include "unsorted/141af0570.h"
#include "unsorted/141b7b630.h"
#include "unsorted/143015590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453c60b0.h"

void sub_1430200f0(struct s_1430200f0_0 *a1, struct s_1430200f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v8, v9, v12;
    struct s_1430200f0_33 *v6;
    uint8_t v10;
    struct s_1430200f0_32 *v11;

    if (a2 == NULL) {
        a1->f0x14_8 = a1->f0x14_8 + 1;
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if ((uint8_t)sub_143015590(v2, v1, a2) != 0 || v1 >= a1->f0xa_16) {
        return;
    }
    a1->f0x8_16 = v1 + 1;
    v3 = (uint64_t)v2 + (uint64_t)v1 * 24 + 16;
    v4 = *(uint32_u *)v3;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)a2) {
        v10 = a2->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)v3 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x14_8 = a1->f0x14_8 + 1;
    return;
}

uint64_t sub_143020200(struct s_143020200_0 *a1, uint32_t a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v24;
    struct s_143020200_32 *v2;
    int32_t v3, v21, v22;
    uint64_t v4, v7, v8, v9, v12, v14, v17, v18, v19, v26, v27;
    uint16_t v5, v16, v23, v28;
    void *v6, *v10, *v11, *v13, *v20;
    struct s_1453c60b0_0 *v15, *v25;

    v1 = a5;
    a1->f0x208_8 = 1;
    v2 = (struct s_143020200_32 *)sub_1414a7140(a1, a2);
    if (v2 == NULL) {
        v3 = a1->f0x200_32;
        if (v3 == 16) {
            return (uint64_t)v2;
        }
        v2 = (void *)a1 + ((int64_t)v3 << 5);
        a1->f0x200_32 = v3 + 1;
        sub_141af0570(v2);
        if (v2->f0xa_16 < (uint32_t)a3) {
            v4 = a3;
            v5 = v2->f0x8_16;
            v6 = (void *)v2->f0x0_64;
            v7 = (v4 << 3) + (v4 << 4);
            v8 = sub_144d9c140(8, v7);
            if (v5 != 0) {
                v9 = 0;
                do {
                    v10 = (void *)(v8 + v9);
                    if (v10 != NULL) {
                        *(uint128_u *)v10 = 0;
                        v11 = v6 + v9;
                        *(uint32_u *)(v10 + 16) = *(uint32_u *)(v11 + 16);
                        *(uint32_u *)(v10 + 20) = *(uint32_u *)(v11 + 20);
                    }
                    v9 = v9 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v9);
            }
            if (v5 != (uint32_t)a3) {
                v12 = (uint64_t)((uint32_t)v5 << 3) * 3;
                v13 = (void *)(v8 + v12);
                v14 = v7 - v12;
                do {
                    if (v13 != NULL) {
                        *(uint128_u *)v13 = 0;
                        *(uint64_u *)(v13 + 16) = 0x1ffff;
                    }
                    v13 = v13 + 24;
                    v14 = v14 - 24;
                } while (v14 != 0);
            }
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v2->f0xa_16 = a3;
            v2->f0x0_64 = v8;
        }
        *(uint32_u *)((void *)v2 + 16) = a2;
    } else if (v2->f0xa_16 != (uint32_t)a3) {
        if (a3 == 0) {
            v15 = NULL;
            v16 = 0;
        } else {
            v17 = a3;
            v18 = (v17 << 3) + (v17 << 4);
            v15 = (struct s_1453c60b0_0 *)sub_144d9c140(8, v18);
            v19 = 0;
            do {
                v20 = (void *)v15 + v19;
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                    *(uint64_u *)(v20 + 16) = 0x1ffff;
                }
                v19 = v19 + 24;
            } while (v18 != v19);
            v16 = a3;
        }
        v21 = v2->f0x8_16;
        v22 = a3 < v21 ? a3 : v21;
        if (v22 < 1) {
            v23 = 0;
        } else {
            v24 = v21 - v22;
            v25 = v15;
            v26 = (uint32_t)v22;
            do {
                sub_1453c60b0(v25, (uint64_t)v24 * 24 + v2->f0x0_64);
                v24 = v24 + 1;
                v25 = (void *)v25 + 24;
                v26 = v26 - 1;
            } while (v26 != 0);
            v23 = v22;
        }
        v27 = v2->f0x0_64;
        v2->f0x0_64 = (uint64_t)v15;
        v2->f0x8_16 = v23;
        v28 = v2->f0xa_16;
        v2->f0xa_16 = v16;
        if (((v27 == 0) | (v28 == 0)) == 0) {
            sub_144d9c130(v27);
        }
    }
    v2->f0x15_8 = a3;
    v2->f0x16_8 = a4;
    v2->f0x18_32 = v1;
    return v1;
}

int32_t sub_143020420(void *a1, uint32_t a2)
{
    struct s_143020420_32 *v1;
    uint32_t v2;

    v1 = (struct s_143020420_32 *)sub_1414a7140(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int8_t)v1->f0x14_8;
    }
    return v2;
}

int32_t sub_143020440(struct s_143020440_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5;

    v1 = a1->f0x200_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 32;
        v5 = v3 + *(int8_t *)((void *)a1 + v2 + 20);
        v2 = v4;
        v3 = v5;
    } while ((uint64_t)((int64_t)v1 << 5) != v2);
    return v5;
}

void sub_143020470(void *a1, uint32_t a2, uint64_t a3)
{
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a3;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1430204c0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

void sub_1430204c0(struct s_1430204c0_0 *a1)
{
    struct s_1430200f0_0 *v1;

    v1 = (struct s_1430200f0_0 *)sub_1414a7140(a1->f0x0_64, a1->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    sub_1430200f0(v1, a1->f0x10_64); return;
}
