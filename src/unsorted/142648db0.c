#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142648db0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140982670.h"
#include "unsorted/140cfc9d0.h"

int32_t sub_142648db0(struct s_142648db0_0 *a1, void *a2, void *a3, uint16_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v5;
    uint8_t v6;
    uint64_t v7, v9;
    void *v8, *v10, *v11;
    float v12;
    uint128_t v13, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1409828c0(a1, &local_68, 0);
    v2 = ~(v1 >> 31) & v1;
    v3 = a1->f0x14_32 - 1;
    local_78 = *(uint128_t *)a3;
    v4 = (uint32_t)sub_1409828c0(a1, &local_78, 0) + 1;
    v5 = v4 >= v3 ? v3 : v4;
    if (v2 > v5) {
        v6 = __clobbered_rcx;
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v6);
    }
    v6 = 1;
    v8 = (void *)a1 + ((uint64_t)(uint32_t)v2 << 6);
    if ((*(uint16_u *)(v8 + 72) & a4) == 0) {
        v9 = (uint64_t)(uint32_t)v2 - 1;
        v10 = v8 + 136;
        for (;;) {
            if (1 - (uint64_t)(uint32_t)(v5 + 1) + v9 == -1) {
                v7 = 0;
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v6);
            }
            v9 = v9 + 1;
            if ((*(uint16_u *)v10 & a4) == 0) {
                v10 = v10 + 64;
            } else {
                break;
            }
        }
        v11 = v10 - 40;
        v7 = v9 < (uint32_t)v5;
    } else {
        v11 = v8 + 32;
        v7 = 1;
    }
    v12 = as_f32(a5);
    if (!(v12 > 0.0f)) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v6);
    }
    local_88 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_140cfd620)(a1, &local_88,   &v13);
    local_98 = *(uint128_t *)v11;
    ((void (*)(FD_ANYARGS))sub_140cfd620)(a1, &local_98,   &v14);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v12 > as_f32((uint32_t)v14) - as_f32((uint32_t)v13)));
}
