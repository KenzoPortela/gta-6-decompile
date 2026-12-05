#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df6d80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/145b6f770.h"

uint64_t sub_141df6d80(void)
{
    struct s_141df6d80_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v6, v11;
    struct s_141df6d80_33 *v4;
    void *v5, *v12, *v15;
    struct s_141df6d80_34 *v7;
    float v9, v10, v13, v14, v16, v17, v18;
    int32_t v19;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000f4;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 244) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v7);
    if (v4->f0x94_32 != -1) {
        v7 = (struct s_141df6d80_34 *)sub_145b6f770(v4);
    }
    *(uint32_u *)&g_1499a5070 = 0x7f7fffff;
    if (*(uint16_u *)&g_1499a5068 == 0) {
        return (uint64_t)v7;
    }
    v7 = (struct s_141df6d80_34 *)&g_1499a5058;
    v8 = 0;
    v9 = 3.4028235e38f;
    v10 = *(float_u *)&g_1499a5074;
    do {
        v11 = v7->f0x8_64 + ((uint64_t)v8 << 6);
        v12 = (void *)(v11 + 36);
        v13 = *(float_u *)v12;
        if (!(0.5f > v13)) {
            v14 = v13;
        } else {
            *(uint32_u *)v12 = 0x3f000000;
            v14 = 0.5f;
        }
        v15 = (void *)(v11 + 12);
        v16 = *(float_u *)v15;
        if (0.5f > v16) {
            *(uint32_u *)v15 = 0x3f000000;
            v16 = 0.5f;
        }
        v17 = v14 * v14;
        if (v9 > v17) {
            *(float_u *)&g_1499a5070 = v17;
            v9 = v17;
        }
        v18 = v16 * v16;
        if (v10 > v18) {
            *(float_u *)&g_1499a5074 = v18;
            v10 = v18;
        }
        v19 = v8 + 1;
        if (v19 < v7->f0x10_16) {
            v8 = v19;
        } else {
            v8 = 0;
            v7 = NULL;
        }
    } while (((v7 != NULL) | (v8 != 0)) != 0);
    return (uint64_t)v7;
}
