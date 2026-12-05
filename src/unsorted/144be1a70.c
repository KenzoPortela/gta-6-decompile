#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be1a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526e340.h"
#include "unsorted/145928500.h"

uint64_t sub_144be1a70(struct s_144be1a70_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v8;
    struct s_144be1a70_32 *v3;
    struct s_144be1a70_33 *v4;
    uint8_t v5;
    uint32_t v6;
    struct s_144f02e30_0 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be1a70_32 *)sub_14526e340(local_48);
    } else {
        v3 = NULL;
    }
    local_38 = *(uint128_u *)a2;
    v4 = (struct s_144be1a70_33 *)sub_145928500(&local_38);
    v5 = v4 == NULL;
    if (((v3 == NULL) | v5) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = v3->f0x9c_32;
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(v6);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = sub_144f3a220(v4->f0xe80_32);
    if (v8 == 0) {
        v7 = (struct s_144f02e30_0 *)v8;
    } else {
        v7 = (struct s_144f02e30_0 *)sub_144f02e30(v7, 0);
        if (v7 != NULL && (void *)v7 == v4) {
            v7 = (struct s_144f02e30_0 *)sub_144fa1860(v6);
            *(uint64_u *)((void *)v7 + 3648) = (*(uint64_u *)((void *)v7 + 3648) & 0xffffffffefffffff) | ((uint32_t)a3 << 28);
        }
    }
    return (uint64_t)v7;
}
