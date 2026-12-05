#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420697a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"

uint64_t sub_1420697a0(struct s_1420697a0_0 *a1)
{
    uint64_t v1, v4, v6;
    struct s_1420697a0_33 *v2;
    struct s_1420697a0_34 *v3;
    uint8_t v5, v9;
    uint128_t v7;
    int8_t v8;

    v1 = sub_144f3a1d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_144f3a100(v1, 0, 0);
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)(v1 + 16);
    v3 = *(ptr_u *)(v1 + 40);
    v4 = sub_1450aae20(*(uint32_u *)(v1 + 196));
    v5 = (uint8_t)v4 ^ 1;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    if (((v2 == NULL) | v5) != 0 || v3 == NULL) {
        return v6;
    }
    if (v2->f0x4_32 != 9 || v3->f0x4_32 == 9) {
        v1 = v6;
    } else {
        v7 = ((uint128_t (*)(FD_ANYARGS))sub_1404e89c0)(v1,   &v1);
        if (as_f32((uint32_t)v7) > *(float_u *)&g_149099ac4) {
            v8 = a1->f0x2154_8;
            if (v8 > -1) {
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v8;
            } else {
                v9 = v8 & 0x7f;
                a1->f0x2154_8 = v9;
                v1 = (v1 & 0xffffffffffffff00) | v9;
            }
        }
    }
    return v1;
}
