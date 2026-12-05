#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145140cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14014b530.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140275bc0.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e683c0.h"
#include "unsorted/144fb4a80.h"
#include "unsorted/14500dc40.h"

void sub_145140cf0(struct s_145140cf0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_145140cf0_32 *v1;
    struct s_145140cf0_33 *v2;
    uint32_t v3, v7, v9, v13, v20, v21, v22, v24, v26;
    void *v4, *v5, *v10, *v11, *v16, *v17, *v25, *v27, *v29, *v31;
    struct s_144e682e0_0 *v6;
    struct s_145140cf0_35 *v8;
    uint64_t v12, v18, v19, v28;
    struct s_145140cf0_36 *v14;
    int32_t v15;
    struct s_145140cf0_37 *v23;
    uint16_t v30;
    uint32_t local_d0;
    uint8_t local_cc[28];
    uint8_t local_b0[40];
    uint8_t local_78[40];

    v1 = (struct s_145140cf0_32 *)a1->f0x70_64;
    *(ptr_u *)&local_cc[12] = a1;
    *(ptr_u *)&local_cc[4] = a4;
    local_d0 = a3;
    *(ptr_u *)&local_cc[20] = a2;
    v2 = (struct s_145140cf0_33 *)sub_144e681d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = v4;
    do {
        v6 = ((struct class_1463e2310 *)(*(ptr_u *)v5));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_95();
        if ((uint8_t)sub_144e682e0(v6, ((struct s_144e68240_1 *)(local_78))) == 0) goto continue_b4;
        v7 = *(uint32_u *)(sub_14014b530(((void *)(*(uint64_u *)&local_78[32]))) + 64);
        if (v7 == 0) goto continue_b4;
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        if (v8 == NULL) goto continue_b4;
        if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
            v9 = v8->f0x14_32;
            if (v9 == 0) goto continue_b4;
            v10 = (void *)v8->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(v10)) + v12);
                v14 = ((struct s_140049890_34 *)(((char *)(v11)) + v13));
                if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                v12 = v12 + 4;
                if ((uint64_t)v9 << 2 == v12) goto continue_b4;
            }
        } else {
            v15 = v8->f0x14_32 - 1;
            if (v15 < 0) goto continue_b4;
            v16 = (void *)v8->f0x18_64;
            v17 = *(ptr_u *)&g_14ab83ec0;
            v18 = 0;
            v19 = (uint32_t)v15;
            for (;;) {
                v20 = (uint32_t)(v18 + v19) >> 1;
                v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                v14 = ((struct s_140049890_34 *)(((char *)(v17)) + v21));
                v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                if (v22 == v7) break;
                if (v22 > v7) {
                    v19 = v20 - 1;
                } else {
                    v18 = v20 + 1;
                }
                if ((int32_t)v18 > (int32_t)v19) goto continue_b4;
            }
        }
        if (v14 == NULL || v14->f0x19_8 != 1) goto continue_b4;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_6();
        if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_b0)), ((struct s_1400065c0_32 *)(v14))) != 0) {
            v23 = (struct s_145140cf0_37 *)sub_140275ca0(((void *)(*(uint64_u *)&local_b0[32])));
            v24 = v23->f0x14_32;
            if (v24 != 0) {
                v25 = (void *)v23->f0x18_64;
                v26 = *(uint32_u *)(*(uint64_u *)&local_cc[12] + 60);
                v27 = *(ptr_u *)(*(uint64_u *)&local_cc[4] + 8);
                v28 = 0;
                do {
                    v29 = ((char *)(v25)) + v28;
                    if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_cc[20])), *(uint32_u *)v29, local_cc) == 0) goto continue_b30;
                    v30 = (uint16_t)sub_144fb4ea0(v26, ((void *)(*(uint64_u *)(*(uint64_u *)&local_cc[12] + 64))), *(uint32_u *)local_cc + local_d0);
                    if (v30 == 0xffff) goto continue_b30;
                    if (*(uint32_u *)(*(uint64_u *)&local_cc[4] + 4) > v30) {
                        v31 = ((char *)(v27)) + ((uint64_t)v30 << 2);
                        *(float_u *)v31 = *(float_u *)v31 * *(float_u *)(((char *)(v29)) + 4);
                    }
                continue_b30:
                    v28 = v28 + 8;
                } while ((uint64_t)v24 << 3 != v28);
            }
        }
    continue_b4:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}
