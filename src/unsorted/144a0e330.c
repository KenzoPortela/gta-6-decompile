#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0e330.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140936a60.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140d44340.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/1422b3100.h"
#include "unsorted/142a777c0.h"
#include "unsorted/142a777e0.h"
#include "unsorted/1444db290.h"
#include "unsorted/1449c6ef0.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/145e88a80.h"

uint64_t sub_144a0e330(struct s_144a0e330_0 *a1, struct s_140fdecc0_1 *a2)
{
    uint128_t v1, v2;
    uint8_t v3, v6;
    uint32_t v4, v7;
    struct s_140fdecc0_0 *v5;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 528);
    v2 = *(uint128_t *)((void *)a2 + 272);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
        if ((a1->f0x250_32 & 0xfffffffe) != 2) {
            v3 = 1;
        } else {
            v3 = (uint8_t)sub_144a0e440(a1);
        }
    } else {
        v3 = 0;
    }
    sub_145e88a80((void *)a1 + 256, a2);
    v4 = a1->f0x250_32;
    if (v4 != a1->f0x254_32) {
        return v4;
    }
    v5 = (struct s_140fdecc0_0 *)a1->f0x20_64;
    v6 = a1->f0x68_32 == 0;
    if (((v5 == NULL) | v6) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    }
    if (v3 == 0) {
        local_28 = *(uint128_t *)((void *)v5 + 528);
        sub_1452fe1a0(a2, &local_28);
        sub_140fdecc0(v5, a2);
    } else {
        sub_140fdecc0(v5, a2);
        if ((a1->f0x250_32 & 0xfffffffe) == 2) {
            a1->f0x25d_8 = a1->f0x25d_8 | 1;
        }
    }
    v7 = a1->f0x254_32 - 3;
    if (v7 <= 1) {
        return sub_144a0e4c0(a1, __noarg, __noarg);
    }
    return v7;
}

int32_t sub_144a0e440(struct s_144a0e440_0 *a1)
{
    struct s_142a77fc0_0 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint64_t local_30;

    sub_140936f40(local_48);
    sub_140b84d70(local_48, &local_30, 0);
    v1 = (struct s_142a77fc0_0 *)local_30;
    v2 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        if ((uint8_t)sub_142a77fc0(v1) != 0) {
            sub_142a777c0(local_48, v1);
            v3 = *(ptr_u *)&local_48[8];
            sub_142a77e50(v3, &local_4c, *(uint32_u *)v3 - 1);
            v2 = ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)(local_4c != a1->f0x258_32);
        }
    }
    return v2;
}

struct s_144a0e4c0_0 *sub_144a0e4c0(struct s_144a0e4c0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144a0e4c0_32 *v1;

    v1 = (struct s_144a0e4c0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 466) {
        return a1;
    }
    return sub_1449c6ef0(v1, 0x40000, (a3 & 0xffffffffffffff00) | ((a1->f0x25c_8 & 2) >> 1));
}
