#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf820.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14054aff0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/142cbf7c0.h"
#include "unsorted/143bb5a30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

void class_1463683e0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v17, v19, v24, v25, v26, v29, v32, v33, v34, v35, v36, v39,
        v42;
    struct s_142cbf820_32 *v2;
    void *v5, *v6;
    struct s_143bb5a30_0 *v7;
    struct s_142cbf820_33 *v8;
    struct s_143bb5a30_0 *v12;
    uint64_t v13, v16, v20, v23, v28, v31, v38, v41;
    int32_t v15, v30, v40;
    struct s_142cbf820_34 *v18;
    struct s_142cbf820_35 *v21, *v22;
    struct s_142cbf820_36 *v27;
    struct s_142cbf820_37 *v37;
    uint8_t local_68[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_143bb5a30_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v7 != NULL) {
        sub_143bb5a30(v7, 0);
        sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), v7);
        v8 = (struct s_142cbf820_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_68)));
        if (v8 != NULL) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = v9;
                v11 = 0;
                do {
                    v12 = (struct s_143bb5a30_0 *)sub_144f92f40(v10, ((void *)(v8->f0x10_64)), v11);
                    if (v12 != v6 && v12 != NULL && (void *)v12 != v7) {
                        v13 = *(uint64_u *)&g_146df5b88;
                        v14 = this->f0xc_32;
                        v15 = this->f0x10_32 - v14;
                        v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                        *(uint64_u *)&g_146df5b88 = v16;
                        sub_143bb5a30(v12, f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff)) + v14);
                        v10 = v8->f0xc_32;
                    }
                    v17 = v11 + 1;
                    v11 = v17;
                } while (v11 < v10);
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
    }
    v18 = (struct s_142cbf820_34 *)sub_144f013e0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x614_32;
    if (v19 == 0) {
        return;
    }
    v20 = (uint64_t)v19 * 1840;
    v21 = ((struct s_140b2f780_2 *)(((char *)((void *)v18)) + 1568));
    v22 = v21;
    v23 = v20;
    for (;;) {
        if (v22->f0x40_32 != 0) goto continue_142cbf9c0;
        v24 = v22->f0x84_32;
        if (v24 == 0) break;
        v25 = 0;
        v26 = v24;
        do {
            v27 = (struct s_142cbf820_36 *)sub_142cbfb50(v22, v25);
            if (v27 != NULL && v27->f0x30_8 == 3 && (void *)v27 != v7 && v27 != v6) {
                v28 = *(uint64_u *)&g_146df5b88;
                v29 = this->f0xc_32;
                v30 = this->f0x10_32 - v29;
                v31 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                *(uint64_u *)&g_146df5b88 = v31;
                sub_143bb5a30(((struct s_1400016d0_33 *)(v27)), f32_to_i32_trunc((float)v30 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v31 & 0x7fff)) + v29);
                v26 = v22->f0x84_32;
            }
            v32 = v25 + 1;
            v25 = v32;
        } while (v25 < v26);
        v33 = v18->f0x614_32;
        if (v33 == 0) {
            return;
        }
        v20 = (uint64_t)v33 * 1840;
        break;
    continue_142cbf9c0:
        if (v23 == 1840) break;
        v22 = ((struct s_140b2f780_2 *)(((char *)((void *)v22)) + 1840));
        v23 = v23 - 1840;
    }
    for (;;) {
        if (v21->f0x40_32 == 1) break;
        v21 = ((struct s_140b2f780_2 *)(((char *)((void *)v21)) + 1840));
        if ((uint64_t)v21 == (uint64_t)v18 + v20 + 1568) {
            return;
        }
    }
    v34 = v21->f0x84_32;
    if (v34 == 0) {
        return;
    }
    v35 = 0;
    v36 = v34;
    do {
        v37 = (struct s_142cbf820_37 *)sub_142cbfb50(v21, v35);
        if (v37 != NULL && v37->f0x30_8 == 3 && (void *)v37 != v7 && v37 != v6) {
            v38 = *(uint64_u *)&g_146df5b88;
            v39 = this->f0xc_32;
            v40 = this->f0x10_32 - v39;
            v41 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
            *(uint64_u *)&g_146df5b88 = v41;
            sub_143bb5a30(((struct s_1400016d0_33 *)(v37)), f32_to_i32_trunc((float)v40 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff)) + v39);
            v36 = v21->f0x84_32;
        }
        v42 = v35 + 1;
        v35 = v42;
    } while (v35 < v36);
    return;
}

void *sub_142cbfb50(struct s_142cbfb50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142cbfb50_32 *v3;

    if (a1->f0x84_32 > a2) {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)a2 * 208 + 312);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
