#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144045fa0.h"
#include "unsorted/140065740.h"
#include "unsorted/1400709b0.h"
#include "unsorted/1400f84c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140a057f0.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141d4a510.h"
#include "unsorted/141d608b0.h"
#include "unsorted/141d73560.h"
#include "unsorted/143e0a690.h"
#include "unsorted/143e0a770.h"
#include "unsorted/143e20f10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145791040.h"
#include "unsorted/145a01b10.h"
#include "unsorted/145b53ba0.h"
#include "unsorted/145bdbef0.h"

void sub_144045fa0(void)
{
    sub_144045fb0(); return;
}

void sub_144045fb0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (*(uint8_t *)&g_14abc3c5c == 1) {
        sub_1440460f0();
    }
    sub_144046270(&g_14abc3be0);
    v1 = *(uint64_u *)&g_14abc3c00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14abc3c08;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14abc3be4 = 0;
    v3 = *(uint64_u *)&g_14abc3be8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14abc3be0 = 0;
    *(uint64_u *)&g_14abc3be8 = 0;
    sub_144046270(&g_14abc3bb0);
    v4 = *(uint64_u *)&g_14abc3bd0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_14abc3bd8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14abc3bb4 = 0;
    v6 = *(uint64_u *)&g_14abc3bb8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14abc3bb0 = 0;
    *(uint64_u *)&g_14abc3bb8 = 0;
    sub_144046270(&g_14abc3b80);
    v7 = *(uint64_u *)&g_14abc3ba0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(uint64_u *)&g_14abc3ba8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14abc3b84 = 0;
    v9 = *(uint64_u *)&g_14abc3b88;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14abc3b80 = 0;
    *(uint64_u *)&g_14abc3b88 = 0;
    return;
}

void sub_1440460f0(void)
{
    struct s_144046300_0 *v1;
    struct s_1440460f0_33 *v2;
    struct s_144046300_0 *v3;
    struct s_1440460f0_34 *v4;
    struct s_144046300_0 *v5;
    struct s_1440460f0_35 *v6;

    sub_143e0a690();
    sub_144046270(&g_14abc3b80);
    v1 = *(ptr_u *)&g_14abc3c20;
    if (v1 != NULL) {
        sub_144046300(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abc3c20 = 0;
    v2 = *(ptr_u *)&g_14abc3c38;
    if (v2 != NULL) {
        CloseHandle(v2->f0x78_64);
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14abc3c38 = 0;
    *(uint32_u *)&g_14abc3c50 = 3;
    sub_144046270(&g_14abc3bb0);
    v3 = *(ptr_u *)&g_14abc3c28;
    if (v3 != NULL) {
        sub_144046300(v3);
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14abc3c28 = 0;
    v4 = *(ptr_u *)&g_14abc3c40;
    if (v4 != NULL) {
        CloseHandle(v4->f0x78_64);
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_14abc3c40 = 0;
    *(uint32_u *)&g_14abc3c54 = 3;
    sub_144046270(&g_14abc3be0);
    v5 = *(ptr_u *)&g_14abc3c30;
    if (v5 != NULL) {
        sub_144046300(v5);
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14abc3c30 = 0;
    v6 = *(ptr_u *)&g_14abc3c48;
    if (v6 != NULL) {
        CloseHandle(v6->f0x78_64);
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14abc3c48 = 0;
    *(uint32_u *)&g_14abc3c58 = 3;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) = 0;
    sub_143e1a780();
    *(uint8_t *)&g_14abc3c5c = 0;
    return;
}

void sub_144046270(struct s_144046270_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_10;

    sub_144fc9930(&local_10, 0);
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x18_32 = 0;
    sub_144fd9d80(local_10);
    return;
}

void sub_144046300(struct s_144046300_0 *a1)
{
    void *v1, *v5, *v9, *v13, *v17, *v22;
    uint32_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v23, v24, v25;
    uint64_t v21;

    a1->f0x3c78_64 = 6;
    a1->f0x3a60_64 = 6;
    v1 = (void *)a1->f0x39e0_64;
    v2 = a1->f0x39dc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v1 = 0;
                a1->f0x39dc_32 = v4;
                v3 = v4;
            }
            v1 = v1 + 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x39e0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x39d8_32 = 0;
    a1->f0x39e0_64 = 0;
    v5 = (void *)a1->f0x39d0_64;
    v6 = a1->f0x39cc_32;
    if (v6 != 0) {
        v7 = v6;
        do {
            if (*(uint64_u *)v5 != 0) {
                v8 = v7 - 1;
                *(uint64_u *)v5 = 0;
                a1->f0x39cc_32 = v8;
                v7 = v8;
            }
            v5 = v5 + 40;
        } while (v7 != 0);
        v5 = (void *)a1->f0x39d0_64;
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x39c8_32 = 0;
    a1->f0x39d0_64 = 0;
    v9 = (void *)a1->f0x39c0_64;
    v10 = a1->f0x39bc_32;
    if (v10 != 0) {
        v11 = v10;
        do {
            if (*(uint64_u *)v9 != 0) {
                v12 = v11 - 1;
                *(uint64_u *)v9 = 0;
                a1->f0x39bc_32 = v12;
                v11 = v12;
            }
            v9 = v9 + 40;
        } while (v11 != 0);
        v9 = (void *)a1->f0x39c0_64;
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x39b8_32 = 0;
    a1->f0x39c0_64 = 0;
    v13 = (void *)a1->f0x39b0_64;
    v14 = a1->f0x39ac_32;
    if (v14 != 0) {
        v15 = v14;
        do {
            if (*(uint64_u *)v13 != 0) {
                v16 = v15 - 1;
                *(uint64_u *)v13 = 0;
                a1->f0x39ac_32 = v16;
                v15 = v16;
            }
            v13 = v13 + 40;
        } while (v15 != 0);
        v13 = (void *)a1->f0x39b0_64;
    }
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x39a8_32 = 0;
    a1->f0x39b0_64 = 0;
    v17 = (void *)a1->f0x39a0_64;
    v18 = a1->f0x399c_32;
    if (v18 != 0) {
        v19 = v18;
        do {
            if (*(uint64_u *)v17 != 0) {
                v20 = v19 - 1;
                *(uint64_u *)v17 = 0;
                a1->f0x399c_32 = v20;
                v19 = v20;
            }
            v17 = v17 + 40;
        } while (v19 != 0);
        v17 = (void *)a1->f0x39a0_64;
    }
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x3998_32 = 0;
    a1->f0x39a0_64 = 0;
    sub_1400f84c0((void *)a1 + 6464);
    a1->f0x1914_32 = 0;
    v21 = a1->f0x1918_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x1910_32 = 0;
    a1->f0x1918_64 = 0;
    v22 = (void *)a1->f0x1908_64;
    v23 = a1->f0x1904_32;
    if (v23 != 0) {
        v24 = v23;
        do {
            if (*(uint64_u *)v22 != 0) {
                v25 = v24 - 1;
                *(uint64_u *)v22 = 0;
                a1->f0x1904_32 = v25;
                v24 = v25;
            }
            v22 = v22 + 24;
        } while (v24 != 0);
        v22 = (void *)a1->f0x1908_64;
    }
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x1900_32 = 0;
    a1->f0x1908_64 = 0;
    sub_143e21400((void *)a1 + 6104);
    sub_143e20f60((void *)a1 + 5512);
    sub_143e0a7b0((void *)a1 + 256);
    sub_143e214b0((void *)a1 + 64); return;
}

void sub_144046580(struct s_144046580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v13, v26, v27, v28, v29, v31, v32, v33, v34, v37, v38;
    uint64_t v8, v9, v10, v11, v14, v17, v30, v36;
    v256_t v12, v15, v16, v20, v21, v22, v24, v25;
    uint128_t v18, v19, v23;
    bool v35;
    uint64_t local_70;

    sub_144fc9930(&local_70, 0);
    if (a1->f0x4_32 < a2 && a1->f0x0_32 < a2) {
        sub_145791040(a1, a2);
    }
    a1->f0x4_32 = a2;
    memset(a1->f0x8_64, 0, (uint64_t)a2 << 3);
    v1 = a2 - 1;
    v2 = a1->f0x10_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b8;
        v8 = a1->f0x20_64;
    } else {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = a1->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = (uint64_t)v7 << 2;
        v8 = sub_144f97130(v11);
        a1->f0x20_64 = v8;
        a1->f0x28_64 = sub_144f97130(v11);
        a1->f0x10_32 = v7;
    }
    v12 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v13 = v2 > v7 ? v2 : v7;
    v14 = v13 + (v13 == 0);
    v15 = zext256_64(v14 - 1);
    v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   v8,   v18,   trunc128_256(v24),   v19,   extract128_256(v24, 128));
        v17 = v17 + 8;
        v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v18 = trunc128_256(v25);
        v19 = extract128_256(v25, 128);
    } while (((v14 + 7) & 0xfffffffffffffff8) != v17);
L_b8:
    a1->f0x14_32 = 0;
    a1->f0x18_32 = 0;
    if (a2 == 0) {
        sub_144fd9d80(local_70);
        return;
    }
    v26 = 0;
    do {
        v27 = a1->f0x10_32;
        if (a1->f0x18_32 - a1->f0x14_32 >= v27) goto continue_b18;
        v28 = v27;
        do {
            v29 = v28 - 1;
            v30 = a1->f0x18_32;
            for (;;) {
                v31 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v30 & v29) << 2));
                if (v31 != (uint32_t)v30) {
                    v32 = a1->f0x18_32;
                    if (v31 < (uint32_t)v30) break;
                    v30 = v32;
                } else {
                    v33 = v30 + 1;
                    v34 = a1->f0x18_32;
                    v35 = (uint32_t)v30 == v34;
                    a1->f0x18_32 = v35 ? v33 : v34;
                    v30 = v35 ? v30 : (uint64_t)v34;
                    if (v35) {
                        v36 = (uint64_t)((uint32_t)v30 & v29) << 2;
                        *(uint32_u *)(a1->f0x28_64 + v36) = v26;
                        *(uint32_u *)(a1->f0x20_64 + v36) = v33;
                        goto continue_b18;
                    }
                }
            }
            v37 = a1->f0x10_32;
            v28 = v37;
        } while (v32 - a1->f0x14_32 < v28);
    continue_b18:
        v38 = v26 + 1;
        v26 = v38;
    } while (v26 != a2);
    sub_144fd9d80(local_70);
    return;
}

int32_t sub_1440467d0(struct s_1440467d0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24, v25;
    uint64_t v3, v4, v16, v22;
    bool v10, v21;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x18_32 - a1->f0x14_32) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = v1;
    } else if (a1->f0x14_32 != a1->f0x18_32) {
        v4 = v2;
        for (;;) {
            do {
                v5 = a1->f0x14_32;
                v6 = v5 + 1;
                v7 = v4 - 1;
                v8 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v5 & v7) << 2));
                if (v8 != v6) continue;
                v9 = a1->f0x14_32;
                v10 = v5 == v9;
                a1->f0x14_32 = v10 ? v6 : v9;
                if (v10) {
                    *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)(v10 ? (uint64_t)v5 : (uint64_t)v9) & v7) << 2)) = v5 + (uint32_t)v4;
                    break;
                }
            } while (v6 <= v8);
            if (a1->f0x14_32 == a1->f0x18_32) break;
            v4 = a1->f0x10_32;
        }
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v11 = 0;
    do {
        v12 = a1->f0x18_32 - a1->f0x14_32;
        v13 = a1->f0x10_32;
        if (v12 >= v13) {
            v3 = v12;
            goto continue_b23;
        }
        v14 = v13;
        do {
            v15 = v14 - 1;
            v16 = a1->f0x18_32;
            for (;;) {
                v17 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v16 & v15) << 2));
                if (v17 != (uint32_t)v16) {
                    v18 = a1->f0x18_32;
                    if (v17 < (uint32_t)v16) break;
                    v16 = v18;
                } else {
                    v19 = v16 + 1;
                    v20 = a1->f0x18_32;
                    v21 = (uint32_t)v16 == v20;
                    a1->f0x18_32 = v21 ? v19 : v20;
                    v16 = v21 ? v16 : (uint64_t)v20;
                    if (v21) {
                        v3 = (uint32_t)v16 & v15;
                        v22 = v3 << 2;
                        *(uint32_u *)(a1->f0x28_64 + v22) = v11;
                        *(uint32_u *)(a1->f0x20_64 + v22) = v19;
                        goto continue_b23;
                    }
                }
            }
            v23 = v18 - a1->f0x14_32;
            v24 = a1->f0x10_32;
            v14 = v24;
        } while (v23 < v14);
        v3 = v23;
    continue_b23:
        v25 = v11 + 1;
        v11 = v25;
    } while (v11 < a1->f0x4_32);
    return v3;
}

void sub_1440468c0(struct s_1440468c0_0 *a1)
{
    struct s_143e1a8f0_0 *v1;
    struct s_143e1fcb0_0 *v2;
    uint64_t v3, v4, v8, v9, v13, v14;
    struct s_1440468c0_32 *v5;
    struct s_143e1a8f0_0 *v6;
    struct s_143e1fcb0_0 *v7;
    struct s_1440468c0_33 *v10;
    struct s_143e1a8f0_0 *v11;
    struct s_143e1fcb0_0 *v12;
    struct s_1440468c0_34 *v15;
    uint64_t local_28;

    sub_145bdbef0(a1->f0x10_32, a1->f0x14_32, a1->f0x18_32);
    sub_145b53ba0(a1->f0x0_64, a1->f0x8_64, a1->f0x1c_32, a1->f0x20_32);
    sub_144046580(&g_14abc3b80, a1->f0x24_32);
    v1 = (struct s_143e1a8f0_0 *)sub_144f97130(0x3e10);
    sub_145a01b10(v1);
    *(ptr_u *)&g_14abc3c20 = v1;
    sub_143e1a8f0(v1, 0x80000, 0, (void *)a1 + 48);
    v2 = *(ptr_u *)&g_14abc3c20;
    v3 = *(uint64_u *)&g_14abc3b88;
    v4 = (uint64_t)*(uint32_u *)&g_14abc3b84 << 3;
    local_28 = v4 + 2;
    sub_143e1fcb0(v2, v3, v4, &local_28, 1);
    v5 = (struct s_1440468c0_32 *)sub_144f97130(168);
    if (v5 != NULL) {
        v5->f0x70_32 = 0;
        v5->f0x78_64 = sub_1419ecd00();
        v5->f0x80_8 = 0;
        v5->f0x81_8 = 0;
        v5->f0x90_64 = 127;
        v5->f0x88_64 = 0xffffffff00000000;
        v5->f0x98_32 = 0;
        v5->f0xa4_32 = 1000;
    }
    *(ptr_u *)&g_14abc3c38 = v5;
    sub_144046580(&g_14abc3bb0, a1->f0x28_32);
    v6 = (struct s_143e1a8f0_0 *)sub_144f97130(0x3e10);
    sub_145a01b10(v6);
    *(ptr_u *)&g_14abc3c28 = v6;
    sub_143e1a8f0(v6, 0x80000, 1, (void *)a1 + 68);
    v7 = *(ptr_u *)&g_14abc3c28;
    v8 = *(uint64_u *)&g_14abc3bb8;
    v9 = (uint64_t)*(uint32_u *)&g_14abc3bb4 << 3;
    local_28 = v9 + 2;
    sub_143e1fcb0(v7, v8, v9, &local_28, 1);
    v10 = (struct s_1440468c0_33 *)sub_144f97130(168);
    if (v10 != NULL) {
        v10->f0x70_32 = 0;
        v10->f0x78_64 = sub_1419ecd00();
        v10->f0x80_8 = 0;
        v10->f0x81_8 = 0;
        v10->f0x90_64 = 127;
        v10->f0x88_64 = 0xffffffff00000000;
        v10->f0x98_32 = 0;
        v10->f0xa4_32 = 1000;
    }
    *(ptr_u *)&g_14abc3c40 = v10;
    sub_144046580(&g_14abc3be0, a1->f0x2c_32);
    v11 = (struct s_143e1a8f0_0 *)sub_144f97130(0x3e10);
    sub_145a01b10(v11);
    *(ptr_u *)&g_14abc3c30 = v11;
    sub_143e1a8f0(v11, 0x100000, 2, (void *)a1 + 88);
    v12 = *(ptr_u *)&g_14abc3c30;
    v13 = *(uint64_u *)&g_14abc3be8;
    v14 = (uint64_t)*(uint32_u *)&g_14abc3be4 << 3;
    local_28 = v14 + 2;
    sub_143e1fcb0(v12, v13, v14, &local_28, 1);
    v15 = (struct s_1440468c0_34 *)sub_144f97130(168);
    if (v15 != NULL) {
        v15->f0x70_32 = 0;
        v15->f0x78_64 = sub_1419ecd00();
        v15->f0x80_8 = 0;
        v15->f0x81_8 = 0;
        v15->f0x90_64 = 127;
        v15->f0x88_64 = 0xffffffff00000000;
        v15->f0x98_32 = 0;
        v15->f0xa4_32 = 1000;
    }
    *(ptr_u *)&g_14abc3c48 = v15;
    *(uint8_t *)&g_14abc3c5c = 1;
    return;
}

void sub_144046b90(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144046b90_33 *v1;
    uint64_t local_8;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_8 = a3;
    sub_143e1fcb0(v1->f0x1470_64, a1, a2, &local_8, 1);
    return;
}

void sub_144046bd0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144046bd0_33 *v1;
    uint64_t local_8;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_8 = a3;
    sub_143e1fcb0(v1->f0x1470_64, a1, a2, &local_8, 3);
    return;
}

void sub_144046c10(void *a1)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 16))(a1 + 8); return;
}

int32_t sub_144046c20(void)
{
    sub_140a057f0(1, 0);
    sub_140cdd0f0();
    return sub_141d608b0();
}

void sub_144046c40(void)
{
    struct s_144046c40_33 *v1;
    uint8_t local_18[8];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_140644b10(local_18, 0);
    sub_1440467d0(&g_14abc3b80);
    sub_143e1abc0(v1->f0x1470_64);
    sub_140644920(local_18);
    sub_140644b10(local_18, 1);
    sub_1440467d0(&g_14abc3bb0);
    sub_143e1abc0(v1->f0x1470_64);
    sub_140644920(local_18);
    sub_140644b10(local_18, 2);
    sub_1440467d0(&g_14abc3be0);
    sub_143e1abc0(v1->f0x1470_64);
    sub_140644920(local_18);
    return;
}
