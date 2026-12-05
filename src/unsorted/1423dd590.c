#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dd590.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140068c00.h"
#include "unsorted/140077680.h"
#include "unsorted/1400bb160.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401db660.h"
#include "unsorted/1401efca0.h"
#include "unsorted/1401efe60.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/141319fb0.h"
#include "unsorted/14139c8c0.h"
#include "unsorted/1413b84c0.h"
#include "unsorted/1416dbb00.h"
#include "unsorted/141d449c0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1423d1d90.h"
#include "unsorted/1428cffb0.h"
#include "unsorted/1428d0140.h"
#include "unsorted/1428d0180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af40.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1450b26e0.h"
#include "unsorted/1450b26f0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145236160.h"
#include "unsorted/145647140.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145afb240.h"

void sub_1423dd590(struct s_1423dd590_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    sub_1423dd6d0(a1);
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x60_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x80_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x88_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = a1->f0x90_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = a1->f0x98_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = a1->f0xa0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a1->f0xa8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v13 = a1->f0xb0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a1->f0xb8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = a1->f0xc0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = a1->f0xc8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = a1->f0xd0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = a1->f0xd8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    sub_1451f2560((void *)a1 + 16); return;
}

void sub_1423dd6d0(struct s_1423dd6d0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_1401efe60_1 *v5;
    struct s_1423dd6d0_32 *v6;
    uint32_t v7;

    v1 = a1->f0x4c_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 3;
            v5 = *(ptr_u *)(a1->f0x50_64 + v4);
            if (v5 == NULL) goto continue_b6;
            sub_1450b26e0(a1->f0x20_64, v5);
            v6 = *(ptr_u *)(a1->f0x50_64 + v4);
            v7 = v6->f0xa4_32;
            v6->f0xa4_32 = (v7 & 0x7fff) | 0xffff0000;
            sub_144e3af40((void *)v6 + 160);
            v6->f0xa4_32 = v6->f0xa4_32 | 0x7ffe;
            if ((((~v7 & 0x7ffe) != 0) | ((v7 >> 15) & 1)) != 0) {
                VCALL(v6, 49)(v6);
            }
            sub_1450b26f0(a1, *(uint8_t *)(*(uint64_u *)(a1->f0x50_64 + v4) + 48));
            v3 = a1->f0x4c_16;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    sub_14139c8c0(a1);
    sub_1451f26c0((void *)a1 + 16);
    a1->f0x4c_16 = 0;
    return;
}

void sub_1423dd7c0(void)
{
    struct s_1423dd800_0 *v1;

    v1 = *(ptr_u *)&g_147528e08;
    if (v1 != NULL) {
        sub_1423dd800(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147528e08 = 0;
    return;
}

void sub_1423dd800(struct s_1423dd800_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_145afb360(a1->f0x20_64, a1->f0x28_16);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

int32_t sub_1423dd860(struct s_1423dd860_0 *a1, void *a2, uint32_t a3)
{
    if ((a1->f0x28_8 & 1) != 0) {
        return sub_1423dd870(a1, a2, a3);
    }
    return sub_1423d1d90(a1, a2, a3);
}

int32_t sub_1423dd870(struct s_14509ccf0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = 0;
    do {
        v2 = sub_14509ccf0(a1, *(uint64_u *)(a2 + (v1 << 3)));
        v1 = v1 + 1;
    } while (a3 != v1);
    return v2;
}

uint128_t sub_1423dd8b0(struct s_1423dd8b0_0 *a1)
{
    struct s_1423dd590_0 *v1;
    struct s_1423dd8b0_32 *v2;
    uint32_t v3, v10, v17, v24, v31, v38;
    uint64_t v4, v5, v6, v11, v12, v13, v18, v19, v20, v25, v26, v27, v32, v33, v34, v39, v40, v41;
    bool v7, v14, v21, v28, v35, v42;
    struct s_1423dd590_0 *v8;
    struct s_1423dd8b0_33 *v9;
    struct s_1423dd590_0 *v15;
    struct s_1423dd8b0_34 *v16;
    struct s_1423dd590_0 *v22;
    struct s_1423dd8b0_35 *v23;
    struct s_1413b84e0_0 *v29;
    struct s_1423dd8b0_36 *v30;
    struct s_1413b84e0_0 *v36;
    struct s_1423dd8b0_37 *v37;

    v1 = (struct s_1423dd590_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_1423dd590(v1);
        v2 = *(ptr_u *)&g_1498e6408;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x28_64 + (v3 >> 3);
        *(uint8_t *)v4 = *(uint8_t *)v4 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
        v5 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v5;
            v6 = v2->f0x20_64;
            v7 = v5 == v6;
            v2->f0x20_64 = v7 ? ((v5 & 0xffffffff00000000) + 0x100000000) | v3 : v6;
            if (v5 != v6) {
                v5 = v7 ? v5 : v6;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    v8 = (struct s_1423dd590_0 *)a1->f0x48_64;
    if (v8 != NULL) {
        sub_1423dd590(v8);
        v9 = *(ptr_u *)&g_1498e6408;
        v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
        v11 = v9->f0x28_64 + (v10 >> 3);
        *(uint8_t *)v11 = *(uint8_t *)v11 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7));
        v12 = v9->f0x20_64;
        v9->f0x10_32 = v9->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v9->f0x0_64 + v9->f0x8_32 * v10) = v12;
            v13 = v9->f0x20_64;
            v14 = v12 == v13;
            v9->f0x20_64 = v14 ? ((v12 & 0xffffffff00000000) + 0x100000000) | v10 : v13;
            if (v12 != v13) {
                v12 = v14 ? v12 : v13;
            } else {
                break;
            }
        }
        if (v9->f0x18_64 != 0) {
            sub_140189080(v9, v8);
        }
    }
    v15 = (struct s_1423dd590_0 *)a1->f0x50_64;
    if (v15 != NULL) {
        sub_1423dd590(v15);
        v16 = *(ptr_u *)&g_1498e6408;
        v17 = ((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32;
        v18 = v16->f0x28_64 + (v17 >> 3);
        *(uint8_t *)v18 = *(uint8_t *)v18 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v17 & 7));
        v19 = v16->f0x20_64;
        v16->f0x10_32 = v16->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v16->f0x0_64 + v16->f0x8_32 * v17) = v19;
            v20 = v16->f0x20_64;
            v21 = v19 == v20;
            v16->f0x20_64 = v21 ? ((v19 & 0xffffffff00000000) + 0x100000000) | v17 : v20;
            if (v19 != v20) {
                v19 = v21 ? v19 : v20;
            } else {
                break;
            }
        }
        if (v16->f0x18_64 != 0) {
            sub_140189080(v16, v15);
        }
    }
    v22 = (struct s_1423dd590_0 *)a1->f0x58_64;
    if (v22 != NULL) {
        sub_1423dd590(v22);
        v23 = *(ptr_u *)&g_1498e6408;
        v24 = ((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32;
        v25 = v23->f0x28_64 + (v24 >> 3);
        *(uint8_t *)v25 = *(uint8_t *)v25 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v24 & 7));
        v26 = v23->f0x20_64;
        v23->f0x10_32 = v23->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v23->f0x0_64 + v23->f0x8_32 * v24) = v26;
            v27 = v23->f0x20_64;
            v28 = v26 == v27;
            v23->f0x20_64 = v28 ? ((v26 & 0xffffffff00000000) + 0x100000000) | v24 : v27;
            if (v26 != v27) {
                v26 = v28 ? v26 : v27;
            } else {
                break;
            }
        }
        if (v23->f0x18_64 != 0) {
            sub_140189080(v23, v22);
        }
    }
    v29 = (struct s_1413b84e0_0 *)a1->f0x60_64;
    if (v29 != NULL) {
        sub_1413b84c0(v29);
        v30 = *(ptr_u *)&g_1498e6400;
        v31 = ((uint64_t)v29 - v30->f0x0_64) / v30->f0x8_32;
        v32 = v30->f0x28_64 + (v31 >> 3);
        *(uint8_t *)v32 = *(uint8_t *)v32 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v31 & 7));
        v33 = v30->f0x20_64;
        v30->f0x10_32 = v30->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v30->f0x0_64 + v30->f0x8_32 * v31) = v33;
            v34 = v30->f0x20_64;
            v35 = v33 == v34;
            v30->f0x20_64 = v35 ? ((v33 & 0xffffffff00000000) + 0x100000000) | v31 : v34;
            if (v33 != v34) {
                v33 = v35 ? v33 : v34;
            } else {
                break;
            }
        }
        if (v30->f0x18_64 != 0) {
            sub_140189080(v30, v29);
        }
    }
    v36 = (struct s_1413b84e0_0 *)a1->f0x68_64;
    if (v36 != NULL) {
        sub_1413b84c0(v36);
        v37 = *(ptr_u *)&g_1498e6400;
        v38 = ((uint64_t)v36 - v37->f0x0_64) / v37->f0x8_32;
        v39 = v37->f0x28_64 + (v38 >> 3);
        *(uint8_t *)v39 = *(uint8_t *)v39 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v38 & 7));
        v40 = v37->f0x20_64;
        v37->f0x10_32 = v37->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v37->f0x0_64 + v37->f0x8_32 * v38) = v40;
            v41 = v37->f0x20_64;
            v42 = v40 == v41;
            v37->f0x20_64 = v42 ? ((v40 & 0xffffffff00000000) + 0x100000000) | v38 : v41;
            if (v40 != v41) {
                v40 = v42 ? v40 : v41;
            } else {
                break;
            }
        }
        if (v37->f0x18_64 != 0) {
            sub_140189080(v37, v36);
        }
    }
    *(v256_u *)&a1->f0x50_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x40_64 = v256(0, 0, 0, 0);
    return 0;
}

void sub_1423ddc20(struct s_1423ddc20_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    struct s_145236160_0 *v10;
    uint32_t v13, v15, v16, v17, v18, v19, v20;
    void *v14;
    uint8_t local_c8[128];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3;
    v2 = ((v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_c8 - v2;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[8] = v3;
    __chkstk();
    v4 = v3 - v2;
    *(uint64_u *)&local_c8[24] = v4;
    __chkstk();
    v5 = v4 - v2;
    local_48 = v5;
    *(uint64_u *)&local_c8[40] = v5;
    __chkstk();
    v6 = v5 - v2;
    *(uint64_u *)&local_c8[120] = v6;
    *(uint64_u *)&local_c8[56] = v6;
    __chkstk();
    v7 = v6 - v2;
    *(uint64_u *)&local_c8[112] = v7;
    *(uint64_u *)&local_c8[72] = v7;
    __chkstk();
    v8 = v7 - v2;
    *(uint64_u *)&local_c8[104] = v8;
    *(uint64_u *)&local_c8[88] = v8;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(a2 + (v9 << 3));
        if (v10 != NULL) {
            v11 = (uint64_t)&local_48 + ((uint32_t)sub_145236160(v10) << 4);
            v12 = v11 - 124;
            v13 = *(uint32_u *)v12;
            v14 = *(ptr_u *)(v11 - 120);
            *(uint32_u *)v12 = v13 + 1;
            *(ptr_u *)(v14 + ((uint64_t)v13 << 3)) = v10;
        }
        v9 = v9 + 1;
    } while (v1 != v9);
    v15 = *(uint32_u *)&local_c8[4];
    if (v15 != 0) {
        sub_1423dd860(a1->f0x40_64, v3, v15);
    }
    v16 = *(uint32_u *)&local_c8[20];
    if (v16 != 0) {
        sub_1423dd860(a1->f0x48_64, v4, v16);
    }
    v17 = *(uint32_u *)&local_c8[36];
    if (v17 != 0) {
        sub_1423dd860(a1->f0x50_64, local_48, v17);
    }
    v18 = *(uint32_u *)&local_c8[52];
    if (v18 != 0) {
        sub_1423dd860(a1->f0x58_64, *(uint64_u *)&local_c8[120], v18);
    }
    v19 = *(uint32_u *)&local_c8[68];
    if (v19 != 0) {
        sub_1423dd860(a1->f0x60_64, *(uint64_u *)&local_c8[112], v19);
    }
    v20 = *(uint32_u *)&local_c8[84];
    if (v20 != 0) {
        sub_1423dd860(a1->f0x68_64, *(uint64_u *)&local_c8[104], v20);
    }
    return;
}

struct s_1423dde00_0 *sub_1423dde00(struct s_1423dde00_0 *a1, uint64_t a2, struct s_1428d0140_0 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v11, v12, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31,
        v33, v35, v37, v39, v41, v43, v51, v52, v54, v55, v59, v61, v62, v67, v68, v70, v71, v72, v73,
        v75, v77;
    uint32_t v4, v6, v8, v14, v44, v45, v47, v48, v49, v50, v56, v58, v60, v65, v69, v76;
    uint128_t v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40;
    uint8_t v42;
    void *v46, *v53, *v57, *v63, *v64, *v66, *v74;
    uint64_t local_a0;
    uint8_t local_98[12];

    v1 = sub_1428d0140(a3, 0x4b0c03bfa1945795, 5);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    a1->f0x0_64 = v2;
    v3 = sub_1428d0140(a3, 0x2980ecc64cc83233, 4);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v3;
    }
    a1->f0x8_32 = v4;
    v5 = sub_1428d0140(a3, 0x362a6020c8af4c69, 4);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)v5;
    }
    a1->f0xc_32 = v6;
    v7 = sub_1428d0140(a3, 0xc513dbdd63fb1a75, 4);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)v7;
    }
    a1->f0x10_32 = v8;
    v9 = sub_1428d0140(a3, 0xb8a90dbfd6ae66dc, 13);
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = *(uint64_u *)v9;
    }
    a1->f0x18_64 = v10;
    v11 = sub_1428d0140(a3, 0x48b6323d301e95b4, 13);
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)v11;
    }
    a1->f0x20_64 = v12;
    a1->f0x28_64 = a2;
    v13 = sub_1428d0140(a3, 0x98a7f97fc386802b, 12);
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = *(uint32_u *)v13;
    }
    a1->f0x30_32 = v14;
    v15 = sub_1428d0140(a3, 0x8c937678a9ae2777, 10);
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = *(uint32_u *)v15;
    }
    v17 = sub_1428d0140(a3, 0xb20942edaa83078a, 10);
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = *(uint32_u *)v17;
    }
    v19 = sub_1428d0140(a3, 0xa5c42fb9fcf54bae, 10);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = *(uint32_u *)v19;
    }
    *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v18, 0, 4, 2, 3), v16, 0, 1, 4, 3), v20, 0, 1, 2, 4);
    v21 = sub_1428d0140(a3, 0xe169ecbaa6b524ab, 10);
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = *(uint32_u *)v21;
    }
    v23 = sub_1428d0140(a3, 0xd271e467843dd9a6, 10);
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = *(uint32_u *)v23;
    }
    v25 = sub_1428d0140(a3, 0xfc3985bc1dee2d18, 10);
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = *(uint32_u *)v25;
    }
    v27 = sub_1428d0140(a3, 0x3e901739c62f62e7, 10);
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = *(uint32_u *)v27;
    }
    *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v26, 0, 4, 2, 3), v24, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    v29 = sub_1428d0140(a3, 0x809d7971acf8ca3f, 10);
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = *(uint32_u *)v29;
    }
    v31 = sub_1428d0140(a3, 0xef3c22a16cc62c66, 10);
    if (v31 == 0) {
        v32 = 0;
    } else {
        v32 = *(uint32_u *)v31;
    }
    v33 = sub_1428d0140(a3, 0x10ae72cf63182b38, 10);
    if (v33 == 0) {
        v34 = 0;
    } else {
        v34 = *(uint32_u *)v33;
    }
    *(uint128_t *)((void *)a1 + 96) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v32, 0, 4, 2, 3), v30, 0, 1, 4, 3), v34, 0, 1, 2, 4);
    v35 = sub_1428d0140(a3, 0x6a46e78b672fe492, 10);
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = *(uint32_u *)v35;
    }
    v37 = sub_1428d0140(a3, 0x20204dc2d7ca5f24, 10);
    if (v37 == 0) {
        v38 = 0;
    } else {
        v38 = *(uint32_u *)v37;
    }
    v39 = sub_1428d0140(a3, 0x6aad0109c65c466e, 10);
    if (v39 == 0) {
        v40 = 0;
    } else {
        v40 = *(uint32_u *)v39;
    }
    *(uint128_t *)((void *)a1 + 112) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v38, 0, 4, 2, 3), v36, 0, 1, 4, 3), v40, 0, 1, 2, 4);
    *(uint128_t *)&a1->f0x80_32 = 0;
    v41 = sub_1428d0140(a3, 0xedb8248bc322147, 1);
    if (v41 == 0) {
        v42 = 0;
    } else {
        v42 = *(uint8_t *)v41;
    }
    a1->f0x90_8 = v42;
    sub_1428d0180(a3, local_98);
    v43 = *(uint64_u *)local_98;
    v44 = a1->f0x84_32;
    v45 = v43 == 0 ? 0 : *(uint32_u *)&local_98[8] >> 3;
    if (v44 >= v45) {
        v46 = (void *)a1->f0x88_64;
    } else {
        v47 = a1->f0x80_32;
        if (v47 >= v45) {
            v48 = v44;
            v46 = (void *)a1->f0x88_64;
            v49 = v47;
        } else {
            v46 = (void *)sub_144d9c140(8, v45 << 3);
            v50 = a1->f0x84_32;
            if (v50 != 0) {
                memcpy(v46, a1->f0x88_64, (uint64_t)v50 << 3);
            }
            v51 = a1->f0x88_64;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            a1->f0x88_64 = (uint64_t)v46;
            a1->f0x80_32 = v45;
            v48 = a1->f0x84_32;
            v49 = v45;
        }
        if (v48 == v45) {
            local_a0 = v43;
            a1->f0x84_32 = v45;
            goto L_b61;
        }
        v52 = (uint64_t)v48 << 3;
        do {
            v53 = v46 + v52;
            if (v53 != NULL) {
                *(uint64_u *)v53 = 0;
            }
            v52 = v52 + 8;
        } while (v45 << 3 != v52);
    }
    a1->f0x84_32 = v45;
    if (v45 == 0) {
        return a1;
    }
    v49 = a1->f0x80_32;
    local_a0 = v43;
L_b61:
    v54 = (uint64_t)v45 << 3;
    v55 = v45 << 3;
    v56 = v45 << 1;
    if (v56 <= v49) {
        v57 = v46;
    } else {
        v57 = (void *)sub_144d9c140(8, (uint64_t)v56 << 3);
        v58 = a1->f0x84_32;
        if (v58 != 0) {
            memcpy(v57, a1->f0x88_64, (uint64_t)v58 << 3);
        }
        v59 = a1->f0x88_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        a1->f0x88_64 = (uint64_t)v57;
        a1->f0x80_32 = v56;
    }
    v60 = a1->f0x84_32;
    v61 = local_a0 + v55;
    if ((uint64_t)v46 + v55 != (uint64_t)v46 + v54) {
        v62 = (uint64_t)v60 << 3;
        v63 = v57 + v62;
        v64 = v57 + v55;
        v65 = v60 - v45;
        if (v65 >= v45) {
            v66 = v63 - v55;
            memcpy(v63, v66, v55);
            v67 = (uint64_t)v66 - (uint64_t)v64;
            memmove(v63 - v67, v64, v67);
            v68 = 0;
            for (;;) {
                *(uint64_u *)(v64 + v68) = *(uint64_u *)(local_a0 + v68);
                v68 = v68 + 8;
                if (v68 == v55) {
                    v69 = v45 + a1->f0x84_32;
                    a1->f0x84_32 = v69;
                    return a1;
                }
            }
        }
        memcpy(v63 + v54 - ((uint64_t)v65 << 3), v64, v62 - v55);
        if (v60 != v45) {
            v70 = 0;
            v71 = 0;
            do {
                v70 = v70 - 8;
                v72 = v71 << 3;
                *(uint64_u *)(v64 + v72) = *(uint64_u *)(local_a0 + v72);
                v71 = v71 + 1;
            } while (v65 != (uint32_t)v71);
            local_a0 = local_a0 - v70;
            v64 = v64 - v70;
        }
        if (local_a0 != v61) {
            do {
                if (v64 != NULL) {
                    *(uint64_u *)v64 = *(uint64_u *)local_a0;
                }
                v73 = local_a0 + 8;
                local_a0 = v73;
                v64 = v64 + 8;
            } while (v73 != v61);
        }
        v69 = v45 + a1->f0x84_32;
    } else {
        if (v57 != NULL) {
            v74 = (void *)local_a0;
            v75 = 0;
            v76 = v60;
            for (;;) {
                v69 = v76 + 1;
                v77 = v75 + 8;
                *(uint64_u *)(v57 + ((uint64_t)v76 << 3)) = *(uint64_u *)(v74 + v75);
                if (v55 == v77) {
                    a1->f0x84_32 = v69;
                    return a1;
                }
                v75 = v77;
                v76 = v69;
            }
        }
        v69 = v60 + ((v61 - local_a0 + 0x7fffffff8) >> 3) + 1;
    }
    a1->f0x84_32 = v69;
    return a1;
}

uint128_t sub_1423de490(void *a1)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = a1 + 64;
    *(v256_u *)v1 = *(v256_u *)a1;
    *(uint128_t *)v1 = v_fadd32x4(u128(0xc2480000c2480000, 0xc2480000c2480000), *(uint128_u *)v1);
    v2 = a1 + 80;
    v3 = v_fadd32x4(u128(0x4248000042480000, 0x4248000042480000), *(uint128_u *)v2);
    *(uint128_t *)v2 = v3;
    return v3;
}

int32_t sub_1423de4d0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)(a2 >> 16) << 2));
}

void sub_1423de4e0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_14591efb0_0 *v5;
    struct s_14591efb0_0 *v6;

    sub_1423de600();
    v1 = *(ptr_u *)&g_1498e6400;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_1498e6408;
    *(uint64_u *)&g_1498e6400 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)&g_147528e10;
    *(uint64_u *)&g_1498e6408 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        sub_144d9c130(v3);
    }
    v4 = *(ptr_u *)&g_148562618;
    *(uint64_u *)&g_147528e10 = 0;
    if (v4 != NULL) {
        sub_14591efb0(v4);
        sub_144d9c130(v4);
    }
    v5 = *(ptr_u *)&g_1476d5bb0;
    *(uint64_u *)&g_148562618 = 0;
    if (v5 != NULL) {
        sub_14591efb0(v5);
        sub_144d9c130(v5);
    }
    v6 = *(ptr_u *)&g_148420810;
    *(uint64_u *)&g_1476d5bb0 = 0;
    if (v6 != NULL) {
        sub_14591efb0(v6);
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_148420810 = 0;
    return;
}

void sub_1423de600(void)
{
    sub_1423de610(); return;
}

void sub_1423de610(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint64_u *)&g_1477aeb58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477aeb58 = 0;
    *(uint32_u *)&g_1477aeb60 = 0;
    v2 = *(uint64_u *)&g_1477aeb68;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1477aeb68 = 0;
    *(uint32_u *)&g_1477aeb70 = 0;
    v3 = *(uint64_u *)&g_1477aeb78;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1477aeb78 = 0;
    *(uint32_u *)&g_1477aeb80 = 0;
    v4 = *(uint64_u *)&g_1477aeb88;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1477aeb88 = 0;
    *(uint32_u *)&g_1477aeb90 = 0;
    v5 = *(uint64_u *)&g_1477aeb98;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_1477aeb98 = 0;
    *(uint32_u *)&g_1477aeba0 = 0;
    v6 = *(uint64_u *)&g_1477aeba8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1477aeba8 = 0;
    *(uint32_u *)&g_1477aebb0 = 0;
    v7 = *(uint64_u *)&g_1477aebb8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1477aebb8 = 0;
    *(uint32_u *)&g_1477aebc0 = 0;
    v8 = *(uint64_u *)&g_1477aebc8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_1477aebc8 = 0;
    *(uint32_u *)&g_1477aebd0 = 0;
    v9 = *(uint64_u *)&g_1477aebd8;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_1477aebd8 = 0;
    *(uint32_u *)&g_1477aebe0 = 0;
    return;
}

void sub_1423de770(void)
{
    struct s_1423dd8b0_0 *v1;
    struct s_1423de770_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    sub_1416dc1f0(*(uint64_u *)&g_149e52030);
    v1 = *(ptr_u *)&g_149e52030;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e52030 = 0;
        return;
    }
    sub_1423dd8b0(v1);
    v2 = *(ptr_u *)&g_147528e10;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    *(uint64_u *)&g_149e52030 = 0;
    return;
}
