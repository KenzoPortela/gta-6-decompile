#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a37000.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1407485c0.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/140c7bcf0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f82c90.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14531da30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458bb880.h"

uint64_t sub_144a37000(struct s_144a37000_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2, v3, v9;
    struct s_144a37000_33 *v4;
    void *v5;
    struct s_144a37000_34 *v6;
    uint32_t v7;
    struct s_144a37000_35 *v8;

    v1 = a1->f0xb29_8 | 2;
    a1->f0xb29_8 = v1;
    if (a2 == 0) {
        v2 = v1;
    } else {
        sub_1407485c0(a1, 1);
        v2 = a1->f0xb29_8;
    }
    v3 = v2 & 8;
    a1->f0xb29_8 = (uint8_t)(a4 == 0 ? (uint32_t)v3 : 8) | ((v2 & 0xf3) | (uint8_t)(a3 == 0 ? (uint32_t)(v2 & 4) : 4));
    if (a1->f0xa10_64 == 0) {
        return v3;
    }
    if (a1->f0x10_64 == 0) {
        return v3;
    }
    sub_144a37140(a1);
    v4 = (struct s_144a37000_33 *)a1->f0xa10_64;
    v5 = (void *)v4->f0x780_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_144a37000_33 *)sub_140c7bcf0(v5);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_144a37000_33 *)sub_1458bb880(a1);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v6 = (struct s_144a37000_34 *)a1->f0x10_64;
    v7 = v6->f0x9c_32;
    v4 = (struct s_144a37000_33 *)sub_144efcdd0(v7);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v8 = (struct s_144a37000_35 *)sub_144faf160(v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8->f0xd2_8 = v8->f0xd2_8 & 0xfd;
    v4 = (struct s_144a37000_33 *)sub_144f82c90(v8);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    if ((v6->f0x36_8 & 6) == 0) {
        v9 = v6->f0x31_8 & 0x41;
        v4 = (struct s_144a37000_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v9);
        if (v9 == 0) {
            return (uint64_t)v4;
        }
    }
    if ((a1->f0x518_8 & 1) != 0) {
        sub_14531dd40(v6, 0, 0, 0);
        return VCALL(v6, 104)(v6);
    }
    return (uint64_t)v4;
}

uint128_t sub_144a37140(struct s_144a37140_0 *a1)
{
    struct s_144a37140_32 *v1;
    void *v2;
    uint128_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t local_38;

    v1 = (struct s_144a37140_32 *)a1->f0x10_64;
    v2 = (void *)a1 + 2528;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((int8_t)a1->f0xb2a_8 < 0 || (a1->f0x9d8_8 == 1 && a1->f0x9da_8 != 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_144e40a00(v4, &local_38);
            *(uint128_t *)v2 = local_38;
            sub_144fe4920(v4, &local_38);
            v3 = local_38;
            *(uint128_t *)((void *)a1 + 2544) = v3;
        }
    }
    return v3;
}
