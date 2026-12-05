#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143450320.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1406819e0.h"
#include "unsorted/141392060.h"
#include "unsorted/141795430.h"

int8_t sub_143450320(struct class_146409f00 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v6;
    void *v2, *v7;
    uint8_t v4;
    struct s_1400f9050_1 *v5;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x519_8 != 1) {
        return 1;
    }
    v1 = a1->f0x3f4_32;
    if (v1 == 0) {
        return 0;
    }
    if (v1 != 2) {
        rax = v1;
        return 1;
    }
    v2 = (void *)a1 + 992;
    v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        rax = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        return 1;
    }
    v5 = (struct s_1400f9050_1 *)a1->f0x10_64;
    v6 = (uint32_t)sub_141392460(a1->f0x450_32);
    local_38 = *(uint128_t *)((void *)a1 + 1136);
    sub_14179a3f0(a1, local_58, v5, &local_38, v6);
    sub_141797fc0(a1->f0x10_64, a1->f0x1ef_8, &local_48, local_58, a1->f0x4c0_32);
    v7 = (void *)a1 + 1152;
    *(uint128_t *)v7 = local_48;
    sub_141799720((void *)a1 + 928, 1);
    if (a1->f0x51c_8 == 1) {
        *(uint128_t *)v2 = *(uint128_t *)v7;
    }
    a1->f0x51c_8 = 0;
    return 0;
}
