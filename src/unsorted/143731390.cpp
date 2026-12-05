#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143731390.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140101490.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402648b0.h"
#include "unsorted/14181d820.h"
#include "unsorted/142ea6ea0.h"
#include "unsorted/143731320.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452e6fb0.h"
#include "unsorted/145d595b0.h"
#include "unsorted/145d59700.h"

int32_t class_1464ef000::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143731390_32 *v1;
    struct s_143731390_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v13, v14, v15, v17;
    struct s_14004d4a0_0 *v6;
    struct s_143731390_34 *v7;
    uint8_t v8, v10;
    struct s_143731390_35 *v9;
    struct s_143731390_36 *v11;
    struct s_143731390_37 *v12;
    bool v16;
    void *v18, *v19;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_143731390_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143731390_33 *)sub_144e6ea00(a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    local_b9 = 0;
    v3 = v2->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v4)));
        sub_14004d4a0(v6, 0x5be36b17, &local_b9);
        if ((int32_t)sub_1402648b0(v6, 0x20cd766) > 0 || (local_b9 & 1) != 0) {
            return 0;
        }
        v5 = v2->f0x9c_32;
    }
    v7 = (struct s_143731390_34 *)sub_144e23bb0((uint32_t)v5);
    if (v7 == NULL) {
        v8 = 1;
    } else {
        v8 = (v7->f0x10_8 & 1) == 0;
    }
    v9 = (struct s_143731390_35 *)sub_144d9f7c0((uint32_t)v5);
    if (v9 == NULL) {
        v10 = 0;
    } else if ((uint8_t)sub_141820690((uint32_t)v5, 0) != 0) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_144f14c70(v9->f0x14_32, 0);
    }
    if ((v8 | v10) != 1) {
        return 0;
    }
    v11 = (struct s_143731390_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v11 != NULL) {
        if (sub_1452e6fb0(v1, 0, 1) == 0) {
            if (0.55f >= v11->f0x14a0_f32) {
                return 0;
            }
        }
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, local_88);
    sub_145d595b0(&local_b8, local_88, v2);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v19);
            }
            local_98 = local_b8;
            ((struct class_146404790 *)((struct class_146404790 *)v19))->ctor(((struct s_14048a690_39 *)(local_78)), &local_98, 1, 0);
            *(ptr_u *)a3 = v19;
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
