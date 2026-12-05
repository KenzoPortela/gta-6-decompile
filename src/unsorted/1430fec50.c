#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430fec50.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040480.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/140091ad0.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401c0190.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140456270.h"
#include "unsorted/1404a0820.h"
#include "unsorted/14054efb0.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/1409ea8b0.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/141408280.h"
#include "unsorted/142094bc0.h"
#include "unsorted/1430fec30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/145082fa0.h"
#include "unsorted/14515da00.h"
#include "unsorted/1452aeef0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/1455b9790.h"
#include "unsorted/145647140.h"

int32_t sub_1430fec50(struct s_1430fec50_0 *a1)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_1430fec50_32 *v4;
    uint32_t v5, v7, v9, v11;
    struct s_1430fec50_33 *v6;
    struct s_1430fec50_34 *v8;
    struct s_1430fec50_35 *v10;
    void *v12;
    uint8_t local_2088[72];
    uint32_t local_2040;
    uint32_t local_203c;
    uint128_t local_2038;
    uint8_t local_2028[8192];

    __chkstk();
    if ((a1->f0x12_8 & 2) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9ec940;
    local_203c = 2;
    local_2040 = 2;
    local_2038 = *(uint128_t *)((void *)a1 + 1424);
    v2 = (uint32_t)sub_1453e2820(v1, &local_2038, 15.0f, local_2028, 1024, &local_203c, &local_2040, 0);
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_1430fec50_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2088 + (v3 << 3) + 96) - 1780));
        v5 = v4->f0x9c_32;
        v6 = (struct s_1430fec50_33 *)sub_140f5f150(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            if ((uint8_t)sub_1400c6bb0(v6->f0x10_64) != 0) {
                sub_140091ad0(a1);
                goto continue_b9;
            }
            v7 = v4->f0x9c_32;
        }
        v8 = (struct s_1430fec50_34 *)sub_144eb34d0(v7);
        if (v8 == NULL || v8->f0x98_32 != a1->f0x648_32) goto continue_b9;
        v9 = a1->f0x644_32;
        if (v8->f0x108_32 != v9) {
            sub_142094bc0(v8, v9);
        }
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        a1->f0x30_32 = *(uint32_u *)(v4->f0x20_64 + 92);
        a1->f0x40_32 = v4->f0xf8_16;
        sub_1430fee10(a1, v4);
        v12 = (void *)a1 + 736;
        sub_141408280((void *)a1 + 1144, v4);
        sub_140456270(v12, (void *)a1 + 328);
        sub_1430fec30(a1, 1, 1);
        sub_1409ea8b0(a1, 0xffffffff, 150, 1);
        sub_1455b9790(a1->f0x644_32);
        sub_14054efb0(v4);
        return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    continue_b9:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return 0;
}

void sub_1430fee10(struct s_1430fee10_0 *a1, struct s_1430fee10_1 *a2)
{
    struct s_1430fee10_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    struct s_1430fee10_34 *v7;
    struct s_1430fee10_35 *v8;

    v1 = (struct s_1430fee10_32 *)sub_144f855e0(a2->f0x9c_32);
    v2 = (void *)a1 + 328;
    sub_1452aeef0(v2, *(uint32_u *)(a2->f0x20_64 + 92));
    a1->f0x1c8_32 = (v1->f0x24_32 << 16) | v1->f0x20_16;
    a1->f0x1cc_32 = v1->f0x28_32;
    a1->f0x250_64 = 0xffffffffffffffff;
    v3 = a1->f0x2d8_32 - a1->f0x2cc_32;
    a1->f0x2d8_32 = v3;
    a1->f0x2cc_32 = 0;
    v4 = a1->f0x2d0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        v5 = a1->f0x2d8_32;
    } else {
        v5 = v3;
    }
    a1->f0x2d0_64 = 0;
    a1->f0x2c8_32 = 0;
    if ((~a1->f0x2b4_32 & 0x3fffff) != 0) {
        v5 = v5 - 1;
    }
    a1->f0x2b4_32 = 0x3fffff;
    a1->f0x2d8_32 = v5 - a1->f0x2bc_32;
    a1->f0x2bc_32 = 0;
    v6 = a1->f0x2c0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x2c0_64 = 0;
    a1->f0x2b8_32 = 0;
    sub_1430fefa0(a2, v2, 1);
    v7 = (struct s_1430fee10_34 *)sub_14515da00(a2->f0x30_8, a2->f0x9c_32);
    if (v7 == NULL || v7->f0x30_8 != 2) {
        return;
    }
    v8 = (struct s_1430fee10_35 *)sub_144f855e0(v7->f0x9c_32);
    sub_1404a0820(v2, *(uint32_u *)(v7->f0x20_64 + 92));
    a1->f0x250_32 = v8->f0x24_32;
    sub_1430fefa0(v7, v2, 0); return;
}

void sub_1430fefa0(struct s_1430fefa0_0 *a1, struct s_1430fefa0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v15, v16, v17, v23, v24, v27, v28, v32;
    struct s_1430fefa0_32 *v3;
    struct s_1430fefa0_33 *v4;
    uint16_t v6;
    uint64_t v9, v13, v18, v25, v30;
    void *v10, *v14, *v19, *v21, *v22, *v26, *v29, *v31;
    uint128_t v20;

    v1 = (uint32_t)sub_145082fa0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1430fefa0_32 *)sub_1401c0190(a1->f0x9c_32, v2);
        if (v3 == NULL) goto continue_b19;
        v4 = (struct s_1430fefa0_33 *)sub_144f855e0(v3->f0x9c_32);
        v5 = v4->f0x24_32;
        v6 = v4->f0x20_16;
        v7 = *(uint32_u *)(v3->f0x20_64 + 92);
        a2->f0x190_32 = a2->f0x190_32 + 1;
        if (a3 == 0) {
            v8 = a2->f0x184_32;
            if (v8 != a2->f0x180_32) {
                v9 = v8;
                v10 = (void *)a2->f0x188_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (void *)sub_144d9c140(4, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                v12 = a2->f0x184_32;
                if (v12 != 0) {
                    memcpy(v10, a2->f0x188_64, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
                }
                v13 = a2->f0x188_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a2->f0x188_64 = (uint64_t)v10;
                a2->f0x180_32 = v11;
                v9 = a2->f0x184_32;
            }
            v14 = (void *)a2 + 388;
        } else {
            v15 = a2->f0x174_32;
            if (v15 != a2->f0x170_32) {
                v9 = v15;
                v14 = (void *)a2 + 372;
                v10 = (void *)a2->f0x178_64;
            } else {
                v16 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v10 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
                v17 = a2->f0x174_32;
                if (v17 != 0) {
                    memcpy(v10, a2->f0x178_64, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
                }
                v18 = a2->f0x178_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a2->f0x178_64 = (uint64_t)v10;
                a2->f0x170_32 = v16;
                v9 = a2->f0x174_32;
                v14 = (void *)a2 + 372;
            }
        }
        *(uint32_u *)v14 = v9 + 1;
        v19 = v10 + (uint64_t)(uint32_t)v9 * 24;
        *(uint32_u *)v19 = v7;
        *(uint32_u *)(v19 + 4) = v6 | (v5 << 16);
        v20 = v4->f0x20_64;
        v21 = (void *)a2 + ((uint64_t)((uint32_t)(a3 ^ 1) << 4) | 0x120);
        v22 = v21 + 4;
        v23 = *(uint32_u *)v22;
        v24 = *(uint32_u *)(v3->f0x20_64 + 92);
        if (v23 != *(uint32_u *)v21) {
            v25 = v23;
            v26 = *(ptr_u *)(v21 + 8);
        } else {
            v27 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v26 = (void *)sub_144d9c140(4, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 4));
            v28 = *(uint32_u *)v22;
            if (v28 != 0) {
                memcpy(v26, *(uint64_u *)(v21 + 8), ((uint64_t)v28 << 2) + ((uint64_t)v28 << 4));
            }
            v29 = v21 + 8;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(ptr_u *)v29 = v26;
            *(uint32_u *)v21 = v27;
            v25 = *(uint32_u *)v22;
        }
        *(uint32_u *)v22 = v25 + 1;
        v31 = v26 + (uint64_t)(uint32_t)v25 * 20;
        *(uint32_u *)v31 = v24;
        *(uint64_u *)(v31 + 4) = v_shuffle32x4(v20, v20, 1, 0, 6, 7);
        *(uint32_u *)(v31 + 12) = 0xffffffff;
        *(uint32_u *)(v31 + 16) = v2;
    continue_b19:
        v32 = v2 + 1;
        v2 = v32;
    } while (v1 != v2);
    return;
}
