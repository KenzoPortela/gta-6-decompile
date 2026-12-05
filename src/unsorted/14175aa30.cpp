#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175aa30.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401a7520.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140a173f0.h"
#include "unsorted/1412d2090.h"
#include "unsorted/141567a50.h"
#include "unsorted/14488cd60.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451d3090.h"
#include "unsorted/145227760.h"

void class_146703af0::vf41(uint64_t a2, uint32_t a3)
{
    if (a3 != 3 || (this->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_14175aa50(this); return;
}

void sub_14175aa50(struct class_146703af0 *a1)
{
    struct s_14175aa50_32 *v1;
    uint64_t v2, v3, v18, v24;
    void *v4, *v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v26;
    struct s_140315fb0_0 *v12;
    struct s_14175aa50_33 *v14;
    struct s_14175aa50_34 *v15, *v23, *v29;
    uint32_t v16, v17, v19, v21, v28;
    uint16_t v20;
    uint128_t v22, v30;
    struct s_14175aa50_35 *v25;
    struct s_14175aa50_36 *v27;
    uint64_t local_e0;
    uint8_t local_d8[72];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_14175aa50_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct class_146401200 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160)));
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)((void *)a1)) + 152;
    sub_145227d00(((struct s_1403805c0_0 *)(v13)), local_d8);
    v14 = ((struct s_140240890_32 *)(*(ptr_u *)local_d8));
    if (v14 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v14, 17)(v14)   == 0) {
        if ((uint32_t)VCALL(v14, 6)(v14)   != 24) {
            if ((uint32_t)VCALL(v14, 6)(v14)   != 6) {
                return;
            }
        }
    }
    sub_140a19370(((struct s_140a19370_0 *)(local_d8)));
    v15 = (struct s_14175aa50_34 *)a1->f0x8_64;
    *(uint8_t *)&local_d8[70] = v15->f0x60_8;
    *(uint8_t *)&local_d8[71] = v15->f0x64_8;
    *(uint8_t *)&local_d8[69] = v15->f0x68_8;
    v16 = v15->f0x78_32;
    v17 = (v16 >> 2) & 1;
    v18 = (v16 & 1) << 4;
    v19 = ((v16 << 5) & 0x40) | v17;
    *(uint32_u *)&local_d8[56] = v18 + (((v16 & 8) << 9) | v19) + 1024;
    if (v15->f0x7c_8 == 1) {
        v20 = v15->f0x80_16;
    } else {
        v20 = 3;
    }
    *(uint16_u *)&local_d8[66] = v20;
    v21 = (uint32_t)VCALL(v14, 6)(v14, v18, v17, v19);
    if (v21 == 24) {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_e0);
        sub_1403839b0(v14, local_58, local_e0, 0);
        v22 = *(uint128_t *)&local_58[16];
        v23 = (struct s_14175aa50_34 *)a1->f0x8_64;
        v24 = (uint64_t)local_78;
    } else {
        if (v21 != 6) {
            v25 = (struct s_14175aa50_35 *)sub_145228e00(((struct s_1403805c0_0 *)(v13)));
            if (v25 == NULL) {
                return;
            }
            v26 = v25->f0x30_8;
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
            v28 = (uint32_t)(((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_d8[48] = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
            v29 = (struct s_14175aa50_34 *)a1->f0x8_64;
            local_88 = *(uint128_t *)(((char *)((void *)v29)) + 80);
            sub_1412d2560(local_d8, &local_88);
            *(uint32_u *)&local_d8[52] = v29->f0x48_32;
            sub_1451d3090(v12, ((struct s_140315ed0_1 *)(local_d8)));
            return;
        }
        v22 = *(uint128_t *)(sub_14488cd60(((struct s_14023e560_33 *)(v14->f0x8_64)), ((struct s_14023cbc0_0 *)(v14->f0x48_64))) + 432);
        v23 = (struct s_14175aa50_34 *)a1->f0x8_64;
        v24 = (uint64_t)local_68;
    }
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v24 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v22), *(uint128_u *)(((char *)((void *)v23)) + 80));
    sub_1412d2560(local_d8, ((void *)(v24)));
    sub_1451d3090(v12, ((struct s_140315ed0_1 *)(local_d8)));
    return;
}
