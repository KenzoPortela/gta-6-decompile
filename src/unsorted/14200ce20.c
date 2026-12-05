#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200ce20.h"
#include "unsorted/140001000.h"
#include "unsorted/140034eb0.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/140312660.h"
#include "unsorted/1403e2320.h"
#include "unsorted/140a1cac0.h"
#include "unsorted/140f7c7b0.h"
#include "unsorted/141518420.h"
#include "unsorted/141dd1f20.h"
#include "unsorted/144e3af40.h"
#include "unsorted/1450cb0e0.h"

void sub_14200ce20(void)
{
    uint64_t v1, v2, v3, v5, v8, v11, v13, v14;
    uint32_t v4, v9;
    void *v6, *v10;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v12;
    v256_t v15, v16;
    uint64_t local_80;

    v1 = 0;
    do {
        v2 = v1 * 752;
        *(uint32_u *)(g_1484be240 + v2) = 1;
        *(uint64_u *)(g_1484be244 + v2) = 0x3f800000;
        *(uint32_u *)(g_1484be24c + v2) = 0x41800000;
        *(uint64_u *)(g_1484be314 + v2) = 0x400000003a83126f;
        *(uint64_u *)(g_1484be314 + v2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484be330 + v2) = 0;
        *(uint32_u *)(g_1484be348 + v2) = 0x3f800000;
        *(uint64_u *)(g_1484be478 + v2) = 0;
        *(uint64_u *)(g_1484be480 + v2) = 0xffffffff00000000;
        *(v256_u *)(g_1484be360 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1484be380 + v2) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1484be3a0 + v2) = 0;
        sub_144e3af40((void *)&g_1484be48c + v2);
        v3 = v2 + (uint64_t)g_1484be3ac;
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            v6 = (void *)&g_1484be3b0 + v2;
            for (;;) {
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = v6 + 8;
                local_80 = (uint64_t)v6;
                if (v5 == 8) break;
                v5 = v5 - 8;
            }
        }
        *(uint32_u *)v3 = 0;
        *(uint16_u *)(g_1484be488 + v2) = 0;
        *(uint32_u *)(g_1484c1d00 + v2) = 1;
        *(uint64_u *)(g_1484c1d04 + v2) = 0x3f800000;
        *(uint32_u *)(g_1484c1d0c + v2) = 0x41800000;
        *(uint64_u *)(g_1484c1dd4 + v2) = 0x400000003a83126f;
        *(uint64_u *)(g_1484c1dd4 + v2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484c1df0 + v2) = 0;
        *(uint32_u *)(g_1484c1e08 + v2) = 0x3f800000;
        *(uint64_u *)(g_1484c1f38 + v2) = 0;
        *(uint64_u *)(g_1484c1f40 + v2) = 0xffffffff00000000;
        *(v256_u *)(g_1484c1e20 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1484c1e40 + v2) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1484c1e60 + v2) = 0;
        sub_144e3af40((void *)&g_1484c1f4c + v2);
        v8 = v2 + (uint64_t)g_1484c1e6c;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_b3;
        v10 = (void *)&g_1484c1e70 + v2;
        v11 = (uint64_t)v9 << 3;
        for (;;) {
            v12 = *(ptr_u *)v10;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v10);
            }
            *(uint64_u *)v10 = 0;
            if (v11 == 8) break;
            v10 = v10 + 8;
            v11 = v11 - 8;
        }
    continue_b3:
        *(uint32_u *)v8 = 0;
        *(uint16_u *)(g_1484c1f48 + v2) = 0;
        v1 = v1 + 1;
    } while (v1 != 20);
    v13 = 332;
    do {
        *(uint32_u *)(g_1484c5684 + v13) = 1;
        *(uint64_u *)(g_1484c5688 + v13) = 0x3f800000;
        *(uint32_u *)(g_1484c5690 + v13) = 0x41800000;
        *(uint64_u *)(g_1484c5758 + v13) = 0x400000003a83126f;
        *(uint64_u *)(g_1484c5758 + v13 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484c5774 + v13) = 0;
        *(uint32_u *)(g_1484c578c + v13) = 0x3f800000;
        *(uint32_u *)(g_1484c57b0 + v13) = 0xffff0000;
        *(uint16_u *)(g_1484c57c0 + v13) = 0xffff;
        *(uint64_u *)(g_1484c57a4 + v13) = 0;
        *(uint8_t *)(g_1484c57be + v13) = 0;
        v14 = v13 + (uint64_t)g_1484c57bf;
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0x80;
        *(uint16_u *)(g_1484c57b4 + v13) = 0xffff;
        *(uint32_u *)(g_1484c57b8 + v13) = 0xffffffff;
        *(uint16_u *)(g_1484c57bc + v13) = 255;
        *(uint64_u *)(g_1484c5674 + v13) = 0x100000000;
        v13 = v13 + 336;
    } while (v13 != 0x89cc);
    v15 = *(v256_t *)&g_145f43820;
    v16 = *(v256_t *)&g_14615d3a0;
    *(uint64_u *)&g_1484a59f8 = 0x2000a00080000;
    *(uint64_u *)&g_1484a5a00 = 0x2000e00440000;
    *(v256_t *)&g_1484ce040 = v15;
    *(v256_t *)&g_1484ce060 = v16;
    *(uint64_u *)&g_1484ce080 = 0x1100000010;
    *(uint64_u *)((void *)&g_1484ce080 + 8) = 0x1300000012;
    return;
}
