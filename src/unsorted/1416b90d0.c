#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b90d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140ac2080.h"
#include "unsorted/141a70400.h"
#include "unsorted/142e8bd90.h"
#include "unsorted/142e8bdb0.h"
#include "unsorted/1437a2f50.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1452247f0.h"

uint64_t sub_1416b90d0(struct s_1416b90d0_0 *a1, uint32_t a2)
{
    struct s_1416b90d0_32 *v1;
    struct s_1416b90d0_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_58[64];

    v1 = (struct s_1416b90d0_32 *)sub_144da28f0(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1416b90d0_32 *)sub_1416b91b0(a1);
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 0x10) == 0) {
            sub_142e8bd90(a1->f0x50_64, a1->f0x58_16);
        }
        a1->f0xae_8 = a1->f0xae_8 | 4;
        v1->f0x78_8 = v1->f0x78_8 | 0x10;
        sub_145224aa0(local_58, v1->f0x8_64);
        v2 = (struct s_1416b90d0_33 *)sub_142e8bdb0(*(uint64_u *)&g_14a9b3e18, 0x7f30cfa3, local_58, v1->f0x5c_32);
        sub_142e8bdb0(*(uint64_u *)&g_14a9b3e18, 0x88a5f331, local_58, 0x88a5f331);
        v3 = sub_142e8bdb0(*(uint64_u *)&g_14a9b3e18, 0x4c6e09cf, local_58, 0x88a5f331);
        if (v2 == NULL) {
            v1 = (struct s_1416b90d0_32 *)v3;
        } else {
            v4 = v1->f0x78_8 & 2;
            v2->f0xaa4_8 = (v2->f0xaa4_8 & 0xfd) | v4;
            v1 = (struct s_1416b90d0_32 *)((v3 & 0xffffffffffffff00) | v4);
        }
    } else {
        a1->f0xae_8 = a1->f0xae_8 & 0xfb;
    }
    return (uint64_t)v1;
}

void *sub_1416b91b0(struct s_1416b91b0_0 *a1)
{
    struct s_1416b91b0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v8;
    struct s_1416b91b0_33 *v5, *v6;
    uint8_t v7;
    uint32_t v9;
    float v10;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_1416b91b0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_8 != 3) {
        return NULL;
    }
    v2 = a1->f0x58_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = 0;
    v5 = NULL;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v4);
        v7 = v6->f0x78_8;
        if ((v7 & 4) == 0) goto continue_b5;
        v8 = v6->f0x8_64;
        v9 = v1->f0x9c_32;
        local_50 = (uint64_t)v5;
        if ((v7 & 1) == 0) {
            if ((uint8_t)sub_141a71500(v8, v9, 0, 137) != 0) {
                v5 = (struct s_1416b91b0_33 *)local_50;
                goto continue_b5;
            }
        }
        sub_1437a2f50(&local_44, v9, v8);
        if (sub_140ac2080(local_44) == 0) {
            v5 = (struct s_1416b91b0_33 *)local_50;
        } else if (local_50 == 0 || (v6->f0x78_8 & 0x10) != 0) {
            v10 = *(float_u *)&g_14a4a018c;
            if (!(v10 * v10 > v6->f0x60_f32)) {
                v5 = (struct s_1416b91b0_33 *)local_50;
            } else {
                v5 = v6;
            }
        } else {
            v5 = (struct s_1416b91b0_33 *)local_50;
        }
    continue_b5:
        v4 = v4 + 8;
        if ((uint32_t)v2 << 3 == v4) {
            return (void *)v5;
        }
    }
}
