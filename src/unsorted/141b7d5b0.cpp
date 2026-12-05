#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7d5b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a03670.h"
#include "unsorted/1411113e0.h"
#include "unsorted/1418f4560.h"
#include "unsorted/142df0760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"

void sub_141b7d5b0(struct s_141b7d5b0_0 *a1, uint8_t a2)
{
    struct s_141b7d5b0_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v13, v16, v27, v29, v37, v38, v54, v56, v64, v65;
    bool v5;
    void *v7, *v8, *v12, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v71;
    uint32_t v10, v15;
    uint16_t v11, v72;
    uint128_t v25, v26, v28, v30, v32, v36, v40, v43, v52, v53, v55, v57, v59, v63, v67, v70;
    v256_t v31, v33, v34, v35, v39, v41, v42, v58, v60, v61, v62, v66, v68, v69;
    struct s_140a03670_0 *v73;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f032d8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463b8400 *)((struct class_1463b8400 *)v8))->ctor(a1);
            v9 = ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 95)));
            if (v9 != 0) {
                sub_142df60a0(((struct s_142df60a0_0 *)(((char *)(v8)) + 384)), ((struct s_142df60a0_1 *)(v9 + 16)));
            }
            sub_141112b60(a1->f0x14_32);
            v10 = a1->f0x14_32;
            *(uint8_t *)&g_149df7ab8 = 0;
            v11 = *(uint16_u *)&g_149df7ac8;
            v12 = *(ptr_u *)&g_149df7ac0;
            if (v11 != *(uint16_u *)&g_149df7aca) {
                v13 = v11;
                v14 = v12;
            } else {
                v15 = (uint32_t)v11 + 16;
                v14 = (void *)sub_144d9c140(8, v15 << 4);
                v16 = (uint32_t)v11 << 4;
                memcpy(v14, v12, v16);
                v17 = ((char *)(v14)) + v16;
                v18 = ((char *)(v17)) + 32;
                v19 = ((char *)(v17)) + 48;
                v20 = ((char *)(v17)) + 16;
                v21 = ((char *)(v17)) + 64;
                v22 = ((char *)(v17)) + 80;
                v23 = ((char *)(v17)) + 96;
                v24 = ((char *)(v17)) + 112;
                v25 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v20, 0, 2);
                v26 = v_eq64x2(v25, 0);
                v27 = v_truncsats32to16x4(v26);
                v28 = v_eq32x4(v26, v26);
                v29 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v28);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)v17 = 0;
                }
                v30 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)v20 = 0;
                }
                v31 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v25);
                v32 = v_truncsats32to16x8(v_eq64x4(v31, v256(0, 0, 0, 0)));
                v33 = concat256_128(v_truncsats32to16x8(v31), v32);
                if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v28) & 1) != 0) {
                    *(uint32_u *)v18 = 0;
                }
                v34 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v30);
                v35 = concat256_128(v_truncsats32to16x8(v34), v32);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v28) >> 16) & 1) != 0) {
                    *(uint32_u *)v19 = 0;
                }
                v36 = v_eq64x2(v30, 0);
                v37 = v_truncsats32to16x4(v36);
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v_eq32x4(v36, v36));
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v39 = v_eq64x4(v34, v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
                v43 = v_eq32x4(trunc128_256(v42), trunc128_256(v42));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v42, 128) ^ v43) >> 32) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
                    *(uint32_u *)v24 = 0;
                }
                v44 = ((char *)(v17)) + 160;
                v45 = ((char *)(v17)) + 176;
                v46 = ((char *)(v17)) + 128;
                v47 = ((char *)(v17)) + 144;
                v48 = ((char *)(v17)) + 192;
                v49 = ((char *)(v17)) + 208;
                v50 = ((char *)(v17)) + 224;
                v51 = ((char *)(v17)) + 240;
                v52 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
                v53 = v_eq64x2(v52, 0);
                v54 = v_truncsats32to16x4(v53);
                v55 = v_eq32x4(v53, v53);
                v56 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v55);
                if (((uint8_t)v56 & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                v57 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
                if (((uint8_t)(v56 >> 16) & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                v58 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v52);
                v59 = v_truncsats32to16x8(v_eq64x4(v58, v256(0, 0, 0, 0)));
                v60 = concat256_128(v_truncsats32to16x8(v58), v59);
                if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v55) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                v61 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2), v57);
                v62 = concat256_128(v_truncsats32to16x8(v61), v59);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v55) >> 16) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                v63 = v_eq64x2(v57, 0);
                v64 = v_truncsats32to16x4(v63);
                v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v_eq32x4(v63, v63));
                if (((uint8_t)(v65 >> 32) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                if (((uint8_t)(v65 >> 48) & 1) != 0) {
                    *(uint32_u *)v49 = 0;
                }
                v66 = v_eq64x4(v61, v256(0, 0, 0, 0));
                v67 = v_truncsats32to16x8(v66);
                v68 = concat256_128(v67, v67);
                v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
                v70 = v_eq32x4(trunc128_256(v69), trunc128_256(v69));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v69, 128) ^ v70) >> 32) & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v70) >> 48) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                *(uint16_u *)&g_149df7aca = v15;
                *(ptr_u *)&g_149df7ac0 = v14;
                v13 = *(uint16_u *)&g_149df7ac8;
            }
            *(uint16_u *)&g_149df7ac8 = v13 + 1;
            v71 = ((char *)(v14)) + ((uint32_t)(uint16_t)v13 << 4);
            *(uint32_u *)v71 = v10;
            *(ptr_u *)(((char *)(v71)) + 8) = v8;
            if (a2 != 0 && *(uint8_t *)&g_149df7ab8 == 0) {
                v72 = *(uint16_u *)&g_149df7ac8;
                if (v72 != 0) {
                    v73 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_149df7ac0));
                    sub_140a03670(v73, ((struct s_140a03670_0 *)(((char *)((void *)v73)) + ((uint32_t)v72 << 4))), v72);
                }
                *(uint8_t *)&g_149df7ab8 = 1;
            }
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
