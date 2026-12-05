#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b79800.h"
#include "unsorted/140001000.h"
#include "unsorted/140003970.h"
#include "unsorted/140003d30.h"
#include "unsorted/140003f60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140090e10.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/140454c40.h"
#include "unsorted/140454ee0.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140868da0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140d4fcd0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1412b3860.h"
#include "unsorted/141793bb0.h"
#include "unsorted/143789ca0.h"
#include "unsorted/1437cd8f0.h"
#include "unsorted/143c8b740.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1450c0880.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/145430d40.h"

void sub_141b79800(struct class_14650a270 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3, v21;
    struct s_14057c6d0_0 *v4;
    uint64_t v5, v8, v11, v12, v15, v17, v20, v25, v29, v33;
    void *v6, *v9, *v24, *v30, *v31;
    int32_t v7, v10, v28, v32, v34;
    struct s_141b79800_32 *v13;
    uint16_t v14, v23;
    struct s_141b79800_33 *v16;
    uint32_t v18, v26, v27;
    struct s_14096b6e0_1 *v19;
    struct s_1437cd8f0_0 *v22;
    uint8_t local_608[80];
    uint8_t local_5b8[64];
    uint128_t local_578;
    uint8_t local_568[21];
    uint8_t local_550[32];
    uint8_t local_528[21];
    uint8_t local_510[32];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint8_t local_498[48];
    uint8_t local_458[1024];

    a1->vt->vf6(a1, 1);
    v1 = sub_140d4fcd0();
    v2 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_148fe3b78, as_f32((uint32_t)v1)));
    local_4c8 = *(uint128_t *)(a1->f0x38_64 + 112);
    sub_144dc3790(&local_4c8, &local_4a8);
    v3 = local_4a8;
    v4 = *(ptr_u *)&g_14ab5d000;
    local_4e8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_4d8 = v3;
    v5 = sub_14057b070(v4, &local_4d8, &local_4e8, local_458, 128, 0xc9362768, 0);
    v6 = (void *)a1 + 112;
    sub_140003970(v6);
    v7 = a1->f0xa4_32;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            sub_140c3c590(*(uint32_u *)((void *)a1 + v8 + 152));
            v8 = v8 + 4;
            if ((uint64_t)((int64_t)v7 << 2) == v8) break;
        }
    }
    a1->f0xa4_32 = 0;
    v9 = (void *)a1 + 168;
    v10 = a1->f0xc0_32;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            sub_143c8b7a0(*(uint32_u *)(v9 + v11));
            v11 = v11 + 4;
            if ((uint64_t)((int64_t)v10 << 2) == v11) break;
        }
    }
    a1->f0xc0_32 = 0;
    if ((uint32_t)v5 == 0) {
        return;
    }
    sub_140003f60(v6, 7);
    *(uint64_u *)&local_608[72] = (uint32_t)v5;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(local_608 + (v12 << 3) + 432);
        v14 = v13->f0x4c_16;
        v15 = sub_144f1b9b0(v14);
        *(uint64_u *)&local_608[56] = v15;
        if (v15 == 0) goto continue_b15;
        if ((uint8_t)sub_140bae2c0(v13, v14) != 0) goto continue_b15;
        if ((uint8_t)sub_140bae580(v13, v14) != 0) goto continue_b15;
        if ((uint8_t)sub_140bae8d0(v13, v14, 1) != 0) goto continue_b15;
        v16 = *(ptr_u *)&g_14ab7f648;
        v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + (v17 << 2));
        *(uint64_u *)&local_608[64] = v17;
        sub_144f92060(v13, local_4b8);
        sub_14060d1c0(local_568, local_4b8);
        sub_140454c40(v13, local_498);
        v19 = (struct s_14096b6e0_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v13->f0x1c_8, v13->f0x20_64);
        if (v19 != NULL) {
            sub_140454ee0(v13, local_5b8);
            local_578 = *(uint128_t *)&local_5b8[48];
            sub_145430d40(local_528, v19, &local_578, 1);
            v20 = *(uint64_u *)&local_528[13];
            *(uint128_t *)local_568 = *(uint128_t *)local_528;
            *(uint64_u *)&local_568[13] = v20;
            sub_1453c60b0(local_550, local_510);
            *(uint64_u *)&local_550[24] = *(uint64_u *)&local_510[24];
            *(uint8_t *)&local_568[20] = *(uint8_t *)&local_568[20] | 1;
        }
        v21 = *(uint128_t *)&local_498[32];
        *(v256_u *)local_5b8 = *(v256_u *)local_498;
        *(uint128_t *)&local_5b8[32] = v21;
        v22 = (struct s_1437cd8f0_0 *)sub_1412b3ec0(a1, local_568, local_5b8, 0.0);
        if (v22 != NULL) {
            sub_1437cd8f0(v22, (v18 & 0xfffe0000) + *(uint32_u *)&local_608[64]);
        }
        v23 = *(uint16_u *)(*(uint64_u *)&local_608[56] + 224);
        if (v23 != 0) {
            v24 = *(ptr_u *)(*(uint64_u *)&local_608[56] + 216);
            v25 = 0;
            do {
                v26 = *(uint32_u *)(v24 + v25);
                if ((uint8_t)sub_1400fd5a0(a1->f0x74_32, a1->f0x78_64, v26) == 0) {
                    sub_1400fd650(v6, v26);
                }
                v25 = v25 + 4;
            } while ((uint32_t)v23 << 2 != v25);
        }
        v27 = *(uint32_u *)(*(uint64_u *)&local_608[56] + 212);
        if (v27 != 0) {
            v28 = a1->f0xc0_32;
            v29 = (int64_t)v28 << 2;
            v30 = v9 + v29;
            if (v28 == 0) {
                v31 = v9;
            } else {
                v31 = v9;
                while (*(uint32_u *)v31 != v27) {
                    if (v29 == 4) {
                        v31 = v30;
                        break;
                    }
                    v31 = v31 + 4;
                    v29 = v29 - 4;
                }
            }
            if (((v31 != v30) | (v28 == 6)) == 0) {
                sub_143c8b810(v27, ((uint64_t)v31 & 0xffffffffffffff00) | 1);
                v32 = a1->f0xc0_32;
                a1->f0xc0_32 = v32 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v32 << 2) + 168) = v27;
            }
        }
        if (*(uint32_u *)(*(uint64_u *)&local_608[56] + 144) == 0 || *(uint8_t *)(*(uint64_u *)&local_608[56] + 233) != 0) goto continue_b15;
        v33 = sub_1404a56a0(*(uint32_u *)(*(uint64_u *)&local_608[56] + 8));
        if ((uint16_t)v33 == 0) goto continue_b15;
        sub_14378ae30(a1, local_5b8, (uint16_t)v33);
        if ((uint8_t)sub_1450c0880(*(uint32_u *)local_5b8) == 0 && a1->f0xa4_32 != 3) {
            sub_141793bb0(local_5b8, a1->f0x38_64, (uint16_t)v33, 7, 0, 0xffffffff);
            v34 = a1->f0xa4_32;
            a1->f0xa4_32 = v34 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v34 << 2) + 152) = *(uint32_u *)local_5b8;
        }
    continue_b15:
        v12 = v12 + 1;
    } while (v12 != *(uint64_u *)&local_608[72]);
    sub_140003d30(v6, 0, 0);
    sub_140f90160(a1);
    return;
}
