#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412fce60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/14012d480.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140168fc0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140301860.h"
#include "unsorted/14044dcf0.h"
#include "unsorted/1406bc0f0.h"
#include "unsorted/1406bc840.h"
#include "unsorted/1406bcd50.h"
#include "unsorted/140aed820.h"
#include "unsorted/140ba5010.h"
#include "unsorted/140c143d0.h"
#include "unsorted/140dcd300.h"
#include "unsorted/14101e810.h"
#include "unsorted/1410433e0.h"
#include "unsorted/142d5e6e0.h"
#include "unsorted/143b6f250.h"
#include "unsorted/143b6f260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145502460.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ef9380.h"

void sub_1412fce60(void)
{
    struct s_1412fce60_32 *v1;
    uint32_t v2, v5, v7, v9, v13, v20, v22, v30, v31, v33;
    uint64_t v3, v6, v14, v15, v18, v19, v25, v26, v28, v32, v34, v35;
    void *v4, *v8, *v21, *v24;
    struct s_1412fce60_33 *v10;
    struct s_1412fd130_0 *v11;
    struct s_1412fce60_34 *v12;
    struct s_1412fce60_35 *v16;
    struct s_1412fce60_36 *v17;
    struct s_1412fce60_39 *v23;
    struct s_1412fce60_37 *v27;
    struct s_1412fce60_38 *v29;
    bool v36;
    uint8_t local_6a8[40];
    uint8_t local_680[1600];

    v1 = *(ptr_u *)&g_1492def88;
    *(uint64_u *)&local_6a8[32] = 200;
    v2 = v1->f0x14_32;
    v3 = (uint64_t)v2 << 3;
    if (v2 != 0) {
        v4 = (void *)v1->f0x18_64;
        if (v2 > 200) {
            *(uint32_u *)&local_6a8[32] = v2;
        }
        memcpy(local_680, v4, v3);
        *(uint32_u *)&local_6a8[36] = v2;
    }
    v1->f0x14_32 = 0;
    v5 = *(uint32_u *)&g_149275a2c;
    if (v5 == 0) {
        v6 = v2;
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        v8 = (void *)g_149275a30;
        do {
            v9 = *(uint32_u *)v8;
            v10 = (struct s_1412fce60_33 *)sub_144f1f810(v9);
            if (v10 == NULL) goto continue_b19;
            v11 = (struct s_1412fd130_0 *)sub_144f93d60(v10->f0x24_32, v10->f0x28_64, 5);
            if (v11 == NULL) goto continue_b19;
            v12 = (struct s_1412fce60_34 *)sub_1412fd130(v11, v9);
            if (v12 == NULL) goto continue_b19;
            v13 = *(uint32_u *)&local_6a8[36];
            if (v13 != 0) {
                v14 = (uint64_t)local_680;
                v15 = (uint64_t)v13 << 3;
                for (;;) {
                    v16 = *(ptr_u *)v14;
                    v17 = (struct s_1412fce60_36 *)v16->f0x8_64;
                    if (v17 != NULL && v17->f0x14_32 == v9) break;
                    if (v15 == 8) goto L_b29;
                    v14 = v14 + 8;
                    v15 = v15 - 8;
                }
                if ((void *)v16 == v12) {
                    v18 = v13 - 1;
                    v19 = (uint64_t)local_680 + (v18 << 3);
                    if (v19 != v14) {
                        *(uint64_u *)v14 = *(uint64_u *)v19;
                        v18 = *(uint32_u *)&local_6a8[36] - 1;
                    }
                    *(uint32_u *)&local_6a8[36] = v18;
                }
                v20 = v1->f0x14_32;
                v21 = (void *)v1->f0x18_64;
                v1->f0x14_32 = v20 + 1;
                *(ptr_u *)(v21 + ((uint64_t)v20 << 3)) = v12;
                goto continue_b19;
            }
        L_b29:
            v22 = v1->f0x14_32;
            if (v22 >= v1->f0x10_32) {
                sub_1406bcd50(v12);
                v23 = *(ptr_u *)&g_14a02e2d0;
                sub_1455060a0(v23, v12);
                if (v23->f0x18_64 != 0) {
                    sub_140189080(v23, v12);
                }
            } else {
                v24 = (void *)v1->f0x18_64;
                v1->f0x14_32 = v22 + 1;
                *(ptr_u *)(v24 + ((uint64_t)v22 << 3)) = v12;
                sub_1406bc840(v12, v7);
                v25 = *(uint64_u *)&g_1492def88 + ((uint64_t)v12->f0x9c_32 << 2) + 40;
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            }
        continue_b19:
            v8 = v8 + 4;
        } while ((uint64_t)v8 != ((uint64_t)v5 << 2) + (uint64_t)g_149275a30);
        v6 = *(uint32_u *)&local_6a8[36];
        v3 = v6 << 3;
    }
    if ((uint32_t)v6 == 0) {
        return;
    }
    v26 = (uint64_t)local_680;
    for (;;) {
        v27 = *(ptr_u *)v26;
        v28 = *(uint64_u *)&g_1492def88 + ((uint64_t)v27->f0x9c_32 << 2) + 40;
        *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
        sub_1406bcd50(v27);
        v29 = *(ptr_u *)&g_14a02e2d0;
        v30 = ((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32;
        v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        v32 = v29->f0x20_64;
        v33 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
        v29->f0x10_32 = v29->f0x10_32 - 1;
        v34 = v33 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v29->f0x28_64 + (v34 << 2)) = ((uint32_t)v32 & 0x1ffff) | (v33 & 0xfffe0000);
            v35 = v29->f0x20_64;
            v36 = v32 == v35;
            v29->f0x20_64 = v36 ? ((v32 & 0xffffffff00000000) | v34) + 0x100000000 : v35;
            if (v32 != v35) {
                v32 = v36 ? v32 : v35;
            } else {
                break;
            }
        }
        if (v29->f0x18_64 != 0) {
            sub_140189080(v29, v27);
        }
        if (v26 == (uint64_t)local_6a8 + v3 + 32) break;
        v26 = v26 + 8;
    }
    return;
}

void *sub_1412fd130(struct s_1412fd130_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v12, v13, v15, v17, v18;
    struct s_1412fd130_32 *v2;
    uint64_t v3, v14;
    void *v4;
    struct s_1412fd130_34 *v11;
    struct s_1412fd130_33 *v16;

    v1 = a1->f0x8c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a02e2d0;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + (v3 << 2));
        if ((v5 ^ v1) <= 0x1ffff) {
            v6 = v2->f0x30_32;
            if ((v5 & v6) == v6 && v2->f0x0_64 != 0) {
                v7 = v1;
                v8 = v6;
                v9 = *(uint32_u *)(v4 + (v3 << 2));
                if ((v7 ^ v9) > 0x1ffff || (v9 & v8) != v8) {
                    return NULL;
                }
                return (void *)((uint32_t)v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    }
    sub_140004b40(&g_147c2e738);
    v10 = a1->f0x8c_32;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)&g_14a02e2d0;
        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
        if ((v10 ^ v12) <= 0x1ffff && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) goto L_b12;
    }
    v14 = sub_1412fdd30(a2);
    if (v14 == 0) {
        v15 = 0x1ffff;
    } else {
        v16 = *(ptr_u *)&g_14a02e2d0;
        v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    a1->f0x8c_32 = v15;
L_b12:
    sub_144d9dab0(&g_147c2e738);
    v18 = a1->f0x8c_32;
    if (v18 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a02e2d0;
    v4 = (void *)v2->f0x28_64;
    v3 = v18 & 0x1ffff;
    v7 = v18;
    v8 = v2->f0x30_32;
    v9 = *(uint32_u *)(v4 + (v3 << 2));
    if ((v7 ^ v9) > 0x1ffff || (v9 & v8) != v8) {
        return NULL;
    }
    return (void *)((uint32_t)v3 * v2->f0x8_32 + v2->f0x0_64);
}

void sub_1412fd2a0(struct s_1412fd2a0_0 *a1, struct s_1412fd2a0_1 *a2)
{
    uint64_t v1, v3, v5, v8, v11, v20;
    void *v2, *v4, *v6, *v9, *v10, *v12, *v13;
    uint16_t v7, v17;
    uint32_t v14, v15, v16, v22, v25, v28, v32, v33;
    struct s_1412fd2a0_34 *v18, *v19, *v23, *v26, *v29;
    struct s_1412fd2a0_35 *v21;
    struct s_1412fd2a0_36 *v24;
    struct s_1412fd2a0_37 *v27;
    v256_t v30;
    uint128_t v31;
    uint128_t local_278;
    uint8_t local_268[96];
    uint64_t local_208;

    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77334;
    *(uint32_u *)&local_268[88] = 109;
    *(uint128_u *)&local_268[72] = 0;
    *(uint128_u *)&local_268[60] = 0;
    *(uint32_u *)&local_268[72] = 0x80000000;
    *(uint32_u *)&local_268[92] = 2;
    local_208 = v1;
    sub_1412fd820(a2, local_268);
    v2 = (void *)a1 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_268[32] = *(uint128_t *)v2;
        *(uint64_u *)&local_268[48] = 0;
        *(uint8_t *)&local_268[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)&g_14ab77334;
        *(uint32_u *)&local_268[88] = 109;
        *(uint128_u *)&local_268[72] = 0;
        *(uint128_u *)&local_268[60] = 0;
        *(uint32_u *)&local_268[72] = 0x80000000;
        *(uint32_u *)&local_268[92] = 2;
        local_208 = v3;
        sub_1412fd820(a2, local_268);
        v4 = (void *)a2->f0x0_64;
        v5 = a2->f0x8_16;
        sub_145502460(v4, v4 + (v5 << 2), v5);
        v6 = (void *)a2->f0x0_64;
        v7 = a2->f0x8_16;
        v8 = (uint64_t)v7 << 2;
        v9 = v6 + v8;
        if (v7 == 0) {
            v10 = v9;
        } else {
            v11 = 4;
            do {
                if (v8 == v11) {
                    v10 = v9;
                    goto L_b46;
                }
                v12 = v6 + v11;
                v13 = v12 - 4;
                v14 = *(uint32_u *)v13;
                v11 = v11 + 4;
            } while (v14 != *(uint32_u *)v12);
            if ((uint64_t)v12 + 4 != (uint64_t)v9) {
                v15 = v14;
                do {
                    v16 = *(uint32_u *)(v6 + v11);
                    if (v15 != v16) {
                        v13 = v13 + 4;
                        *(uint32_u *)v13 = v16;
                    }
                    v11 = v11 + 4;
                    v15 = v16;
                } while ((uint32_t)v7 << 2 != v11);
            }
            v10 = v13 + 4;
        }
    L_b46:
        sub_142d5ef60(a2, v10, v9);
    }
    if (a2->f0x1a_16 <= 2) {
        v17 = a2->f0x18_16;
        v18 = (struct s_1412fd2a0_34 *)a2->f0x10_64;
        v19 = (struct s_1412fd2a0_34 *)sub_144d9c140(4, 24);
        if (v17 != 0) {
            v20 = (uint64_t)v17 << 3;
            memcpy(v19, v18, v20);
            if (v17 == 3) goto L_b7;
        } else {
            v20 = 0;
        }
        if (v19 != NULL) {
            memset((void *)v19 + v20, 0, 24 - v20);
        }
    L_b7:
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a2->f0x1a_16 = 3;
        a2->f0x10_64 = (uint64_t)v19;
    }
    a2->f0x18_16 = 3;
    local_278 = *(uint128_t *)a1;
    v21 = (struct s_1412fd2a0_35 *)sub_1412fd750(&local_278, 119);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x14_32;
    }
    v23 = (struct s_1412fd2a0_34 *)a2->f0x10_64;
    v23->f0x4_32 = v22;
    v23->f0x0_32 = 119;
    local_278 = *(uint128_t *)a1;
    v24 = (struct s_1412fd2a0_36 *)sub_1412fd750(&local_278, 124);
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = v24->f0x14_32;
    }
    v26 = (struct s_1412fd2a0_34 *)a2->f0x10_64;
    v26->f0xc_32 = v25;
    v26->f0x8_32 = 124;
    local_278 = *(uint128_t *)a1;
    v27 = (struct s_1412fd2a0_37 *)sub_1412fd750(&local_278, 134);
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v28 = v27->f0x14_32;
    }
    v29 = (struct s_1412fd2a0_34 *)a2->f0x10_64;
    v29->f0x14_32 = v28;
    v29->f0x10_32 = 134;
    if (*(int32_u *)&g_1492762a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492762a0);
        if (*(uint32_u *)&g_1492762a0 == -1) {
            sub_141023880(&g_149276080, &g_14652c800, 1);
            atexit(sub_143b6f250);
            sub_1455db934(&g_1492762a0);
        }
    }
    v30 = *(v256_u *)&g_149276080;
    *(v256_u *)&local_268[25] = *(v256_u *)&g_149276099;
    *(v256_u *)local_268 = v30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint128_u *)&g_1492760bc;
    v32 = *(uint32_u *)&g_1492760dc;
    *(uint128_u *)&local_268[72] = *(uint128_u *)&g_1492760c8;
    *(uint128_u *)&local_268[60] = v31;
    *(uint64_u *)&local_268[88] = 109;
    if (v32 != 0) {
        if (v32 > 109) {
            *(uint32_u *)&local_268[88] = v32;
        } else if (v32 == 2) {
            local_208 = *(uint64_u *)&g_1492760e0;
            goto L_1412fd509;
        }
        memcpy(&local_208, &g_1492760e0, (uint64_t)v32 << 2);
    L_1412fd509:
        *(uint32_u *)&local_268[92] = v32;
    }
    v33 = a1->f0x20_32;
    *(uint128_t *)&local_268[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_268[48] = v33;
    *(uint32_u *)&local_268[52] = 1;
    sub_145024b40(local_268, (void *)a2 + 32);
    return;
}

void *sub_1412fd750(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_258[32];
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    *(uint64_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    v2 = (uint64_t)(a2 >> 5) << 2;
    v3 = (uint64_t)local_258 + v2 + 92;
    *(uint32_u *)v3 = *(uint32_u *)v3 | v1;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = *(uint64_u *)(g_14ab76d40 + (uint64_t)a2 * 12);
    v4 = sub_140ba5010(local_238);
    if (v4 == 0) {
        v5 = *(uint64_u *)&g_149275b30;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v4 = (*(uint32_u *)(v5 + v2 + 84) & v1) != 0 ? v5 : 0;
        }
    }
    return (void *)v4;
}

void sub_1412fd820(struct s_1412fd820_0 *a1, struct s_1412fd820_1 *a2)
{
    struct s_1412fd820_32 *v1;
    uint16_t v2, v3, v10, v22, v29;
    uint64_t v4, v8, v11, v14, v18, v20, v27, v30, v33;
    void *v5, *v7, *v9, *v12, *v13, *v15, *v16, *v17, *v19, *v21, *v24, *v25, *v26, *v32;
    uint32_t v6, v23, v31;
    struct s_1412fd820_33 *v28;
    uint64_t local_40;
    uint8_t local_38[12];

    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    local_40 = (uint64_t)&g_1466630b0;
    sub_145024b40(a2, &local_40);
    v1 = *(ptr_u *)&g_149275b30;
    if (v1 == NULL) {
        v2 = *(uint16_u *)&local_38[8];
    } else if ((v1->f0x54_32 & a2->f0x3c_32) != 0 || (v1->f0x58_32 & a2->f0x40_32) != 0 || (v1->f0x5c_32 & a2->f0x44_32) != 0 || (v1->f0x60_32 & a2->f0x48_32) != 0 || (v1->f0x64_32 & a2->f0x4c_32) != 0 || (v1->f0x68_32 & a2->f0x50_32) != 0 || (v1->f0x6c_32 & a2->f0x54_32) != 0) {
        v3 = *(uint16_u *)&local_38[8];
        if (v3 != *(uint16_u *)&local_38[10]) {
            v4 = v3;
        } else {
            sub_145ef9380(local_38, (uint64_t)v3 + 16, v3);
            v4 = *(uint16_u *)&local_38[8];
        }
        v5 = *(ptr_u *)local_38;
        v6 = v4 + 1;
        *(uint16_u *)&local_38[8] = v6;
        *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = v1;
        v2 = v6;
    } else {
        v2 = *(uint16_u *)&local_38[8];
    }
    if (v2 >= 2) {
        v7 = *(ptr_u *)local_38;
        v8 = v2;
        sub_1412fda90(v7, v7 + (v8 << 3), v8);
        v9 = *(ptr_u *)local_38;
        v10 = *(uint16_u *)&local_38[8];
        v11 = (uint64_t)v10 << 3;
        v12 = v9 + v11;
        if (v10 == 0) {
            v13 = v12;
            sub_140c143d0(local_38, v13, v12);
            v2 = *(uint16_u *)&local_38[8];
        } else {
            v14 = 8;
            do {
                if (v11 != v14) goto continue_1412fd90b;
                v15 = v12;
                sub_140c143d0(local_38, v15, v12);
                v2 = *(uint16_u *)&local_38[8];
                goto L_b22;
            continue_1412fd90b:
                v16 = v9 + v14;
                v17 = v16 - 8;
                v18 = *(uint64_u *)v17;
                v14 = v14 + 8;
            } while (v18 != *(uint64_u *)v16);
            if ((uint64_t)v16 + 8 == (uint64_t)v12) {
                v19 = v17 + 8;
                sub_140c143d0(local_38, v19, v12);
                v2 = *(uint16_u *)&local_38[8];
            } else {
                do {
                    v20 = *(uint64_u *)(v9 + v14);
                    if (v18 != v20) {
                        v17 = v17 + 8;
                        *(uint64_u *)v17 = v20;
                    }
                    v14 = v14 + 8;
                    v18 = v20;
                } while ((uint32_t)v10 << 3 != v14);
                v21 = v17 + 8;
                sub_140c143d0(local_38, v21, v12);
                v2 = *(uint16_u *)&local_38[8];
            }
        }
    }
L_b22:
    v22 = a1->f0x8_16;
    v23 = v2 + (uint32_t)v22;
    if (v23 > a1->f0xa_16) {
        v24 = (void *)a1->f0x0_64;
        v25 = (void *)sub_144d9c140(4, v23 << 2);
        if (v22 != 0) {
            memcpy(v25, v24, (uint32_t)v22 << 2);
        }
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
        a1->f0xa_16 = v23;
        a1->f0x0_64 = (uint64_t)v25;
        v2 = *(uint16_u *)&local_38[8];
    }
    if (v2 != 0) {
        v26 = *(ptr_u *)local_38;
        v27 = 0;
        do {
            v28 = *(ptr_u *)(v26 + v27);
            if (v28 == NULL) goto continue_b31;
            v29 = a1->f0x8_16;
            if (v29 == a1->f0xa_16) {
                sub_140dcd300(a1, (uint64_t)v29 + 16, v29);
                v30 = a1->f0x8_16;
            } else {
                v30 = v29;
            }
            v31 = v28->f0x14_32;
            v32 = (void *)a1->f0x0_64;
            a1->f0x8_16 = v30 + 1;
            *(uint32_u *)(v32 + ((uint64_t)(uint16_t)v30 << 2)) = v31;
        continue_b31:
            v27 = v27 + 8;
        } while ((uint32_t)v2 << 3 != v27);
    }
    if (*(uint16_u *)&local_38[10] != 0) {
        v33 = *(uint64_u *)local_38;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    return;
}

void sub_1412fda90(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v18, v25;
    void *v2, *v3, *v4, *v12, *v23, *v28, *v29, *v32, *v34;
    int64_t v6, v7, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_1412fda90_33 *v9;
    uint32_t v13, v24, v31;
    struct s_1412fda90_36 *v15;
    struct s_1412fda90_37 *v16;
    struct s_1412fda90_40 *v27;
    struct s_1412fda90_32 *v30, *v33;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143b6f260(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1412fda90(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1412fda90(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v12 + 16) + 20) < *(uint32_u *)(*(uint64_u *)(v12 + 8) + 20)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                v13 = v9->f0x14_32;
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if (v15->f0x14_32 >= v13) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v16 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = a1 + (v22 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v23 + 16) + 20) < *(uint32_u *)(*(uint64_u *)(v23 + 8) + 20)) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b50;
            v24 = v16->f0x14_32;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(ptr_u *)(a1 + (v26 << 3));
                if (v27->f0x14_32 >= v24) break;
                *(ptr_u *)(a1 + (v21 << 3)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b50:
            *(ptr_u *)(a1 + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = a1 + 8;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = *(ptr_u *)(v29 + 8);
        v31 = v30->f0x14_32;
        if (v31 < *(uint32_u *)(*(uint64_u *)a1 + 20)) {
            sub_140301860(a1, v28, v29 + 16);
            v32 = a1;
        } else {
            v33 = *(ptr_u *)(v28 - 8);
            v32 = v28;
            while (v31 < v33->f0x14_32) {
                *(ptr_u *)v32 = v33;
                v33 = *(ptr_u *)(v32 - 16);
                v32 = v32 - 8;
            }
        }
        v34 = v28 + 8;
        *(ptr_u *)v32 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}

uint64_t sub_1412fdd30(uint32_t a1)
{
    struct s_1412fdd30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(&g_147c2e738);
    if ((uint8_t)sub_141043500() != 0) {
        v1 = *(ptr_u *)&g_14a02e2d0;
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_1412fddf0(v8, a1);
                sub_144d9dab0(&g_147c2e738);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(&g_147c2e738);
    return (uint64_t)v8;
}

struct s_1412fddf0_0 *sub_1412fddf0(struct s_1412fddf0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_1412fddf0_34 *v2;
    struct s_1412fddf0_35 *v3;

    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x18_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            a1->f0x20_32 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                a1->f0x20_32 = 0;
            } else {
                sub_1455db994();
                v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                a1->f0x20_32 = 0;
                if (v1 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        a1->f0x20_32 = 0;
    }
    a1->f0x24_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0xa8_16 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    a1->f0xac_64 = 0xbf800000bf800000;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    a1->f0x100_8 = 0;
    sub_1412fdf70(a1, a2);
    v2 = (struct s_1412fddf0_34 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = (struct s_1412fddf0_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 5);
        if (v3 != NULL) {
            a1->f0x98_32 = v3->f0x8_32;
            sub_140aed820((void *)a1 + 32, (void *)v3 + 16);
        }
    }
    return a1;
}

void sub_1412fdf70(void *a1, uint32_t a2)
{
    sub_145302dc0(a1 + 8, sub_144f1f810(a2)); return;
}
