#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145317fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047ce0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140238170.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/145318110.h"
#include "unsorted/145318170.h"
#include "unsorted/145318210.h"

uint64_t sub_145317fc0(struct s_145317fc0_0 *a1, uint8_t a2)
{
    struct s_145317fc0_32 *v1;
    struct s_145317fc0_33 *v2;
    struct s_144e98ae0_0 *v3;
    uint32_t v4, v9;
    struct s_145317fc0_35 *v5;
    struct s_1405d56d0_0 *v6;
    uint64_t v7, v8, v10, v12;
    float v11;
    uint128_t v13;
    struct s_145318210_0 *v14;
    struct s_145317fc0_34 *v15, *v16;
    uint8_t local_68[32];
    uint8_t local_48[8];

    v1 = (struct s_145317fc0_32 *)a1->f0x10_64;
    v2 = (struct s_145317fc0_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e98ae0_0 *)v2->f0x170_64;
    v4 = *(uint32_u *)(a1->f0x8_64 + 48);
    if ((uint8_t)sub_145318110(v3, v4) != 0) {
        v5 = (struct s_145317fc0_35 *)sub_144e98ae0(v3);
        v6 = (struct s_1405d56d0_0 *)v5->f0x78_64;
        v7 = sub_145318170(v6, v4);
        v8 = sub_1405d5720(a1->f0x0_64, local_48, v6, (uint32_t)v7);
        v9 = *(uint32_u *)&local_48[4];
        if (v9 == 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v10 = 0;
        v11 = 0.0f;
        do {
            v12 = ((uint64_t (*)(FD_ANYARGS))sub_1405d5510)(v5, (uint32_t)v7, *(uint32_u *)(local_68 + v10 + 40),   &v13);
            v11 = as_f32((uint32_t)v13) + v11;
            v10 = v10 + 4;
        } while ((uint64_t)v9 << 2 != v10);
        return (v12 & 0xffffffffffffff00) | (uint8_t)(0.0f >= v11);
    }
    v14 = (struct s_145318210_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v14 != NULL) {
        if ((uint8_t)sub_145318210(v14, v4) != 0) {
            if (a2 == 0) {
                return sub_1405d5480(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48));
            }
            return 0;
        }
    }
    if (a2 == 0) {
        v15 = (struct s_145317fc0_34 *)a1->f0x8_64;
        if ((uint8_t)VCALL(v15, 16)(v15)   != 0) {
            v16 = (struct s_145317fc0_34 *)a1->f0x8_64;
            return VCALL(v16, 17)(v16);
        }
    }
    return 0;
}
