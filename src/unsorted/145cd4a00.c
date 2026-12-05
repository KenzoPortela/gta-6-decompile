#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd4a00.h"
#include "unsorted/140113370.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14140f340.h"
#include "unsorted/1415069b0.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/141ae32a0.h"

void sub_145cd4a00(struct s_145cd4a00_0 *a1)
{
    struct s_145cd4a00_32 *v1;
    uint16_t v2, v3;
    uint8_t v4, v5, v10, v11, v16, v18, v20, v22, v23, v28, v29, v34, v35, v36, v41;
    uint32_t v6, v7, v12, v13, v24, v25, v30, v31, v37, v38, v42, v43;
    uint64_t v8, v14, v26, v32, v39, v44;
    uint128_t v9, v15, v17, v19, v21, v27, v33, v40, v45, v46;
    uint8_t local_78[32];
    uint8_t local_58[24];

    if (a1->f0x128_32 == 0) {
        return;
    }
    v1 = (struct s_145cd4a00_32 *)a1->f0x100_64;
    sub_14140f340(local_58);
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint16_u *)&g_149dd6f40;
    v4 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_58[8] = 0;
    *(uint8_t *)&local_58[22] = 17;
    *(uint16_u *)&local_58[16] = v2;
    *(uint16_u *)&local_58[18] = v3;
    *(uint8_t *)&local_58[20] = v4;
    v5 = a1->f0xb8_8;
    if (v5 != 255) {
        v6 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v5 << 2));
        if (v6 >= 0x1000000) {
            v7 = v6 >> 24;
            v8 = 0;
            do {
                v9 = *(uint128_u *)local_58;
                v10 = *(uint8_t *)(a1->f0x8_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v9;
                *(uint8_t *)&local_78[23] = v10;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xb8_8, (uint32_t)v8);
                *(uint64_u *)((void *)a1 + (v8 << 3) + 424) = sub_141ae32a0(local_78);
                v8 = v8 + 1;
            } while ((v7 < 2 ? v7 : 2) != v8);
        }
    }
    v11 = a1->f0xb9_8;
    if (v11 != 255) {
        v12 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v11 << 2));
        if (v12 >= 0x1000000) {
            v13 = v12 >> 24;
            v14 = 0;
            do {
                v15 = *(uint128_u *)local_58;
                v16 = *(uint8_t *)(a1->f0x10_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v15;
                *(uint8_t *)&local_78[23] = v16;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xb9_8, (uint32_t)v14);
                *(uint64_u *)((void *)a1 + (v14 << 3) + 440) = sub_141ae32a0(local_78);
                v14 = v14 + 1;
            } while ((v13 < 2 ? v13 : 2) != v14);
        }
    }
    v17 = *(uint128_u *)local_58;
    v18 = *(uint8_t *)(a1->f0x38_64 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v17;
    *(uint8_t *)&local_78[23] = v18;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xbe_8, 0);
    a1->f0x1c8_64 = sub_141ae32a0(local_78);
    v19 = *(uint128_u *)local_58;
    v20 = *(uint8_t *)(a1->f0x50_64 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v19;
    *(uint8_t *)&local_78[23] = v20;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xbe_8, 1);
    a1->f0x1d0_64 = sub_141ae32a0(local_78);
    v21 = *(uint128_u *)local_58;
    v22 = *(uint8_t *)(a1->f0x48_64 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v21;
    *(uint8_t *)&local_78[23] = v22;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xbf_8, 0);
    a1->f0x1d8_64 = sub_141ae32a0(local_78);
    v23 = a1->f0xba_8;
    if (v23 != 255) {
        v24 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v23 << 2));
        if (v24 >= 0x1000000) {
            v25 = v24 >> 24;
            v26 = 0;
            do {
                v27 = *(uint128_u *)local_58;
                v28 = *(uint8_t *)(a1->f0x30_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v27;
                *(uint8_t *)&local_78[23] = v28;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xba_8, (uint32_t)v26);
                *(uint64_u *)((void *)a1 + (v26 << 3) + 480) = sub_141ae32a0(local_78);
                v26 = v26 + 1;
            } while ((v25 < 2 ? v25 : 2) != v26);
        }
    }
    v29 = a1->f0xbb_8;
    if (v29 != 255) {
        v30 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v29 << 2));
        if (v30 >= 0x1000000) {
            v31 = v30 >> 24;
            v32 = 0;
            do {
                v33 = *(uint128_u *)local_58;
                v34 = *(uint8_t *)(a1->f0x28_64 + 19);
                v35 = *(uint8_t *)(a1->f0x20_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v33;
                *(uint8_t *)&local_78[23] = v34;
                *(uint8_t *)&local_78[24] = v35;
                *(uint32_u *)&local_78[28] = 0;
                *(uint32_u *)&local_78[25] = 0;
                *(uint16_u *)&local_78[16] = a1->f0x18_16;
                sub_14175c6c0(local_78, v1, a1->f0xbb_8, (uint32_t)v32);
                *(uint64_u *)((void *)a1 + (v32 << 3) + 496) = sub_141ae32a0(local_78);
                v32 = v32 + 1;
            } while ((v31 < 2 ? v31 : 2) != v32);
        }
    }
    v36 = a1->f0xbc_8;
    if (v36 != 255) {
        v37 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v36 << 2));
        if (v37 >= 0x1000000) {
            v38 = v37 >> 24;
            v39 = 0;
            do {
                v40 = *(uint128_u *)local_58;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v40;
                *(uint8_t *)&local_78[23] = 10;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xbc_8, (uint32_t)v39);
                *(uint64_u *)((void *)a1 + (v39 << 3) + 512) = sub_141ae32a0(local_78);
                v39 = v39 + 1;
            } while ((v38 < 2 ? v38 : 2) != v39);
        }
    }
    v41 = a1->f0xbd_8;
    if (v41 != 255) {
        v42 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v41 << 2));
        if (v42 >= 0x1000000) {
            v43 = v42 >> 24;
            v44 = 0;
            do {
                v45 = *(uint128_u *)local_58;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v45;
                *(uint8_t *)&local_78[23] = 10;
                *(uint64_u *)&local_78[24] = 0;
                *(uint64_u *)&local_78[8] = a1->f0x180_64;
                sub_14175c6c0(local_78, v1, a1->f0xbd_8, (uint32_t)v44);
                *(uint64_u *)((void *)a1 + (v44 << 3) + 528) = sub_141ae32a0(local_78);
                v44 = v44 + 1;
            } while ((v43 < 8 ? v43 : 8) != v44);
        }
    }
    v46 = *(uint128_u *)local_58;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v46;
    *(uint8_t *)&local_78[23] = 28;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xcb_8, 0);
    a1->f0x250_64 = sub_141ae32a0(local_78);
    return;
}
