#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c00ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140312470.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140b06e80.h"
#include "unsorted/1410bfc90.h"
#include "unsorted/14120a580.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/14159f6d0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142f8e580.h"
#include "unsorted/142f8e6d0.h"
#include "unsorted/142f8e720.h"
#include "unsorted/145072400.h"

uint64_t sub_141c00ad0(struct s_141c00ad0_0 *a1)
{
    struct s_141c00ad0_39 *v1;
    struct s_141c00ad0_32 *v2;
    uint64_t v3, v6, v10, v27, v29, v32, v37;
    struct s_14120a580_1 *v4;
    struct s_141c00ad0_33 *v5, *v22;
    uint32_t v7, v8, v11, v14, v15, v18, v19, v20, v24, v28, v30, v31, v34, v35;
    struct s_141c00ad0_34 *v9;
    uint8_t v12, v16, v21;
    struct s_141c00ad0_36 *v13;
    struct s_141c00ad0_37 *v17;
    struct s_141c00ad0_35 *v23;
    struct s_141c00ad0_38 *v25;
    struct s_142f8e720_2 *v26;
    struct s_141c00ad0_40 *v33;
    void *v36;
    uint8_t local_e1;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_c8[92];
    uint8_t local_60[32];

    v1 = (struct s_141c00ad0_39 *)VCALL(a1, 13)(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141c00ad0_32 *)sub_14134d000(a1);
    v3 = a1->f0x18_64;
    if ((v3 >> 9) & 1) {
        v1 = (struct s_141c00ad0_39 *)v2;
    } else {
        a1->f0x18_64 = v3 | 0x200;
        v4 = (struct s_14120a580_1 *)a1->f0x2238_64;
        v5 = (struct s_141c00ad0_33 *)a1->f0x28_64;
        sub_14120a580(&local_d8, v4);
        local_dc = local_d8;
        local_e0 = (uint32_t)VCALL(a1, 6)(a1, v4);
        v6 = sub_14159fa10(a1);
        local_e1 = (uint8_t)sub_14159fa00((uint32_t)v6);
        sub_140312470(&local_d8, v2, v5, 1);
        v7 = local_d8;
        sub_140b08180(&local_d8, v2);
        v8 = local_d8;
        v9 = (struct s_141c00ad0_34 *)VCALL(a1, 10)(a1);
        v10 = sub_1417785e0(a1->f0x2238_64, a1->f0x2298_64);
        if (v5 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v5->f0x30_8;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
            v14 = (uint32_t)(((uint64_t)v5 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        if (v9 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v9->f0x30_8;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
            v18 = (uint32_t)(((uint64_t)v9 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        local_d8 = v11;
        sub_145072400(local_c8, (void *)a1 + 48);
        v19 = local_dc;
        v20 = local_e0;
        v21 = local_e1;
        *(ptr_u *)local_60 = &local_d8;
        *(ptr_u *)&local_60[8] = (void *)sub_142f8e580;
        *(ptr_u *)&local_60[16] = (void *)sub_142f8e6d0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(uint32_u *)&local_c8[64] = v19;
        *(uint32_u *)&local_c8[68] = v20;
        *(uint8_t *)&local_c8[72] = v21;
        *(uint32_u *)&local_c8[76] = v7;
        *(uint32_u *)&local_c8[80] = v8;
        *(uint32_u *)&local_c8[84] = v15;
        *(uint32_u *)&local_c8[88] = v10;
        sub_1402e5b80(4, local_60);
        if ((a1->f0x10_8 & 1) != 0) {
            v22 = (struct s_141c00ad0_33 *)a1->f0x28_64;
        } else {
            v22 = (struct s_141c00ad0_33 *)sub_14134d000(a1);
        }
        if (v22 != NULL && v2 != NULL && v22->f0x30_8 == 3) {
            v23 = (struct s_141c00ad0_35 *)a1->f0x2298_64;
            if (v23 != NULL) {
                v24 = v23->f0x2c8_32;
                if (v24 != 0) {
                    v25 = *(ptr_u *)&g_14ab7f650;
                    v26 = (struct s_142f8e720_2 *)sub_1400ff260(v25->f0x130_64, v25->f0x138_16, v24);
                    if (v26 != NULL) {
                        sub_142f8e720(v22, v2->f0x9c_32, v26);
                    }
                }
            }
        }
        v1 = (struct s_141c00ad0_39 *)VCALL(a1, 14)(a1);
        v3 = a1->f0x18_64;
    }
    if ((v3 >> 10) & 1) {
        return (uint64_t)v1;
    }
    if (v2 != NULL) {
        v27 = sub_140a0aa60(v2->f0x9c_32);
        if (v27 != 0) {
            a1->f0x18_64 = v3 | 0x400;
            sub_1410bfc90(v27 + 808, a1);
        }
    }
    v1 = (struct s_141c00ad0_39 *)VCALL(a1, 10)(a1);
    if (v1 != NULL) {
        v1 = (struct s_141c00ad0_39 *)sub_140a0aa60(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_141c00ad0_39 *)sub_1410bfc90((void *)v1 + 808, a1);
        }
    }
    v28 = a1->f0x230c_32;
    if (v28 == 0) {
        return (uint64_t)v1;
    }
    v29 = 0;
    v30 = v28;
    do {
        v31 = *(uint32_u *)((void *)a1 + (v29 << 2) + 8976);
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 == 0x1ffff) goto continue_b33;
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
        if (v33 == NULL) goto continue_b33;
        v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
        if (((v34 >> 17) & 0x3ff) != v31 >> 22 || (v35 = v33->f0x30_32, (v34 & v35) != v35)) goto continue_b33;
        v36 = (void *)v33->f0x0_64;
        if (v36 == NULL) goto continue_b33;
        v37 = sub_140a0aa60(*(uint32_u *)(v36 + (uint32_t)v32 * v33->f0x8_32 + 156));
        if (v37 != 0) {
            sub_1410bfc90(v37 + 808, a1);
            v30 = a1->f0x230c_32;
        }
    continue_b33:
        v29 = v29 + 1;
        v1 = (struct s_141c00ad0_39 *)(uint64_t)v30;
    } while (v29 < (uint64_t)v1);
    return (uint64_t)v1;
}
