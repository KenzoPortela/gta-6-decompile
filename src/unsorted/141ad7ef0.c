#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad7ef0.h"
#include "unsorted/140219b80.h"
#include "unsorted/1417e1b60.h"
#include "unsorted/1417e1c50.h"
#include "unsorted/141ad82f0.h"
#include "unsorted/141ad8370.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/1451d3c50.h"
#include "unsorted/145647140.h"

void sub_141ad7ef0(struct s_141ad7ef0_0 *a1, uint128_t a2)
{
    uint128_t ymm1h;
    v256_t v1, v5, v6;
    uint128_t v2, v3;
    uint64_t v4, v11, v17, v18;
    uint32_t v7, v8, v9, v10, v12, v13, v14, v15, v19, v20;
    bool v16;
    struct s_1417e1c50_0 *v21;
    struct s_1417e1c50_0 *v22;
    struct s_1417e1c50_0 *v23;
    struct s_1417e1c50_0 *v24;
    struct s_1417e1c50_0 *v25;
    struct s_1417e1c50_0 *v26;
    struct s_1417e1c50_0 *v27;
    struct s_1417e1c50_0 *v28;
    struct s_1417e1c50_0 *v29;
    struct s_1417e1c50_0 *v30;
    struct s_1417e1c50_0 *v31;
    struct s_1417e1c50_0 *v32;
    struct s_1417e1c50_0 *v33;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(local_1048, 0xf0a244ef, local_1018, 4096);
    v1 = concat256_128(ymm1h, a2);
    a1->f0x4_32 = 0;
    a1->f0x0_32 = 0;
    v2 = u128(0x7000600050004, 0x3000200010000);
    v3 = u128(0xf000e000d000c, 0xb000a00090008);
    v4 = 4;
    do {
        v5 = concat256_128(v3, v2);
        v6 = v_add16x16(v5, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        *(v256_u *)((void *)a1 + (v4 << 1)) = v_sub16x16(v5, v_eq32x8(v1, v1));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 16;
    } while (v4 != 772);
    a1->f0x3008_32 = 0;
    memset((void *)a1 + 7688, 0, 1536);
    memset((void *)a1 + 9224, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1536);
    memset((void *)a1 + 0x2a08, 0, 1536);
    sub_141ad8370((void *)a1 + 0x3010, 205);
    v7 = 0;
    do {
        v8 = a1->f0x3010_32;
        if (a1->f0x3018_32 - a1->f0x3014_32 >= v8) goto continue_b8;
        v9 = v8;
        do {
            v10 = v9 - 1;
            v11 = a1->f0x3018_32;
            for (;;) {
                v12 = *(uint32_u *)(a1->f0x3020_64 + ((uint64_t)((uint32_t)v11 & v10) << 2));
                if (v12 != (uint32_t)v11) {
                    v13 = a1->f0x3018_32;
                    if (v12 < (uint32_t)v11) break;
                    v11 = v13;
                } else {
                    v14 = v11 + 1;
                    v15 = a1->f0x3018_32;
                    v16 = (uint32_t)v11 == v15;
                    a1->f0x3018_32 = v16 ? v14 : v15;
                    v17 = v16 ? v11 : (uint64_t)v15;
                    if ((uint32_t)v11 == v15) {
                        v18 = (uint32_t)v17 & v10;
                        *(uint16_u *)(a1->f0x3028_64 + (v18 << 1)) = v7;
                        *(uint32_u *)(a1->f0x3020_64 + (v18 << 2)) = v14;
                        goto continue_b8;
                    }
                    v11 = v17;
                }
            }
            v19 = a1->f0x3010_32;
            v9 = v19;
        } while (v13 - a1->f0x3014_32 < v9);
    continue_b8:
        v20 = v7 + 1;
        v7 = v20;
    } while ((uint16_t)v7 != 205);
    sub_1417e1b60((void *)a1 + 0x3b778);
    v21 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b778_16);
    sub_1417e1c50(v21, 0);
    sub_141ad82f0(v21, 0);
    sub_1417e1b60((void *)a1 + 0x3b77a);
    v22 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b77a_16);
    sub_1417e1c50(v22, 1);
    sub_141ad82f0(v22, 0);
    sub_1417e1b60((void *)a1 + 0x3b77c);
    v23 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b77c_16);
    sub_1417e1c50(v23, 2);
    sub_141ad82f0(v23, 0);
    sub_1417e1b60((void *)a1 + 0x3b77e);
    v24 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b77e_16);
    sub_1417e1c50(v24, 3);
    sub_141ad82f0(v24, 0);
    sub_1417e1b60((void *)a1 + 0x3b780);
    v25 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b780_16);
    sub_1417e1c50(v25, 4);
    sub_141ad82f0(v25, 0);
    sub_1417e1b60((void *)a1 + 0x3b782);
    v26 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b782_16);
    sub_1417e1c50(v26, 5);
    sub_141ad82f0(v26, 0);
    sub_1417e1b60((void *)a1 + 0x3b784);
    v27 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b784_16);
    sub_1417e1c50(v27, 6);
    sub_141ad82f0(v27, 0);
    sub_1417e1b60((void *)a1 + 0x3b786);
    v28 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b786_16);
    sub_1417e1c50(v28, 7);
    sub_141ad82f0(v28, 0);
    sub_1417e1b60((void *)a1 + 0x3b788);
    v29 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b788_16);
    sub_1417e1c50(v29, 8);
    sub_141ad82f0(v29, 0);
    sub_1417e1b60((void *)a1 + 0x3b78a);
    v30 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b78a_16);
    sub_1417e1c50(v30, 9);
    sub_141ad82f0(v30, 0);
    sub_1417e1b60((void *)a1 + 0x3b78c);
    v31 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b78c_16);
    sub_1417e1c50(v31, 9);
    sub_141ad82f0(v31, 0);
    sub_1417e1b60((void *)a1 + 0x3b78e);
    v32 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b78e_16);
    sub_1417e1c50(v32, 9);
    sub_141ad82f0(v32, 0);
    sub_1417e1b60((void *)a1 + 0x3b790);
    v33 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b790_16);
    sub_1417e1c50(v33, 9);
    sub_141ad82f0(v33, 0);
    sub_144e529a0(local_1048);
    return;
}
