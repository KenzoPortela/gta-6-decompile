#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529e560.h"
#include "unsorted/14529e820.h"
#include "unsorted/14535e310.h"

void sub_14529e560(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v6, v7, v11, v13, v14, v18, v22, v24;
    uint64_t v3, v4, v5, v8, v9, v10, v12, v15, v16, v17, v19, v20, v21, v23, v25, v26, v29, v30, v31,
        v32;
    uint128_t v27, v28;
    uint8_t local_128[64];
    uint8_t local_e8[48];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a11;
    *(ptr_u *)&local_e8[40] = a4;
    *(uint64_u *)&local_128[56] = a3;
    *(uint64_u *)&local_128[40] = a2;
    *(uint64_u *)&local_128[32] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = a10;
    v3 = a9;
    v4 = a12;
    *(uint64_u *)&local_e8[32] = a8 + v2;
    *(uint64_u *)&local_128[48] = v4;
    v5 = 0;
    do {
        v6 = a9;
        v7 = v5;
        sub_14535e310((uint32_t)v5, local_b8, a6, v6);
        if (v6 == 0) {
            v8 = sub_14529e820(local_78, a5, a8);
            *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v8 << 2));
        } else {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            do {
                if (v9 >= v2) {
                    v13 = *(uint32_u *)(local_128 + (v9 << 2) + 112);
                    if (v9 >= *(uint64_u *)&local_e8[32]) {
                        v14 = v12;
                        v15 = (uint64_t)local_98;
                        v12 = (uint32_t)(v12 + 1);
                    } else {
                        v14 = v11;
                        v15 = (uint64_t)local_78;
                        v11 = v11 + 1;
                    }
                } else {
                    v14 = v10;
                    v13 = *(uint32_u *)(local_128 + (v9 << 2) + 112);
                    v15 = (uint64_t)local_58;
                    v10 = (uint32_t)(v10 + 1);
                }
                v9 = v9 + 1;
                *(uint32_u *)(v15 + ((uint64_t)v14 << 2)) = v13;
            } while (v3 != v9);
            v16 = sub_14529e820(local_78, a5, a8);
            v17 = (uint32_t)v10;
            v18 = *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v16 << 2));
            if ((uint32_t)v10 != 0) {
                memcpy(local_e8, local_58, v17 << 2);
            }
            *(uint32_u *)(local_128 + (v17 << 2) + 64) = v18;
            if ((uint32_t)v12 != 0) {
                v19 = 0;
                for (;;) {
                    v20 = v19 + 1;
                    *(uint32_u *)(local_128 + ((uint64_t)(uint32_t)((uint32_t)v10 + 1 + v19) << 2) + 64) = *(uint32_u *)(local_128 + (v19 << 2) + 144);
                    if ((uint32_t)v12 == v20) break;
                    v19 = v20;
                }
            }
        }
        v21 = sub_14529e820(local_e8, *(uint64_u *)&local_e8[40], a7);
        v22 = a12;
        if (v22 > 7) {
            v23 = (uint32_t)v21;
            v24 = v22 & 0xfffffff8;
            if (v24 != 0) {
                v25 = 0;
                do {
                    v26 = v25 + 8;
                    __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)(v23 + v25),   *(uint64_u *)&local_128[40],   &v27,   &v28);
                    __unknown("unlifted vcvtps2ph mem=rw",   (uint32_t)(v5 + v25),   *(uint64_u *)&local_128[32],   v28,   v27);
                    v25 = v26;
                } while (v25 < v24);
                v7 = (uint32_t)v26 + (uint32_t)v5;
            }
            v29 = *(uint64_u *)&local_128[48];
            if (v24 == a12) goto continue_b15;
            v30 = v24;
            do {
                v31 = v30 + 1;
                *(uint16_u *)(*(uint64_u *)&local_128[32] + ((uint64_t)v7 << 1)) = *(uint16_u *)(*(uint64_u *)&local_128[40] + ((uint64_t)(uint32_t)(v23 + v30) << 1));
                v30 = v31;
                v7 = v7 + 1;
            } while (v30 < v29);
        } else {
            v29 = *(uint64_u *)&local_128[48];
            if (v22 != 0) {
                v32 = v29;
                do {
                    *(uint16_u *)(*(uint64_u *)&local_128[32] + ((uint64_t)v7 << 1)) = *(uint16_u *)(*(uint64_u *)&local_128[40] + ((uint64_t)(uint32_t)v21 << 1));
                    v21 = (uint32_t)v21 + 1;
                    v7 = v7 + 1;
                    v32 = v32 - 1;
                } while (v32 != 0);
            }
        }
    continue_b15:
        v5 = v5 + v29;
    } while ((uint32_t)v5 < a11);
    return;
}
