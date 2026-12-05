#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f3c80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406f6d80.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/1412f9610.h"
#include "unsorted/1418f4000.h"
#include "unsorted/14320c980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"

void sub_1418f3c80(struct s_1418f3c80_0 *a1)
{
    void *v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_140f0a560_0 *v9;
    uint64_t v10, v11, v13, v17;
    uint16_t v12;
    struct s_1418f3c80_36 *v14, *v15;
    struct s_1418f3c80_35 *v16;
    uint8_t local_da8[16];
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    if (a1->f0x118_32 == 3) {
        return;
    }
    a1->f0xe4_32 = 0;
    v1 = (void *)(*(uint64_u *)(a1->f0x120_64 + 8) & 0xfffffffffffffff0);
    sub_1418f4000(local_da8, v1, 0);
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_140f0a580(local_d98);
    if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
        memcpy(local_8a8, local_d98, 1264);
    } else {
        v2 = *(uint32_u *)&local_d98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_d98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8a8[32] = v2;
            }
            memcpy(local_880, local_d70, (uint64_t)v2 << 2);
            *(uint32_u *)&local_8a8[36] = v2;
        }
        v3 = *(v256_u *)&local_d70[1024];
        v4 = *(v256_u *)&local_d70[1101];
        v5 = *(v256_u *)&local_d70[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
        v6 = *(v256_u *)&local_d70[1144];
        *(v256_u *)&local_880[1101] = v4;
        *(v256_u *)&local_880[1088] = v5;
        *(v256_u *)&local_880[1024] = v3;
        v7 = *(v256_u *)&local_d70[1176];
        *(v256_u *)local_408 = v6;
        v8 = *(v256_u *)&local_d70[1192];
        *(v256_u *)&local_408[32] = v7;
        *(v256_u *)&local_408[48] = v8;
    }
    *(ptr_u *)local_8a8 = local_408;
    v9 = (struct s_140f0a560_0 *)sub_144febb80(local_8a8);
    *(uint64_u *)local_d98 = 0x40a0000040a00000;
    *(uint64_u *)&local_d98[8] = 0x40a0000040a00000;
    sub_140f0a560(v9, local_da8, local_d98);
    *(uint64_u *)&local_880[1104] = 0x800000;
    *(uint64_u *)&local_880[1096] = 0x82000001400;
    v10 = *(uint64_u *)local_8a8 + 31;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
    sub_1400d0320(local_8a8, v1, 0);
    *(ptr_u *)&local_408[376] = (void *)a1 + 248;
    if (a1->f0x118_32 == 3) {
        sub_144e710b0((void *)a1 + 248);
    }
    v11 = a1->f0xf8_64;
    if (v11 == 0) {
        sub_144ec6720();
        v12 = a1->f0x114_16;
        v13 = (uint32_t)v12 << 6;
        v14 = (struct s_1418f3c80_36 *)sub_144f97130(v13);
        if (v12 != 0 && v14 != NULL) {
            v15 = v14;
            do {
                *(v256_u *)((void *)v15 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                v15->f0x20_64 = 0xffffffff00000000;
                v15->f0x28_16 = 0xffff;
                v15 = (void *)v15 + 64;
            } while ((uint64_t)v15 != (uint64_t)v14 + v13);
        }
        a1->f0xf8_64 = (uint64_t)v14;
        sub_144ec6670();
        a1->f0x11c_8 = 1;
        v11 = a1->f0xf8_64;
    }
    sub_144f65500(*(uint64_u *)local_8a8, v11, a1->f0x114_16, 0);
    v16 = *(ptr_u *)local_8a8;
    v16->f0x10_64 = (uint64_t)&a1->f0xf8_64;
    *(uint32_u *)&local_278[568] = 384;
    v16->f0x1f_8 = (v16->f0x1f_8 & 0xf8) | 6;
    v16->f0x8_64 = sub_1452b3730(384);
    *(uint64_u *)local_d98 = 0;
    *(ptr_u *)&local_d98[8] = (void *)sub_14320c980;
    sub_1451ae490(local_8a8, local_d98);
    sub_1400d0610(local_8a8, 1);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v17 = *(uint64_u *)&local_408[392];
    if ((uint64_t)local_278 != v17 && v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(local_8a8);
    return;
}
