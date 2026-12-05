#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa2f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140531240.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14094f230.h"
#include "unsorted/14166aa10.h"
#include "unsorted/141a41f10.h"
#include "unsorted/141f89460.h"
#include "unsorted/14255ca20.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1450e1520.h"

uint128_t sub_144aa2f10(struct s_144aa2f10_0 *a1, struct s_141f89460_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint32_t v1;
    uint8_t v2, v3, v7;
    uint64_t v4, v6, v8;
    struct s_144aa2f10_32 *v5;
    uint8_t local_b8;
    uint8_t local_89;
    uint8_t local_88[48];
    uint128_t local_58;

    local_89 = a3;
    if (a4 > 17) {
        return xmm0;
    }
    if (!(((uint32_t)0x3c003 >> (a4 & 0x1f)) & 1)) {
        return xmm0;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = sub_1450e1520(a1->f0x9c_32);
    if (v4 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v4 = sub_1450e1520(a1->f0x9c_32);
    }
    v5 = (struct s_144aa2f10_32 *)((void * (*)(FD_ANYARGS))sub_14166aa10)(a1,   &xmm0);
    if (v4 == 0 || v5 == NULL) {
        return xmm0;
    }
    if (v2 == 0) {
        v6 = ((int32_t (*)(FD_ANYARGS))sub_141f89460)(a1, a2,   &xmm0);
        if ((uint8_t)v6 == 0) {
            return xmm0;
        }
    }
    if (v1 == 1) {
        if ((uint8_t)sub_14094f250(a1) != 0) {
            local_58 = *(uint128_u *)((void *)a2 + 32);
            ((int8_t (*)(FD_ANYARGS))sub_14255d6a0)((void *)v5 + 1600, &local_58, 3, local_89, a4, v3, v2, 1,   &xmm0);
            return xmm0;
        }
    }
    if (v3 == 0) {
        *(uint64_u *)local_88 = 0x300000002;
        v7 = local_89;
        *(uint8_t *)&local_88[12] = 0;
        *(uint32_u *)&local_88[8] = 0;
        *(uint32_u *)&local_88[15] = 0;
        *(uint16_u *)&local_88[19] = 0;
        *(uint128_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[40] = 0;
        *(uint16_u *)&local_88[13] = 257;
        if (v7 == 0) {
            if ((v5->f0x49_8 & 0x10) != 0) {
                *(uint32_u *)local_88 = 1;
            }
        } else {
            *(uint32_u *)local_88 = 0;
        }
        ((void * (*)(FD_ANYARGS))sub_140532b80)(v4 + 16, (void *)a2 + 32, a4, local_88,   &xmm0);
    } else {
        local_b8 = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_141a41f10)((void *)v5 + 5136, (void *)a2 + 32, 0, 1,   &xmm0);
        v5->f0x1558_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        v8 = ((int8_t (*)(FD_ANYARGS))sub_14094f250)(a1,   &xmm0);
        if ((uint8_t)v8 == 0) {
            if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x6d8_8) != 0) {
                return sub_14255d8b0((void *)v5 + 1600);
            }
        }
    }
    return xmm0;
}
