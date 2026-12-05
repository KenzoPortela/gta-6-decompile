#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544ee10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14017dc60.h"
#include "unsorted/14544efc0.h"

void sub_14544ee10(struct s_14544ee10_0 *a1)
{
    uint32_t v1;
    v256_t v2, v3, v4, v5, v6, v7;
    struct s_14544ee10_33 *v8;
    uint128_t v9;
    struct s_14017dc60_0 *v10;
    uint8_t local_628[40];
    uint8_t local_600[1320];
    uint8_t local_d8[183];

    sub_14544efc0(local_628);
    if (*(uint8_t *)(*(uint64_u *)local_628 + 30) != 3) {
        memcpy(a1, local_628, 1552);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_628;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_628[36];
        if (v1 != 0) {
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy((void *)a1 + 40, local_600, (uint64_t)v1 << 2);
            a1->f0x24_32 = v1;
        }
        v2 = *(v256_u *)&local_600[1024];
        v3 = *(v256_u *)&local_600[1056];
        v4 = *(v256_u *)&local_600[1088];
        *(v256_u *)((void *)a1 + 1141) = *(v256_u *)&local_600[1101];
        *(v256_u *)((void *)a1 + 1128) = v4;
        *(v256_u *)((void *)a1 + 1096) = v3;
        *(v256_u *)((void *)a1 + 1064) = v2;
        *(v256_u *)((void *)a1 + 1184) = *(v256_u *)&local_600[1144];
        a1->f0x4c0_64 = *(uint64_u *)&local_600[1176];
        v5 = *(v256_u *)&local_600[1224];
        v6 = *(v256_u *)&local_600[1256];
        v7 = *(v256_u *)&local_600[1288];
        *(v256_u *)((void *)a1 + 1232) = *(v256_u *)&local_600[1192];
        *(v256_u *)((void *)a1 + 1264) = v5;
        *(v256_u *)((void *)a1 + 1296) = v6;
        *(v256_u *)((void *)a1 + 1328) = v7;
        memcpy((void *)a1 + 1360, local_d8, 144);
        v8 = *(ptr_u *)&local_d8[144];
        a1->f0x5e0_64 = (uint64_t)v8;
        if (v8 != NULL) {
            v8->f0x3c_32 = v8->f0x3c_32 + 1;
        }
        v9 = *(uint128_u *)&local_d8[152];
        *(uint128_u *)((void *)a1 + 1527) = *(uint128_u *)&local_d8[167];
        *(uint128_u *)((void *)a1 + 1512) = v9;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    v10 = *(ptr_u *)&local_d8[144];
    if (v10 != NULL) {
        sub_14017dc60(v10, 1);
    }
    return;
}
