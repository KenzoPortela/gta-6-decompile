#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdf420.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14026e160.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/1416ff9f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144f82c90.h"
#include "unsorted/144faf080.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141fdf420(struct s_141fdf420_0 *a1, uint32_t a2)
{
    struct s_144f82c90_0 *v1;
    struct s_141fdf420_34 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144f82c90_0 *)VCALL(a1, 125)(a1);
    if (a2 != 3) {
        return (uint64_t)v1;
    }
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144f82c90_0 *)sub_144faf160(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144f82c90_0 *)sub_144f82c90(v1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_144faf080(a1, &local_58, 0);
    sub_140156410(a1->f0x9c_32);
    v1 = (struct s_144f82c90_0 *)sub_144db7a10(a1->f0x9c_32);
    v2 = (struct s_141fdf420_34 *)a1->f0x38_64;
    if (v2 == NULL || (v2->f0x1a_8 & 0x20) != 0) {
        return (uint64_t)v1;
    }
    v3 = movemask32x4(v_fcmp_oeq32x4(0, local_58));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    local_28 = local_58;
    sub_1401e3b80(v1, &local_28);
    v5 = a1->f0xfa_8;
    if (v5 != 0) {
        if (v5 > 14) {
            return v5;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v5 & 0x1f)) & 1)) {
            return v5;
        }
    }
    if (v5 > 11) {
        v1 = (struct s_144f82c90_0 *)(uint64_t)v5;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        sub_14026e160(&local_38, v2, (uint32_t)(uint16_t)v6 | 0x10000);
        local_48 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_38, u128(0xbec90fdbbfc90fdb, 0xbec90fdbbec90fdb)), u128(0x3ec90fdb3fc90fdb, 0x3ec90fdb3ec90fdb));
        v1 = (struct s_144f82c90_0 *)sub_1416ff9f0(v1, &local_48);
    }
    return (uint64_t)v1;
}
