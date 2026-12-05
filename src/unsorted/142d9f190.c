#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9f190.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140283720.h"
#include "unsorted/140388080.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/14105c410.h"
#include "unsorted/141248370.h"
#include "unsorted/14186a850.h"
#include "unsorted/141d214b0.h"
#include "unsorted/14282fa60.h"
#include "unsorted/1458f7650.h"

uint64_t sub_142d9f190(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5;
    struct s_142d9f190_32 *v2;
    uint64_t v3;
    struct s_142d9f190_33 *v4;
    struct s_142d9f190_35 *v6;
    struct s_14105c5d0_0 *v7;
    struct s_14105c5d0_0 *v8;
    struct s_14105c5d0_0 *v9;
    struct s_142d9f190_36 *v10;
    struct s_1402837d0_0 *v11;
    uint128_t v12;

    if (a3 > 1) {
        return 0;
    }
    v1 = a1 + 8;
    v2 = (struct s_142d9f190_32 *)sub_1406efeb0(*(uint64_u *)v1);
    v3 = (uint64_t)a1 + ((uint64_t)a3 << 3) + 112;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL && v4->f0x68_32 == a2) {
        return (uint64_t)v4;
    }
    sub_141d214b0(a1, a3);
    if (a2 == -1) {
        return 0;
    }
    v4 = (struct s_142d9f190_33 *)sub_14282fa60(sub_1406efeb0(*(uint64_u *)v1), a2, a3);
    v5 = *(ptr_u *)v3;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, 1);
    }
    *(ptr_u *)v3 = v4;
    if (*(uint8_t *)((void *)v4 + 168) != 0) {
        return (uint64_t)v4;
    }
    v6 = (struct s_142d9f190_35 *)sub_1408641a0(v2->f0x9c_32);
    if (v6 == NULL) {
        return (uint64_t)v4;
    }
    v7 = (struct s_14105c5d0_0 *)v6->f0x48_64;
    if (v7 != NULL) {
        sub_1458f7940(v7);
    }
    v8 = (struct s_14105c5d0_0 *)v6->f0x108_64;
    if (v8 != NULL) {
        sub_1458f7940(v8);
    }
    if (a2 == 2) {
        v9 = (struct s_14105c5d0_0 *)v6->f0x110_64;
        if (v9 != NULL) {
            sub_1458f7940(v9);
        }
    }
    v10 = (struct s_142d9f190_36 *)sub_141248370(v2);
    if (v10 != NULL) {
        v11 = (struct s_1402837d0_0 *)v10->f0x70_64;
        if (v11 != NULL) {
            v12 = *(uint32_u *)(sub_140388c40(v11) + 56);
            sub_14186a850(sub_1402837d0(v11), v12, 0);
        }
    }
    return (uint64_t)v4;
}
