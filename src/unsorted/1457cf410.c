#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cf410.h"
#include "unsorted/140001000.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408830e0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140d55720.h"
#include "unsorted/14120ab50.h"
#include "unsorted/141269f80.h"
#include "unsorted/1449a9630.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/14546c910.h"
#include "unsorted/145748ca0.h"

int32_t sub_1457cf410(struct class_1466c0cb0 *a1, struct s_1457cf410_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a3 == 64 || a3 == 2 || a3 == 16) {
        return 0;
    }
    if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        return 0;
    }
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_1457cf610(sub_144eb3750(v1), v1) != 0) {
            v2 = sub_1449ae980(a1, a2);
            if ((uint8_t)v2 == 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v3 = sub_1449af200(a1, a2, local_28, local_38, local_48);
            return v3;
        }
    }
    return 0;
}

int8_t sub_1457cf4c0(struct class_1466c0cb0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;

    VCALL(a2, 142)(a2, &local_28, 0);
    v1 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)((void *)a1 + 896)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)), u128(0xbf441893bf441893, 0xbf441893bf441893)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_1457cf520(struct class_1466c0cb0 *a1)
{
    struct s_1457cf520_32 *v1;
    struct s_1457cf520_33 *v2;
    uint32_t v3, v4, v5, v6, v9;
    void *v7, *v8;
    struct s_1457493d0_0 *v10;
    uint32_t local_34;

    a1->f0x252_8 = 0;
    v1 = (struct s_1457cf520_32 *)a1->f0x10_64;
    v2 = (struct s_1457cf520_33 *)sub_144eb34d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x118_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14a1e8388;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(*(uint64_u *)((void *)v2 + 40) + ((uint64_t)v4 << 2));
    if ((v3 ^ v5) > 0x1ffff || (v6 = *(uint32_u *)((void *)v2 + 48), (v5 & v6) != v6)) {
        return (uint64_t)v2;
    }
    v7 = *(ptr_u *)v2;
    if (v7 == NULL) {
        return (uint64_t)v2;
    }
    v8 = v7 + v4 * *(uint32_u *)((void *)v2 + 8);
    v9 = *(uint32_u *)(v8 + 24);
    if ((uint16_t)v9 == 0xffff) {
        return (uint64_t)v2;
    }
    v10 = (struct s_1457493d0_0 *)sub_14094fd30(v9);
    v2 = (struct s_1457cf520_33 *)sub_14120ab50(v9);
    if (v10 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    local_34 = *(uint32_u *)(v8 + 12);
    v2 = (struct s_1457cf520_33 *)sub_1457493d0(v10, v1, v2, &local_34);
    if ((uint8_t)(uint64_t)v2 != *(uint8_t *)(v8 + 20)) {
        if ((uint8_t)(uint64_t)v2 != a1->f0x3c0_8) {
            a1->f0x3c0_8 = (uint8_t)(uint64_t)v2;
        }
        return sub_14546c910(a1, 0);
    }
    return (uint64_t)v2;
}

int8_t sub_1457cf610(struct s_140885620_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = sub_140885620(a1, a2);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8470, *(uint32_u *)&g_14a1e8474,   &v2);
    return as_f32((uint32_t)v1) > as_f32((uint32_t)v2);
}
