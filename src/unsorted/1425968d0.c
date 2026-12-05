#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425968d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/144d9eda0.h"

void sub_1425968d0(uint32_t a1)
{
    sub_1425968f0(sub_144d9eda0(), a1); return;
}

void sub_1425968f0(struct s_1425968f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v10;
    bool v2;
    uint64_t v3, v8, v9, v11, v12;
    void *v4, *v5, *v7;
    uint128_t v13;
    uint8_t local_3c[12];

    sub_1400e8f70(local_3c, 7);
    v1 = a2 & 0xfffffff;
    v2 = v1 != 0xfffffff;
    v3 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)(v2 ? v1 - (uint32_t)(((uint64_t)v1 * 0x104949cd) >> 37) * 503 : 189) * 160 + (uint64_t)a1);
    v4 = *(ptr_u *)(v3 + 40);
    v5 = (void *)(v3 + 36);
    v6 = *(uint32_u *)v5;
    if (v6 == 0) {
        v7 = v4;
    } else {
        v8 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18;
        v7 = v4;
        v9 = v8 + v6;
        while ((v10 = *(uint32_u *)v7 & 0xfffffff, (uint8_t)(v10 == 0xfffffff ? (uint32_t)(v1 == 0xfffffff) : (uint32_t)((v1 == v10) & v2)) == 0)) {
            if (v9 == 28) {
                v7 = v4 + v6 + v8;
                break;
            }
            v7 = v7 + 28;
            v9 = v9 - 28;
        }
    }
    v11 = v6 - 1;
    v12 = (uint64_t)v4 + v11 + (v11 * 9 + v11 * 18);
    if (v12 != (uint64_t)v7) {
        v13 = *(uint128_u *)v12;
        *(uint128_u *)(v7 + 12) = *(uint128_u *)(v12 + 12);
        *(uint128_u *)v7 = v13;
        v11 = *(uint32_u *)v5 - 1;
    }
    *(uint32_u *)v5 = v11;
    sub_1400e8c30(local_3c);
    return;
}
