#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd52d0.h"
#include "unsorted/1401174e0.h"
#include "unsorted/1406141f0.h"
#include "unsorted/1410eb270.h"
#include "unsorted/1444898b0.h"
#include "unsorted/144da2350.h"

void sub_141bd52d0(void *a1, struct s_140117550_0 *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint16_t a8)
{
    uint16_t v1, v6, v15, v17, v18, v24, v39;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v25, v27, v28, v30, v32, v36, v37, v38;
    struct s_141bd52d0_32 *v11;
    struct s_141bd52d0_33 *v14;
    uint32_t v16, v19, v26, v29, v31, v34, v35;
    uint128_t v20;
    uint8_t v21, v22;
    struct s_141bd52d0_34 *v23;
    void *v33;
    struct s_141bd52d0_35 *v40;
    uint16_t local_82;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_6a[42];

    v1 = a6;
    if (v1 == 0) {
        v2 = 4;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + 1;
            v4 = v4 + (((uint32_t)*(uint16_u *)(a3 + (v3 << 2) + 2) + 1) & 0xfffffffe);
            v3 = v5;
        } while (v1 != v3);
        v2 = v4 + 4;
    }
    v6 = a5;
    v7 = a4;
    if (v1 >= a4) {
        v8 = 0;
    } else {
        v9 = v1;
        v8 = 0;
        do {
            v10 = v9 + 1;
            v8 = v8 + (((uint32_t)*(uint16_u *)(a3 + (v9 << 2) + 2) + 1) & 0xfffffffe);
            v9 = v10;
        } while (v7 != v9);
    }
    v11 = (struct s_141bd52d0_32 *)a7;
    *(ptr_u *)&local_6a[18] = a1;
    *(uint16_u *)local_80 = a4;
    v12 = ((uint32_t)a4 << 6) + 128;
    if (a4 >= 12) {
        v12 = (v12 + ((uint64_t)(uint32_t)(v7 - 11) << 2) + 60) & 0x3ffffffc0;
    }
    v13 = sub_144da2350((0x4000 - v12) / (v2 + v6 * v8));
    v14 = (struct s_141bd52d0_33 *)sub_140117510(a2);
    sub_1410eb270(local_6a, v14);
    v15 = (uint16_t)sub_144da2350((v7 << 2) + 64);
    v14->f0x0_16 = v15;
    v16 = (uint32_t)v1 & 0x7fff;
    local_78 = (uint64_t)v14;
    v17 = *(uint16_u *)local_6a;
    v14->f0x2_16 = v17;
    v14->f0x4_16 = v17;
    local_82 = v17;
    v18 = a8;
    v14->f0x6_16 = 0;
    v14->f0x8_16 = v13;
    v14->f0xa_16 = v18;
    v14->f0xc_16 = a4;
    v14->f0xe_16 = v6;
    v19 = (v14->f0x10_32 & 0xffff8000) | v16;
    v14->f0x10_16 = v19;
    if (v11 == NULL) {
        *(uint64_u *)&local_6a[8] = 0;
        *(uint64_u *)&local_6a[2] = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
    } else {
        v20 = *(uint128_t *)v11;
        v21 = v11->f0x10_8;
        v22 = v11->f0x11_8;
        *(uint64_u *)&local_6a[8] = v11->f0x18_64;
        *(uint64_u *)&local_6a[2] = v11->f0x12_64;
    }
    v23 = (struct s_141bd52d0_34 *)local_78;
    v24 = *(uint16_u *)local_80;
    *(uint128_t *)((void *)v23 + 32) = v20;
    v23->f0x30_8 = v21;
    v23->f0x31_8 = v22;
    v25 = *(uint64_u *)&local_6a[8];
    v23->f0x32_64 = *(uint64_u *)&local_6a[2];
    v23->f0x38_64 = v25;
    if (v24 == 0) {
        v26 = v6;
    } else {
        v27 = local_78;
        *(uint64_u *)&local_6a[34] = v7;
        *(uint64_u *)local_80 = v27 + 64;
        *(uint64_u *)&local_6a[26] = v16;
        v28 = 0;
        v29 = v6;
        v30 = (uint32_t)(v15 + ((uint64_t)(uint16_t)v13 << 2) + 63) & 0xffffffc0;
        v31 = v13;
        do {
            v32 = v28 << 2;
            v33 = a3 + v32;
            v34 = *(uint16_u *)(v33 + 2);
            v35 = (uint32_t)*(uint16_u *)v33 & 0xfff;
            v36 = sub_1406151a0(v30 >> 6);
            v26 = v29;
            v37 = *(uint64_u *)&local_6a[26];
            *(uint32_u *)(*(uint64_u *)local_80 + v32) = ((v34 << 12) & 0xfff000) | v35 | ((uint32_t)(uint8_t)v36 << 24);
            v38 = v28 + 1;
            v30 = v30 + (((uint16_t)((v28 < v37 ? 1 : v29) * v31) * v34 + 63) & 0xffffffc0);
            v31 = v31;
            v28 = v38;
            v29 = v26;
        } while (*(uint64_u *)&local_6a[34] != v28);
    }
    sub_1444898b0(local_78);
    v39 = a8;
    v40 = *(ptr_u *)&local_6a[18];
    v40->f0x0_16 = local_82;
    v40->f0x2_32 = 1;
    v40->f0x6_16 = v39;
    v40->f0x8_16 = v26;
    v40->f0x10_64 = 0;
    return;
}
