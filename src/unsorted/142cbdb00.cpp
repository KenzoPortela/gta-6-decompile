#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbdb00.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140084350.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/142cbda80.h"
#include "unsorted/1439a96d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145478af0.h"

void class_1463691a0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbdb00_32 *v1;
    uint64_t v2, v10, v11, v12;
    void *v3;
    uint8_t v4;
    struct s_142cbdb00_33 *v5;
    uint32_t v6, v7, v9;
    struct s_1439a96d0_0 *v8;
    uint8_t local_f0[4];
    uint32_t local_ec;
    uint8_t local_e8[15];
    uint8_t local_d9[41];
    uint8_t local_b0[15];
    uint8_t local_a1[41];
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (struct s_142cbdb00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 16);
    if ((uint32_t)sub_1450e52e0(v3, 249) != 0) {
        return;
    }
    sub_145478af0(v3, 249, *(uint32_u *)&g_14abbef40);
    v4 = v1->f0x30_8;
    v5 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) << 2;
    v7 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> ((uint8_t)v6 & 0x1f);
    if ((((v7 & 4) >> 2) | (((v7 & 2) >> 1) | (v7 & 1))) != 0) {
        return;
    }
    v8 = (struct s_1439a96d0_0 *)sub_144e59150(v1->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_1439a96d0(v8, &local_ec);
    v9 = local_ec;
    if (v9 == 0) {
        return;
    }
    *(uint64_u *)&local_a1[33] = 0;
    *(uint64_u *)&local_d9[33] = 0;
    *(uint64_u *)&local_69[81] = 0;
    *(uint128_u *)&local_d9[17] = 0;
    *(uint128_u *)&local_a1[17] = 0;
    *(uint128_u *)&local_69[65] = 0;
    sub_1404dd290(local_f0, v1, v9, 0x66532dd, 1, 0, ((uint64_t)(local_78)), ((uint64_t)(local_e8)), ((uint64_t)(local_b0)));
    v10 = *(uint64_u *)&local_69[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v11 = *(uint64_u *)&local_d9[33];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_d9 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_a1[33];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    return;
}
