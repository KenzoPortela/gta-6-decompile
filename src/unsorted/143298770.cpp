#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143298770.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140051bc0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140324f20.h"
#include "unsorted/14032b490.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/14047df60.h"
#include "unsorted/1406b9a20.h"
#include "unsorted/140d6e1d0.h"
#include "unsorted/140e4b120.h"
#include "unsorted/1411a8b30.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/14200e050.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/142620140.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dbbf50.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e55d80.h"
#include "unsorted/144e585e0.h"
#include "unsorted/144ed7e40.h"
#include "unsorted/144f8c2e0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fb0900.h"
#include "unsorted/144fc6c00.h"
#include "unsorted/144ff02e0.h"
#include "unsorted/144ff4760.h"
#include "unsorted/144ff4a70.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451faa30.h"
#include "unsorted/1451fab80.h"
#include "unsorted/14522c000.h"
#include "unsorted/14522dd70.h"
#include "unsorted/14529c130.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453872b0.h"
#include "unsorted/1455afbd0.h"
#include "unsorted/1455db8cc.h"

void sub_143298770(struct s_143298770_0 *a1, struct s_143298770_1 *a2)
{
    struct s_143298770_34 *v1;
    struct s_143298770_35 *v2, *v4, *v5, *v18, *v22, *v23, *v26, *v29, *v31, *v32, *v34, *v37, *v39, *v40,
        *v43, *v45, *v46, *v48, *v51, *v52, *v53, *v54, *v57;
    uint64_t v3, v8, v9, v13, v14, v15, v16, v20, v21, v55;
    uint16_t v6, v10, v17, v25, v28, v33, v36, v42, v49;
    uint8_t v7;
    uint32_t v11, v24;
    struct s_143298770_44 *v12;
    void *v19, *v27, *v30, *v35, *v38, *v41, *v44, *v50;
    struct s_143298770_72 *v47;
    struct s_143298770_83 *v56;
    uint16_t local_ca;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[6];
    uint8_t local_a8[77];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)local_a8 = 0;
    sub_1450a5da0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 0, local_a8, a2, 0, 1, 1, 0);
    sub_145003ee0(((struct s_140031a00_35 *)(((char *)((void *)a1)) + 1984)), __noarg);
    *(uint64_u *)local_a8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(a2->f0x8_64 + 56), (uint64_t)(((uint32_t)a2->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    sub_145004770(((struct s_140089a50_32 *)(local_a8)));
    sub_144fc6c00();
    if ((uint8_t)sub_144dbcd50() != 0) {
        sub_142623810(0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 22);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v2->f0x12368_32 == 8) {
            v3 = __clobbered_rdx;
        } else {
            v2->f0x12368_32 = 8;
            v3 = v2->f0x12520_64 & 0xfffffffffdffffff;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 8) << 25) | v3;
        }
        sub_1426245f0(__noarg, v3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v4->f0x12368_32 != 1) {
            v4->f0x12368_32 = 1;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 1) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (struct s_143298770_35 *)v1->f0x12a8_64;
        }
        sub_144fa7ab0(v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v5->f0x12368_32 != 1) {
        v5->f0x12368_32 = 1;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 1) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v6 = a1->f0x7b2_16;
    if (v5->f0x1236e_16 != v6) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = a1->f0x7b4_8;
    if (v5->f0x1236c_8 != v7) {
        v5->f0x1236c_8 = v7;
        v8 = v5->f0x12520_64;
        if (v5->f0x123ec_8 == v7) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v5->f0x12520_64 = v9;
    }
    v10 = a1->f0x7b0_16;
    if (v5->f0x12378_16 != v10) {
        v5->f0x12378_16 = v10;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    sub_1426038c0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 6);
    sub_1400c4de0(0);
    v11 = a1->f0xf48_32;
    local_c8 = (uint32_t)sub_1415f2190();
    v12 = ((struct s_140051bc0_32 *)(*(ptr_u *)&g_149c3b740));
    v13 = a1->f0xc_32;
    local_c0 = (uint64_t)a1;
    v14 = sub_1450e52e0(((void *)(v12->f0x520_64)), 41);
    v15 = *(int32_u *)&g_14a210d14;
    v16 = (uint32_t)v14;
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_a8)));
    local_ca = *(uint16_u *)&g_1490a2e7a;
    sub_144e585e0(((uint64_t)(sub_1415f21b0())));
    if ((uint8_t)sub_1455afbd0() != 0) {
        sub_144ed7e40(1);
    }
    sub_1453872b0(0, 0, 1);
    sub_1451faa30(v11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = local_ca;
    v18 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v18->f0x12378_16 != v17) {
        v18->f0x12378_16 = v17;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    local_b8 = (uint64_t)a2;
    v19 = ((char *)((void *)v18)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v19 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v19)) + 8) = 0x3f8000003f800000;
        v18->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v18)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v18->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v20 = v18->f0x12360_64;
    local_c4 = v11;
    if (v20 != -1) {
        v18->f0x12360_64 = 0xffffffffffffffff;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    v21 = v15 * 1352 + 0x1497e0060 + v13 * 24 + 8;
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 48)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 144)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v22->f0x12368_32 != 2) {
        v22->f0x12368_32 = 2;
        v22->f0x12520_64 = ((uint32_t)(v22->f0x123e8_32 != 2) << 25) | (v22->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 96)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_143298770_35 *)v1->f0x12a8_64;
    v24 = local_c4;
    if (v23->f0x12368_32 != 1) {
        v23->f0x12368_32 = 1;
        v23->f0x12520_64 = ((uint32_t)(v23->f0x123e8_32 != 1) << 25) | (v23->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144f8c2e0();
    sub_1453872b0(0, 0xffffffff, 1);
    sub_1453872b0(1, 0, 1);
    sub_1451faa30(v24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = local_ca;
    v26 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v26->f0x12378_16 != v25) {
        v26->f0x12378_16 = v25;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v27 = ((char *)((void *)v26)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v27 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v27)) + 8) = 0x3f8000003f800000;
        v26->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v26)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v26->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v26->f0x12360_64 != -1) {
        v26->f0x12360_64 = 0xffffffffffffffff;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 192)), 0, 64, v16, 64, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 240)), 0, 64, v16, 64, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 288)), 0, 64, v16, 64, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144f8c2e0();
    sub_1453872b0(1, 0xffffffff, 1);
    sub_14522c000();
    sub_144ed7e40(((uint64_t)(uint8_t)sub_1455afbd0() << 1) + 1);
    sub_1451faa30(v24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = local_ca;
    v29 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v29->f0x12378_16 != v28) {
        v29->f0x12378_16 = v28;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v30 = ((char *)((void *)v29)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v30 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v30)) + 8) = 0x3f8000003f800000;
        v29->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v29)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v29->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v29->f0x12360_64 != -1) {
        v29->f0x12360_64 = 0xffffffffffffffff;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 336)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 384)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 480)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v31->f0x12368_32 != 2) {
        v31->f0x12368_32 = 2;
        v31->f0x12520_64 = ((uint32_t)(v31->f0x123e8_32 != 2) << 25) | (v31->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 432)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v32->f0x12368_32 != 1) {
        v32->f0x12368_32 = 1;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123e8_32 != 1) << 25) | (v32->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144f8c2e0();
    sub_1451faa30(v24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = local_ca;
    v34 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v34->f0x12378_16 != v33) {
        v34->f0x12378_16 = v33;
        v34->f0x12522_8 = v34->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v35 = ((char *)((void *)v34)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v35 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v35)) + 8) = 0x3f8000003f800000;
        v34->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v34)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v34->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v34->f0x12360_64 != -1) {
        v34->f0x12360_64 = 0xffffffffffffffff;
        v34->f0x12522_8 = v34->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 528)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 576)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 624)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144f8c2e0();
    sub_144ed7e40(3);
    sub_1451faa30(v24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = local_ca;
    v37 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v37->f0x12378_16 != v36) {
        v37->f0x12378_16 = v36;
        v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v38 = ((char *)((void *)v37)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v38 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v38)) + 8) = 0x3f8000003f800000;
        v37->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v37)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v37->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v37->f0x12360_64 != -1) {
        v37->f0x12360_64 = 0xffffffffffffffff;
        v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 672)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 768)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 816)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v39->f0x12368_32 != 2) {
        v39->f0x12368_32 = 2;
        v39->f0x12520_64 = ((uint32_t)(v39->f0x123e8_32 != 2) << 25) | (v39->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 720)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v40->f0x12368_32 != 1) {
        v40->f0x12368_32 = 1;
        v40->f0x12520_64 = ((uint32_t)(v40->f0x123e8_32 != 1) << 25) | (v40->f0x12520_64 & 0xfffffffffdffffff);
    }
    v41 = (void *)(*(uint64_u *)v21 + 864);
    *(uint8_t *)&local_a8[76] = 1;
    sub_144ff4760(((struct s_14000bb80_33 *)(v41)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    *(uint8_t *)&local_a8[76] = 0;
    sub_144e55d80(1.0f);
    sub_144f8c2e0();
    sub_1451faa30(local_c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_1490a2e7a;
    v43 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v43->f0x12378_16 != v42) {
        v43->f0x12378_16 = v42;
        v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v44 = ((char *)((void *)v43)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v44) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v44 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v44)) + 8) = 0x3f8000003f800000;
        v43->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v43)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v43->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v43->f0x12360_64 != -1) {
        v43->f0x12360_64 = 0xffffffffffffffff;
        v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.39215687f);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 912)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v45->f0x12368_32 != 2) {
        v45->f0x12368_32 = 2;
        v45->f0x12520_64 = ((uint32_t)(v45->f0x123e8_32 != 2) << 25) | (v45->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 1008)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v46->f0x12368_32 != 1) {
        v46->f0x12368_32 = 1;
        v46->f0x12520_64 = ((uint32_t)(v46->f0x123e8_32 != 1) << 25) | (v46->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 960)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144e55d80(1.0f);
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 1056)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144f8c2e0();
    sub_14522c000();
    v47 = (struct s_143298770_72 *)local_b8;
    if (*(uint8_t *)(local_c0 + 3917) == 1) {
        sub_14522c000();
        sub_144ed7e40(3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v48 = (struct s_143298770_35 *)v1->f0x12a8_64;
        v49 = (uint16_t)sub_144fb0900();
        if (v48->f0x12378_16 != v49) {
            v48->f0x12378_16 = v49;
            v48->f0x12522_8 = v48->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v48 = (struct s_143298770_35 *)v1->f0x12a8_64;
        }
        v50 = ((char *)((void *)v48)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v50) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v50 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v50)) + 8) = 0x3f8000003f800000;
            v48->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v48)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v48->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v48 = (struct s_143298770_35 *)v1->f0x12a8_64;
        }
        if (v48->f0x12360_64 != -1) {
            v48->f0x12360_64 = 0xffffffffffffffff;
            v48->f0x12522_8 = v48->f0x12522_8 | 0x20;
        }
        sub_1451faa30(v24);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v51->f0x12368_32 != 4) {
            v51->f0x12368_32 = 4;
            v51->f0x12520_64 = ((uint32_t)(v51->f0x123e8_32 != 4) << 25) | (v51->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 1296)), 1, 1, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v52->f0x12368_32 != 6) {
            v52->f0x12368_32 = 6;
            v52->f0x12520_64 = ((uint32_t)(v52->f0x123e8_32 != 6) << 25) | (v52->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v21 + 1344)), 1, 1, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v53->f0x12368_32 != 1) {
            v53->f0x12368_32 = 1;
            v53->f0x12520_64 = ((uint32_t)(v53->f0x123e8_32 != 1) << 25) | (v53->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_144f8c2e0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v54->f0x12360_64 != -1) {
            v54->f0x12360_64 = 0xffffffffffffffff;
            v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(v1->f0x12a8_64)));
    sub_1426038c0(1);
    sub_1400c4de0(1);
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = v1->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v55 == 1) {
        *(uint8_t *)v55 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = (struct s_143298770_83 *)v47->f0x8_64;
    if ((uint16_t)((uint32_t)v56->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v57 = (struct s_143298770_35 *)v1->f0x12a8_64;
        *(uint16_u *)&local_b0[4] = v47->f0x1c_16;
        *(uint32_u *)local_b0 = v47->f0x18_32;
        v57->f0x121a4_8 = 1;
        sub_144dbce00(v57, 0, v56, ((struct s_140037f30_1 *)(local_b0)), 259);
    }
    return;
}

struct class_1463ddd70 *class_1463ddd70::deleting_dtor(uint32_t a2)
{
    sub_14329a020(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463ddd70__vf9(void)
{
    return 0x80010008;
}

int8_t class_1463ddd70::vf12()
{
    return this->f0xf4c_8;
}

void class_1463ddd70::vf13()
{
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 41, ((uint64_t)(sub_143299f90)), 0, 0);
    return;
}

void class_1463ddd70::vf15()
{
    sub_14032b490(((struct class_1463dd810 *)(this)), 89); return;
}

void sub_143299e30(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0); return;
    }
    if (v2 == 0) {
        sub_1455db994();
    }
    sub_14047e1a0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))), 0); return;
}

void sub_143299eb0(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))); return;
    }
    if (v2 == 0) {
        sub_1455db994();
    }
    sub_144fa7ac0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360)))); return;
}

void class_1463ddd70::vf22(struct s_140096f50_146 *a2)
{
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf22(a2);
    sub_143299f40(((struct s_143299f40_0 *)(a2))); return;
}

void sub_143299f40(struct s_143299f40_0 *a1)
{
    *(v256_u *)&a1->f0x72c_64 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(uint64_u *)(((char *)((void *)a1)) + 1868) = 0xbf800000bf800000;
    a1->f0x754_64 = 0xbf800000bf800000;
    a1->f0x75c_64 = 0xbf800000bf800000;
    a1->f0x72c_64 = 0x4974240000000000;
    a1->f0x754_64 = 0x4974240000000000;
    return;
}

void sub_143299f90(struct s_140369a80_0 *a1)
{
    sub_143299fa0(a1); return;
}

void sub_143299fa0(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 41, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 36);
    sub_143298770(a1, ((struct s_140032520_50 *)(*(uint64_u *)&g_148527bb8)));
    sub_145004160(); return;
}

float sub_14329a010(float a1, float a2)
{
    return f32_round_floor(a1 / a2) * a2;
}

void sub_14329a020(struct class_1463ddd70 *a1)
{
    struct class_146197d60 *v1;
    struct s_1406b9a20_0 *v2;
    struct class_146197d60 *v3;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc520));
    if ((uint64_t)v1 == *(uint64_u *)&g_148527bb8) {
        *(uint64_u *)&g_148527bb8 = 0;
    }
    v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148759cd0));
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc520));
        *(uint64_u *)&g_148759cd0 = 0;
    }
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_148fdc520 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527bb8));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_148527bb8 = 0;
    }
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
