#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1edc0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409dd790.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/141759120.h"
#include "unsorted/141bdd7f0.h"
#include "unsorted/1440eb070.h"
#include "unsorted/144f136c0.h"
#include "unsorted/14550f720.h"

int32_t sub_144c1edc0(uint32_t a1, struct s_144c1eed0_0 *a2)
{
    uint64_t v1;
    uint32_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[162];

    local_118 = 0;
    sub_1401bd1f0(local_110, 0, 0);
    sub_1401bd1f0(local_100, 0, 0);
    sub_1401bd1f0(local_f0, 0, 0);
    sub_1401bd1f0(local_e0, 0, 0);
    *(uint64_u *)&local_e0[144] = 0;
    *(v256_u *)&local_e0[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e0[152] = 0xbf800000bf800000;
    *(uint16_u *)&local_e0[160] = 0;
    v1 = sub_1440ebad0(&g_14aad5e08, a1, &local_118);
    sub_144c1eed0(a2, &local_118);
    sub_1403c9020(local_e0);
    sub_1403c9020(local_f0);
    sub_1403c9020(local_100);
    sub_1403c9020(local_110);
    return v1;
}

int8_t sub_144c1eed0(struct s_144c1eed0_0 *a1, struct s_144c1eed0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    int8_t v3, v6;
    void *v4, *v5, *v7, *v8, *v9;
    uint8_t v10;
    uint8_t local_a8[128];

    v1 = a2->f0x0_32;
    v2 = sub_1440ebb50(v1);
    a1->f0x0_32 = v1;
    v3 = a2->f0x27_8;
    if ((v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)a2->f0x20_16) == 0) {
        v4 = (void *)a1 + 8;
        v5 = (void *)&g_14678d1bb;
    } else {
        v5 = (void *)sub_1410fbf80(0x2041d0c1, 1);
        v4 = (void *)a1 + 8;
    }
    sub_144c1f020(v4, v5);
    sub_144c1f0b0((void *)a1 + 16, (void *)a2 + 24);
    v6 = a2->f0x37_8;
    v7 = (void *)a1 + 24;
    if ((((uint8_t)v2 ^ 1) | ((v6 < 0 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a2->f0x30_16) != 0)) != 0) {
        sub_144c1f0b0(v7, (void *)a2 + 40);
    } else {
        v8 = (void *)sub_1410fbf80(0xa7ae71b2, 1);
        sub_144c1f020(v7, v8);
    }
    v9 = (void *)a2 + 144;
    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_144f136c0(v9) == 0) {
        sub_14550f720(local_a8, "~strike~%s~strike~", v9);
    }
    sub_144c1f020((void *)a1 + 32, (void *)a2 + 80);
    sub_144c1f020((void *)a1 + 40, local_a8);
    a1->f0x30_64 = a2->f0x48_64;
    a1->f0x38_8 = a2->f0xd8_8;
    v10 = a2->f0xd9_8;
    a1->f0x39_8 = v10;
    a1->f0x3a_8 = v2;
    return v10;
}

uint64_t sub_144c1f020(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    uint8_t v3, v7;
    uint64_t local_18;

    if ((uint8_t)sub_144f136c0(a2) == 0) {
        sub_1417593b0(&local_18, a2);
    } else {
        sub_141bdd7f0(&local_18);
    }
    v1 = local_18;
    *(uint64_u *)a1 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (v2 + 0x1fffff >= v1) & (v2 <= v1);
    if (v3 != 1) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        v7 = (uint64_t)a1 < v5;
        if (((v6 > 0xffffff) | v7) != 0) {
            v4 = (v1 & 0xffffffffffffff00) | v7;
        } else {
            v4 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v4 + (v6 >> 9)) = 1;
        }
    }
    return v4;
}

uint64_t sub_144c1f0b0(void *a1, struct s_144c1f0b0_1 *a2)
{
    struct s_144c1f0b0_1 *v1;

    v1 = (struct s_144c1f0b0_1 *)a2->f0x0_64;
    return sub_144c1f020(a1, (int8_t)a2->f0xf_8 > -1 ? (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb) : (uint64_t)a2);
}
