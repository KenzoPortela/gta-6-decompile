#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f56a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140065fb0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/141ad8510.h"
#include "unsorted/142b8e820.h"
#include "unsorted/1443f5640.h"
#include "unsorted/144da2350.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/14537e320.h"

int8_t class_14661a410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f56a0_32 *v1;
    uint32_t v2, v3, v6, v8, v13, v15, v16, v17, v19, v22, v23;
    struct s_1443f56a0_33 *v4;
    uint64_t v5, v7, v9, v21, v25;
    struct s_1443f56a0_34 *v10;
    void *v11, *v20, *v24;
    struct s_1443f56a0_35 *v12;
    struct s_1443f56a0_36 *v14;
    struct s_1443f56a0_37 *v18;
    bool v26;
    uint8_t local_41;

    v1 = (struct s_1443f56a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x20_32;
    v3 = this->f0x24_32;
    if ((v2 | v3) == 0) {
        return 0;
    }
    v4 = (struct s_1443f56a0_33 *)sub_1450a16e0(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_14537e320(v4->f0x154_32, ((void *)(v4->f0x158_64)));
    v6 = v4->f0x160_32;
    local_41 = v5;
    if (v6 == 0) {
        return 0;
    }
    v7 = 0;
    do {
        v8 = (uint32_t)sub_144da2350(((void *)(v7)));
        v9 = *(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40;
        v10 = ((struct s_14006bd80_33 *)(*(ptr_u *)v9));
        if (v10 == NULL) goto continue_b15;
        v11 = *(ptr_u *)(v9 + 8);
        if (v11 == NULL) goto continue_b15;
        if (*(uint64_u *)(v9 + 24) == 0) goto continue_b15;
        v12 = ((struct s_140014c20_0 *)(*(ptr_u *)(v9 + 32)));
        if (v12 == NULL || v12->f0x8_32 == 0) goto continue_b15;
        v13 = *(uint32_u *)v11;
        if (v3 != 0 && v3 != v13) goto continue_b15;
        v14 = (struct s_1443f56a0_36 *)sub_140065fb0((uint8_t)v5, v13);
        if (v14 == NULL || (v2 != 0 && v14->f0x18_32 != v2)) goto continue_b15;
        v15 = this->f0x14_32;
        if (v15 != 0 && v15 != v10->f0x3c_32) break;
        v16 = this->f0x18_32;
        if (v16 != 0 && v16 == v10->f0x3c_32) break;
        v17 = this->f0x1c_32;
        v18 = (struct s_1443f56a0_37 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
        if (v17 == 0) {
            return (uint64_t)v18;
        }
        v19 = v14->f0xc_32;
        if (v19 != 0) {
            v20 = (void *)v14->f0x10_64;
            v21 = 0;
            do {
                if (v17 != *(uint32_u *)(((char *)(v20)) + v21)) {
                    return (uint64_t)v18;
                }
                v21 = v21 + 184;
            } while ((uint64_t)v19 * 184 != v21);
        }
        v22 = v14->f0x4_32;
        if (v22 == 0) break;
        v18 = (struct s_1443f56a0_37 *)sub_140065fb0((uint8_t)v5, v22);
        if (v18 == NULL) break;
        v23 = v18->f0xc_32;
        if (v23 == 0) break;
        v24 = (void *)v18->f0x10_64;
        v25 = 0;
        for (;;) {
            v26 = v17 != *(uint32_u *)(((char *)(v24)) + v25);
            v18 = (struct s_1443f56a0_37 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v26);
            if (v26) {
                return (uint64_t)v18;
            }
            if ((uint64_t)v23 * 184 - 184 != v25) {
                v25 = v25 + 184;
            } else {
                break;
            }
        }
        return (uint64_t)v18;
    continue_b15:
        v7 = v7 + 1;
    } while (v6 != v7);
    return 0;
}
