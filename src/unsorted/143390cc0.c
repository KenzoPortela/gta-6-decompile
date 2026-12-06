#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143390cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/141c58180.h"
#include "unsorted/141c581a0.h"
#include "unsorted/14255c580.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"

uint64_t sub_143390cc0(struct s_143390cc0_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_198[32];
    uint8_t local_178[80];
    uint8_t local_128[28];
    uint8_t local_108[176];

    v1 = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)local_198 = a1->f0x20_32;
    *(uint128_t *)&local_198[16] = v1;
    *(uint128_t *)local_178 = 0;
    *(uint128_u *)&local_178[12] = 0;
    *(uint64_u *)&local_178[28] = 0x3f8000003f800000;
    *(uint32_u *)&local_178[36] = 0;
    *(uint64_u *)&local_178[40] = 0xbf800000bf800000;
    *(uint64_u *)&local_178[48] = 0x100000000;
    *(uint64_u *)&local_178[64] = 0;
    *(uint64_u *)&local_178[72] = 0x3f800000;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[20] = 0xffffffff;
    sub_141c58180(local_108,   &v2);
    *(uint32_u *)&local_108[24] = 0xfffcffff;
    *(uint32_u *)&local_108[32] = 0;
    *(uint128_u *)&local_108[36] = v_eq32x4(v2, v2);
    *(v256_u *)&local_108[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[52] = 8;
    *(uint64_u *)&local_108[124] = 0x3f8000003f800000;
    *(uint32_u *)&local_108[132] = 0x3f800000;
    *(uint64_u *)&local_108[144] = 0;
    *(uint8_t *)&local_108[152] = 255;
    *(uint128_u *)&local_108[154] = 0;
    *(uint32_u *)&local_108[172] = 0xffffffff;
    sub_145302dc0(local_178, a1->f0x0_64);
    sub_145302dc0(&local_178[8], a1->f0x0_64);
    *(uint8_t *)&local_178[54] = 0;
    *(uint8_t *)&local_108[161] = 1;
    sub_145302dc0(local_128, a1->f0x0_64);
    *(uint32_u *)&local_128[12] = a1->f0x28_32;
    *(uint32_u *)&local_178[28] = a1->f0x24_32;
    *(uint8_t *)&local_108[165] = 0;
    *(uint32_u *)&local_178[24] = a1->f0x2c_32;
    v3 = sub_141c581a0(local_198, 0, 6);
    *(uint64_u *)&local_108[52] = 8;
    v4 = *(ptr_u *)local_128;
    if (v4 != NULL) {
        v3 = sub_1450cb0e0(v4, local_128);
    }
    *(uint64_u *)local_128 = 0;
    v5 = *(ptr_u *)&local_178[16];
    if (v5 != NULL) {
        v3 = sub_1450cb0e0(v5, &local_178[16]);
    }
    *(uint64_u *)&local_178[16] = 0;
    v6 = *(ptr_u *)&local_178[8];
    if (v6 != NULL) {
        v3 = sub_1450cb0e0(v6, &local_178[8]);
    }
    *(uint64_u *)&local_178[8] = 0;
    v7 = *(ptr_u *)local_178;
    if (v7 != NULL) {
        v3 = sub_1450cb0e0(v7, local_178);
    }
    return v3;
}
