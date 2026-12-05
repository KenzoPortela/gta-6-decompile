#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de49f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140b7c7b0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1410989d0.h"
#include "unsorted/143e5cf70.h"
#include "unsorted/143e5d900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ba5ac0.h"
#include "unsorted/145bebf20.h"

void sub_141de49f0(void)
{
    v256_t v1;
    uint64_t v2, v4, v5, v9;
    uint8_t v3;
    void *v6;
    uint32_t v7;
    struct s_140b7c7b0_0 *v8;
    uint8_t local_88[32];
    uint8_t local_68[49];
    uint8_t local_37[39];

    v1 = *(v256_u *)&g_14655cbc0;
    *(uint128_t *)local_68 = 0;
    *(v256_u *)&local_68[16] = v1;
    *(uint8_t *)&local_68[48] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 81) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 32);
    sub_145bebf20(local_37, local_68);
    if (*(uint8_t *)&local_68[48] == 1) {
        v5 = 0;
        do {
            *(uint8_t *)(local_88 + v5 + 81) = 0;
            v5 = v5 + 1;
        } while (v5 != 32);
    }
    sub_141de4ab0(local_68);
    v6 = *(ptr_u *)&local_68[8];
    v7 = *(uint32_u *)&local_68[4];
    if (v7 != 0) {
        v8 = v6 + 96;
        v9 = (uint64_t)v7 << 7;
        do {
            sub_140b7c7b0(v8);
            v8 = (void *)v8 + 128;
            v9 = v9 - 128;
        } while (v9 != 0);
        v6 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_141de4ab0(struct s_141de4ab0_0 *a1)
{
    uint32_t v1, v9, v10, v13, v18, v22, v23, v25, v31, v35, v36, v40;
    void *v2, *v4, *v5, *v7, *v15, *v16, *v19, *v24, *v26, *v30, *v32, *v34, *v37, *v39, *v41;
    uint64_t v3, v6, v8, v14, v27, v33, v38, v42;
    struct s_141de4ab0_32 *v11, *v12;
    uint8_t v17, v20;
    v256_t v21;
    struct s_141de4ab0_33 *v28, *v29;

    sub_145ba5b60();
    v1 = *(uint32_u *)&g_1498e6384;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498e6388;
        v3 = 0;
        do {
            sub_140c99be0(v2 + 96 + v3);
            v4 = v2 + v3;
            v5 = v4 + 104;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 84) = 0;
            v7 = v4 + 88;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 80) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 128;
        } while ((uint64_t)v1 << 7 != v3);
    }
    *(uint32_u *)&g_1498e6384 = 0;
    v9 = a1->f0x4_32;
    if (*(uint32_u *)&g_1498e6380 >= v9) {
        v10 = v9;
    } else {
        sub_143e5d900(v9);
        v10 = a1->f0x4_32;
    }
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_141de4ab0_32 *)a1->f0x8_64;
    v12 = v11;
    do {
        v13 = *(uint32_u *)&g_1498e6384;
        if (v13 != *(uint32_u *)&g_1498e6380) {
            v14 = v13;
        } else {
            sub_143e5d900((v13 < 2 ? 1 : v13 >> 1) + v13);
            v14 = *(uint32_u *)&g_1498e6384;
        }
        v15 = *(ptr_u *)&g_1498e6388;
        *(uint32_u *)&g_1498e6384 = v14 + 1;
        v16 = v15 + ((uint64_t)(uint32_t)v14 << 7);
        if (v15 == NULL) {
            v17 = *(uint8_t *)(v16 + 116);
            v18 = *(uint32_u *)(v16 + 80);
        } else {
            *(v256_u *)(v16 + 84) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v16 = v256(0, 0, 0, 0);
            v19 = v16 + 116;
            v20 = (*(uint8_t *)v19 & 0xfc) + 1;
            *(uint8_t *)v19 = v20;
            v17 = v20;
            v18 = 0;
        }
        *(uint32_u *)(v16 + 112) = v12->f0x0_32;
        *(uint128_t *)v16 = *(uint128_t *)((void *)v12 + 16);
        *(uint128_t *)(v16 + 16) = *(uint128_t *)((void *)v12 + 32);
        v21 = *(v256_u *)((void *)v12 + 48);
        *(v256_u *)(v16 + 48) = *(v256_u *)((void *)v12 + 64);
        *(v256_u *)(v16 + 32) = v21;
        *(uint8_t *)(v16 + 116) = (v17 & 0xfe) | v12->f0x70_8;
        v22 = v12->f0x64_32;
        if (v18 >= v22) {
            v23 = v22;
        } else {
            v24 = (void *)sub_144d9c140(4, (uint64_t)v22 << 3);
            v25 = *(uint32_u *)(v16 + 84);
            if (v25 != 0) {
                memcpy(v24, *(uint64_u *)(v16 + 88), (uint64_t)v25 << 3);
            }
            v26 = v16 + 88;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(ptr_u *)v26 = v24;
            *(uint32_u *)(v16 + 80) = v22;
            v23 = v12->f0x64_32;
        }
        if (v23 == 0) goto continue_b37;
        v28 = (struct s_141de4ab0_33 *)v12->f0x68_64;
        v29 = v28;
        do {
            v30 = v16 + 84;
            v31 = *(uint32_u *)v30;
            v32 = v16 + 80;
            if (v31 != *(uint32_u *)v32) {
                v33 = v31;
                v34 = *(ptr_u *)(v16 + 88);
            } else {
                v35 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                v34 = (void *)sub_144d9c140(4, (uint64_t)v35 << 3);
                v36 = *(uint32_u *)v30;
                if (v36 != 0) {
                    memcpy(v34, *(uint64_u *)(v16 + 88), (uint64_t)v36 << 3);
                }
                v37 = v16 + 88;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(ptr_u *)v37 = v34;
                *(uint32_u *)v32 = v35;
                v33 = *(uint32_u *)v30;
            }
            v39 = v34 + ((uint64_t)(uint32_t)v33 << 3);
            *(uint32_u *)v30 = v33 + 1;
            if (v34 != NULL) {
                *(uint32_u *)v39 = 0;
                *(uint8_t *)(v39 + 4) = 0;
            }
            *(uint32_u *)v39 = v29->f0x0_32;
            v40 = v29->f0xc_32;
            if (v40 == 0) goto continue_141de4d3b;
            v41 = (void *)v29->f0x10_64;
            v42 = 0;
            do {
                sub_143e5d210(v39, (uint8_t)*(uint32_u *)(v41 + v42));
                v42 = v42 + 4;
            } while ((uint64_t)v40 << 2 != v42);
        continue_141de4d3b:
            v29 = (void *)v29 + 24;
        } while ((uint64_t)v29 != (uint64_t)v28 + (uint64_t)v23 * 24);
    continue_b37:
        sub_143e5d220(v16);
        v12 = (void *)v12 + 128;
    } while ((uint64_t)v12 != ((uint64_t)v10 << 7) + (uint64_t)v11);
    return;
}
