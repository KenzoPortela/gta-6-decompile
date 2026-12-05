#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1b560.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/14011f640.h"
#include "unsorted/140ddc380.h"
#include "unsorted/1412d0070.h"
#include "unsorted/14195c020.h"
#include "unsorted/142f1b550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ecff40.h"

void class_14639efe0__vf1(uint64_t a1, struct s_142f1b560_1 *a2)
{
    uint128_t xmm6;
    struct s_142f1b560_32 *v1;
    uint32_t v2, v4, v6, v8, v13, v16, v17, v19, v27;
    uint64_t v3, v7, v15, v18, v20, v24, v25, v28, v32, v33, v35, v37;
    void *v5, *v9, *v14, *v23, *v26, *v31, *v34, *v36, *v38, *v39, *v42;
    struct s_142f1b560_33 *v10;
    struct s_142f1b560_34 *v11;
    struct s_142f1b560_35 *v12;
    struct class_14639efb0 *v21;
    uint16_t v22, v30;
    struct class_14639efb0 *v29;
    v256_t v40, v41, v43, v44, v46, v47, v48, v50;
    uint128_t v45, v49;
    uint8_t local_94[20];
    uint32_t local_80;
    uint8_t local_7c[36];

    v1 = (struct s_142f1b560_32 *)sub_145ecff40();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_64;
    *(uint64_u *)&local_7c[4] = v3 + ((uint64_t)v2 << 2);
    *(uint32_u *)&local_94[4] = 0;
    *(ptr_u *)&local_94[12] = a2;
    v4 = 0;
    v5 = NULL;
    do {
        *(uint64_u *)&local_7c[12] = v3;
        v6 = *(uint32_u *)v3;
        v7 = v6 == 0 ? (uint64_t)v6 : *(uint64_u *)&g_14ab83ec0 + v6;
        v8 = *(uint32_u *)(v7 + 68);
        if (v8 == 0) goto continue_b40;
        v9 = *(ptr_u *)(v7 + 72);
        *(uint64_u *)&local_7c[20] = v7;
        *(ptr_u *)&local_7c[28] = ((char *)(v9)) + ((uint64_t)v8 << 3);
        do {
            v10 = ((struct s_142f1b560_33 *)(*(ptr_u *)v9));
            v11 = (struct s_142f1b560_34 *)v10->f0x10_64;
            v12 = (struct s_142f1b560_35 *)sub_140ddc560(v11);
            v13 = v12->f0x4_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x8_64;
                v15 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v15) == 0x1e2cda05) goto continue_b39;
                    v15 = v15 + 4;
                } while ((uint64_t)v13 << 2 != v15);
            }
            *(uint32_u *)&local_94[8] = v4;
            v16 = v11->f0xc_32;
            sub_140019da0(v16, local_94);
            if (*(uint32_u *)local_94 != 0) {
                sub_140019da0(v16, local_7c);
                v17 = *(uint32_u *)&local_94[8];
                v18 = (uint16_t)v17;
                if ((uint16_t)v17 != 0) {
                    v19 = *(uint32_u *)local_7c;
                    v20 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v5)) + v20) == v19) {
                            v4 = v17;
                            goto L_b22;
                        }
                        v20 = v20 + 4;
                    } while (v18 << 2 != v20);
                }
                v21 = (struct class_14639efb0 *)sub_144f97130(16);
                if (v21 != NULL) {
                    sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 12), &local_80);
                    ((struct class_14639efb0 *)(v21))->ctor_2(local_80);
                }
                v22 = a2->f0x8_16;
                v23 = (void *)a2->f0x0_64;
                if (v22 != a2->f0xa_16) {
                    v24 = v22;
                    v4 = v17;
                } else {
                    v25 = (uint64_t)v22 << 3;
                    v26 = (void *)sub_144d9c140(8, v25 + 128);
                    memcpy(v26, v23, v25);
                    if (v23 != NULL) {
                        sub_144d9c130(((uint64_t)(v23)));
                    }
                    a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_94[12]));
                    a2->f0xa_16 = v22 + 16;
                    a2->f0x0_64 = (uint64_t)v26;
                    v24 = a2->f0x8_16;
                    v23 = v26;
                    v4 = *(uint32_u *)&local_94[8];
                }
                a2->f0x8_16 = v24 + 1;
                *(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v24 << 3)) = v21;
                sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 12), local_94);
                if ((uint16_t)v4 == *(uint16_u *)&local_94[4]) goto L_b34;
                goto L_b38;
            }
            v4 = *(uint32_u *)&local_94[8];
        L_b22:
            if (v10->f0x20_32 == 0) goto continue_b39;
            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_7c[20] + 16) + 176), local_94);
            v18 = (uint16_t)v4;
            if ((uint16_t)v4 != 0) {
                v27 = *(uint32_u *)local_94;
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v5)) + v28) == v27) goto continue_b39;
                    v28 = v28 + 4;
                } while (v18 << 2 != v28);
            }
            v29 = (struct class_14639efb0 *)sub_144f97130(16);
            if (v29 != NULL) {
                ((struct class_14639efb0 *)(v29))->ctor_2(*(uint32_u *)local_94);
            }
            v30 = a2->f0x8_16;
            v31 = (void *)a2->f0x0_64;
            if (v30 != a2->f0xa_16) {
                v32 = v30;
            } else {
                v33 = (uint64_t)v30 << 3;
                v34 = (void *)sub_144d9c140(8, v33 + 128);
                memcpy(v34, v31, v33);
                if (v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
                a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_94[12]));
                a2->f0xa_16 = v30 + 16;
                a2->f0x0_64 = (uint64_t)v34;
                v32 = a2->f0x8_16;
                v31 = v34;
                v4 = *(uint32_u *)&local_94[8];
            }
            a2->f0x8_16 = v32 + 1;
            *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v32 << 3)) = v29;
            if ((uint16_t)v4 == *(uint16_u *)&local_94[4]) {
            L_b34:
                v35 = v18 << 2;
                v36 = (void *)sub_144d9c140(4, (uint32_t)(v35 + 64));
                v37 = (uint32_t)v35;
                memcpy(v36, v5, v37);
                v38 = ((char *)(v36)) + v37;
                v39 = ((char *)(v38)) + 28;
                v40 = concat256_128(__clobbered_ymm6h, xmm6);
                v41 = v_eq32x8(v40, v40);
                v42 = ((char *)(v38)) + 60;
                v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 24), (uint128_t)(uint64_t)v39, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 8), (uint128_t)((uint64_t)v38 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v41);
                v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
                v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v39,   trunc128_256(v46),   0,   extract128_256(v46, 128),   0);
                v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 56), (uint128_t)(uint64_t)v42, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 48), (uint128_t)((uint64_t)v38 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 40), (uint128_t)((uint64_t)v38 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 32), (uint128_t)((uint64_t)v38 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v41);
                v49 = ((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48));
                v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v42,   trunc128_256(v50),   0,   extract128_256(v50, 128),   0);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                *(uint32_u *)&local_94[4] = (uint32_t)v18 + 16;
                v5 = v36;
                a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_94[12]));
                xmm6 = trunc128_256(v41);
            }
        L_b38:
            *(uint32_u *)(((char *)(v5)) + (v18 << 2)) = *(uint32_u *)local_94;
            v4 = v4 + 1;
        continue_b39:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 != *(uint64_u *)&local_7c[28]);
    continue_b40:
        v3 = *(uint64_u *)&local_7c[12] + 4;
    } while (v3 != *(uint64_u *)&local_7c[4]);
    if (*(uint16_u *)&local_94[4] != 0 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    return;
}

void class_14639efe0__vf2(void)
{
    struct class_14639efe0 *v1;

    v1 = (struct class_14639efe0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639efe0_vtbl *)((void *)&g_14639efe0));
    }
    return;
}

struct class_14639efb0 *class_14639efb0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_14639efb0_vtbl *)((void *)&g_14639efb0));
    this->f0x8_32 = a2;
    return this;
}
