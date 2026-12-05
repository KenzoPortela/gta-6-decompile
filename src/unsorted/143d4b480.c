#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4b480.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400560b0.h"
#include "unsorted/1400733d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2a400.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/145229b60.h"
#include "unsorted/14522be80.h"

int32_t sub_143d4b480(struct s_143d4b480_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v8, v9, v12, v13;
    struct s_143d4b480_32 *v2;
    struct s_143d4b480_33 *v3;
    uint64_t v4, v5, v15;
    struct s_143d4b480_34 *v6;
    uint8_t v7, v10, v14;
    struct s_143d4b480_35 *v11;
    struct s_143d4b480_36 *v16;
    struct s_143d4b480_37 *v17;
    struct s_143d4b480_38 *v18;
    struct s_143d4b480_39 *v19;
    void *v20, *v22;
    uint128_t v21, v23;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143d4b480_32 *)sub_144fe39f0(v1);
    if (v2 != NULL && (v2->f0x60_8 & 0x12) != 0) {
        return 0;
    }
    v3 = (struct s_143d4b480_33 *)sub_144eb34d0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (rbx & 0xffffffffffffff00) | (v3->f0x10_8 & 1);
    }
    v5 = sub_144f2a400(v1, a1->f0xe8_32);
    if ((uint8_t)v4 == 0 && (uint8_t)v5 != 0) {
        return 0;
    }
    v6 = (struct s_143d4b480_34 *)sub_144eb3780(v1);
    if (v6 != NULL) {
        v7 = (uint8_t)v4 | (v6->f0x41_8 == 0);
        if (v7 != 0) {
            v4 = (v4 & 0xffffffffffffff00) | v7;
        } else {
            v8 = (uint32_t)sub_144db6280(v6->f0x8_64);
            if (v8 == 0) {
                return 0;
            }
            v9 = 0;
            v10 = 0;
            do {
                v11 = (struct s_143d4b480_35 *)sub_144db6390((void *)v6 + 64, v9);
                if (v11 == NULL) goto continue_b16;
                v12 = v11->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v12) != 0 && (v6->f0x15_8 & 0x10) != 0) {
                    v10 = v10 | ((uint32_t)sub_144e92640(sub_144da10f0(v12) + 288, 2) != -1);
                }
            continue_b16:
                v13 = v9 + 1;
                v9 = v13;
            } while (v8 != v9);
            if ((v10 & 1) == 0) {
                return 0;
            }
            v4 = v13;
        }
    }
    v14 = a1->f0xfa_8;
    if (v14 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v14 & 0x1f)) & 1) || v14 > 11) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v15 = sub_144e24670(v1);
    if (v15 == 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v16 = (struct s_143d4b480_36 *)sub_14522be80(v1);
    if (v16 == NULL || (int32_t)v16->f0x15f0_32 < 1) {
        v4 = v15;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14522b240(v15 + 4288, 2, 0.0f) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14511b840(a1->f0x30_8, v1, 13, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc2000(a1->f0x30_8, a1->f0x9c_32, 1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14511b840(a1->f0x30_8, a1->f0x9c_32, 47, 0) != 0) {
        return 0;
    }
    v17 = (struct s_143d4b480_37 *)sub_14511b740();
    if (v17 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if (v17->f0xb_8 != 1) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v18 = (struct s_143d4b480_38 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v18 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v19 = (struct s_143d4b480_39 *)sub_144f4a7f0(v18->f0xec_32);
    if (v19 == NULL || (int32_t)v19->f0x4_32 < 3) {
        v4 = 0;
    } else {
        VCALL(a1, 138)(a1, local_58, 0);
        v20 = (void *)v19 + 3088;
        v21 = *(uint128_t *)v20;
        v22 = (void *)v19 + 3104;
        local_88 = *(uint128_t *)v22;
        local_78 = v21;
        if ((uint8_t)sub_1400733d0(&local_78, &local_88, local_58, 10.0f) != 0) {
            return 0;
        }
        VCALL(a1, 138)(a1, local_68, 1, 10.0f);
        v23 = *(uint128_t *)v20;
        local_a8 = *(uint128_t *)v22;
        local_98 = v23;
        if ((uint8_t)sub_1400733d0(&local_98, &local_a8, local_68, 10.0f) != 0) {
            return 0;
        }
        v4 = (uint64_t)local_68;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
