#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202be60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140088aa0.h"
#include "unsorted/141259440.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"

uint64_t sub_14202be60(uint32_t a1, void *a2)
{
    uint128_t v1;
    struct s_14202be60_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14202be60_33 *v5;
    struct s_14202be60_34 *v6;
    uint8_t v7;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14202be60_32 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144eada70(v2->f0x14_32, v2->f0x40_8, 1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = movemask32x4(v_fcmp_une32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)));
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    if ((v_fcmp_olt32x4(v1, u128(0x3fc000003fc00000, 0x3fc000003fc00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v4;
    }
    v5 = (struct s_14202be60_33 *)sub_144e63d10(a1);
    if (v5 == NULL) {
        v2 = (struct s_14202be60_32 *)v5;
    } else {
        v6 = (struct s_14202be60_34 *)v5->f0x928_64;
        if (v6 == NULL) {
            v2 = (struct s_14202be60_32 *)v6;
        } else {
            v7 = v6->f0xc_8 - 1;
            if (v7 <= 1) {
                return sub_141262170(v2, 0, 1);
            }
            v2 = (struct s_14202be60_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
        }
    }
    return (uint64_t)v2;
}
