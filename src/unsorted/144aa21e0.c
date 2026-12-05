#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa21e0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14053e8f0.h"
#include "unsorted/140d35050.h"
#include "unsorted/14193a2e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144f809d0.h"
#include "unsorted/145109ec0.h"

void sub_144aa21e0(struct s_144aa21e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa2230_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa2230_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_144aa2230(v3, a2); return;
        }
    }
    return;
}

uint64_t sub_144aa2230(struct s_144aa2230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;
    struct s_14193a2e0_0 *v7;

    v1 = a1->f0x9c_32;
    v2 = sub_144dd09f0(v1);
    v3 = sub_14510e7b0(v1);
    v4 = (uint8_t)v3 | (uint8_t)v2;
    if (v4 != 1) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v5 = sub_144f80af0(v1);
    v6 = sub_144dd0a10(v1);
    if (v6 == 0) {
        if (v5 == 0) {
            return v6;
        }
        if ((((uint8_t)a2 ^ 1) | ((uint8_t)(a1->f0xfa_8 - 9) > 2)) == 0) {
            sub_14193a2e0(v5 + 1952, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        v7 = (struct s_14193a2e0_0 *)(v5 + 1952);
    } else {
        v7 = (struct s_14193a2e0_0 *)(v6 + 208);
    }
    return sub_14193a2e0(v7, (uint8_t)a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
}
