#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d155b0.h"
#include "unsorted/1419a8530.h"
#include "unsorted/141fe2790.h"
#include "unsorted/142e661f0.h"
#include "unsorted/14415cf70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_145d155b0(struct s_145d155b0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3, v8;
    void *v4, *v5;
    struct s_1419a88c0_0 *v6, *v7;
    uint8_t local_58[32];
    uint8_t local_38[12];

    v1 = a1->f0x8_16;
    if (a1->f0x20064_32 < v1) {
        sub_141fe2790((void *)a1 + 0x20058, v1, a1->f0x20060_32);
        a3 = __clobbered_xmm2;
    }
    a1->f0x20060_32 = 0;
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_142e661f0(a1->f0x0_64 + v2, local_58, a3);
            v3 = a1->f0x20060_32;
            v4 = (void *)a1->f0x20058_64;
            v2 = v2 + 128;
            a1->f0x20060_32 = v3 + 1;
            v5 = v4 + ((uint64_t)v3 << 5);
            *(uint128_t *)v5 = *(uint128_t *)local_58;
            *(uint128_t *)(v5 + 16) = *(uint128_t *)&local_58[16];
            if ((uint32_t)v1 << 7 == v2) break;
            a3 = __clobbered_xmm2;
        }
    }
    v6 = (struct s_1419a88c0_0 *)a1->f0x20050_64;
    if (v6 != NULL) {
        sub_14415d3a0(v6);
        sub_144d9c130(v6);
        a1->f0x20050_64 = 0;
    }
    v7 = (struct s_1419a88c0_0 *)sub_144f97130(24);
    if (v7 != NULL) {
        v8 = a1->f0x20060_32;
        *(uint64_u *)local_38 = a1->f0x20058_64;
        *(uint32_u *)&local_38[8] = v8;
        sub_1419a88c0(v7, local_38);
    }
    a1->f0x20050_64 = (uint64_t)v7;
    return;
}
