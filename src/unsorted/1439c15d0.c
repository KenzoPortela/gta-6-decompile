#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c15d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140643050.h"
#include "unsorted/1406c1660.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140bb2ba0.h"
#include "unsorted/140bb3680.h"
#include "unsorted/1431ad220.h"
#include "unsorted/145092310.h"
#include "unsorted/1451dc340.h"
#include "unsorted/1455db8cc.h"

void sub_1439c15d0(uint64_t a1, uint32_t a2)
{
    struct s_1439c1610_0 *v1;

    v1 = (struct s_1439c1610_0 *)sub_1451dc340(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1439c1610(v1, a2); return;
}

int32_t sub_1439c1610(struct s_1439c1610_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v13, v14;
    void *v2, *v3, *v8;
    uint64_t v4, v5, v6, v9, v10;
    struct s_1439c1610_35 *v11;
    struct s_1439c1610_36 *v12;
    uint32_t local_bc;
    uint8_t local_b8[116];

    v1 = a1->f0xcc4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xcc8_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint32_u *)(v3 + 4) != a2) {
        if (v4 == 8) {
            return 0;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) == 0) {
        return 0;
    }
    v6 = sub_1431ad480(*(uint8_t *)(v2 + (v5 & 0x7fffffff8)));
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_14099b2a0((void *)a1 + (uint64_t)(uint8_t)v6 * 224 + 1024, __noarg, 1);
    if ((uint8_t)sub_145092410((uint8_t)v6) == 0) {
        return v7;
    }
    v8 = (void *)a1->f0x340_64;
    if (v8 == NULL) {
        return v7;
    }
    v9 = (uint8_t)sub_140643160((uint8_t)v6);
    v10 = v9 * 120;
    local_bc = *(uint32_u *)(v8 + v10 + 8);
    *(uint128_t *)local_b8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_b8[16] = 0;
    }
    *(v256_u *)&local_b8[20] = *(v256_t *)&g_146175660;
    *(uint64_u *)&local_b8[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[60] = 0x3e8000003e800000;
    *(uint64_u *)&local_b8[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_b8[112] = 0;
    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
    sub_140bb3680(local_b8, v10 + a1->f0x340_64, 0.125f);
    sub_140bb2ba0(a1, local_b8, v9, &local_bc);
    v11 = *(ptr_u *)&local_b8[8];
    if (v11 == NULL) {
        return v7;
    }
    v12 = (struct s_1439c1610_36 *)v11->f0x18_64;
    v13 = v11->f0x10_32;
    v11->f0x10_32 = v13 - 1;
    if (v13 == 1) {
        VCALL(v11, 0)(v11, 1);
    }
    if (v12 == NULL) {
        return v7;
    }
    v14 = v12->f0x10_32;
    v12->f0x10_32 = v14 - 1;
    if (v14 != 1) {
        return v7;
    }
    VCALL(v12, 0)(v12, 1);
    return v7;
}
