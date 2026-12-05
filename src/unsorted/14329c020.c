#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14329c020.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400967e0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140137420.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/1403db2b0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1409b2b90.h"
#include "unsorted/1409f6e70.h"
#include "unsorted/140a1c520.h"
#include "unsorted/14104eb80.h"
#include "unsorted/141347730.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/141d18690.h"
#include "unsorted/1420cf4a0.h"
#include "unsorted/1420cf560.h"
#include "unsorted/1425e6980.h"
#include "unsorted/143250400.h"
#include "unsorted/143296140.h"
#include "unsorted/14329d4a0.h"
#include "unsorted/144e55d80.h"
#include "unsorted/144ed7e40.h"
#include "unsorted/144f8c2e0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fc6c00.h"
#include "unsorted/144ff4760.h"
#include "unsorted/144ff4a70.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/14503b340.h"
#include "unsorted/1450599f0.h"
#include "unsorted/145059a00.h"
#include "unsorted/145070890.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451faa30.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b68e80.h"

void sub_14329c020(struct s_14329c030_0 *a1)
{
    sub_14329c030(a1); return;
}

void sub_14329c030(struct s_14329c030_0 *a1)
{
    uint8_t local_9;

    sub_1425e8230(&local_9);
    sub_140369a80(a1, 43, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 61);
    if ((a1->f0x9940_8 & 2) != 0) {
        sub_145059a00(a1->f0x9950_32, 1, a1->f0x9954_32);
    }
    sub_1425e6c90();
    sub_144fc6c00();
    sub_144ed7e40(4);
    sub_1425ee930();
    sub_14329c100(a1);
    sub_1425e7060();
    if ((a1->f0x9940_8 & 2) != 0) {
        sub_1450599f0();
    }
    sub_145004160();
    sub_1425e8330(local_9);
    return;
}

void sub_14329c100(struct s_14329c100_0 *a1)
{
    uint64_t v1, v2, v3, v13, v14, v23, v25, v36, v42, v48, v52;
    struct s_14329c100_34 *v4;
    int32_t v5, v6, v7, v8, v9, v10;
    uint8_t v11, v12, v15, v16, v24;
    void *v17, *v18, *v28, *v29, *v38, *v39, *v41, *v46, *v50, *v51;
    struct s_14329c100_37 *v19;
    uint32_t v20, v22;
    struct s_14329c100_39 *v21;
    struct s_14329c100_43 *v26;
    struct s_14329c100_42 *v27, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v40, *v43, *v49;
    struct s_1409f6e80_1 *v44;
    struct s_143296780_2 *v45;
    uint16_t v47;
    uint8_t local_125;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[77];
    uint8_t local_98[64];

    sub_1400c4de0(0);
    v1 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 43);
    v2 = *(int32_u *)&g_14a210d14;
    local_10c = v1;
    v3 = v2 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x24_32;
    v6 = v4->f0x54_32;
    v7 = v4->f0x84_32;
    v8 = v4->f0xb4_32;
    v9 = v4->f0xe4_32;
    v10 = v4->f0x144_32;
    local_11c = v5;
    local_118 = v6;
    local_114 = v7;
    local_110 = v8;
    local_124 = v9;
    local_120 = v10;
    v11 = v6 > 0;
    v12 = v10 > 0;
    v13 = sub_14329ceb0();
    local_100 = (uint64_t)a1;
    local_125 = v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v14 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v11;
    } else {
        sub_1455db994();
        v14 = __clobbered_rdx;
    }
    v15 = v9 > 0;
    v16 = (v7 > 0) | v11 | ((v5 > 0) | v12) | v15;
    v17 = (void *)*(uint64_t __seg_gs *)0x58;
    v18 = (void *)a1 + 1968 + (uint64_t)*(uint8_t *)(*(uint64_u *)v17 + 4756) * 1840;
    local_108 = (uint64_t)v18;
    sub_145003ee0(v18, v14);
    local_f8 = *(uint128_t *)(local_100 + 0x9930);
    sub_1420cf4a0(&local_f8);
    sub_1420cf560(1);
    v19 = (struct s_14329c100_37 *)sub_145b68e80();
    v20 = (uint32_t)*(uint16_u *)(v19->f0x8_64 + 58) >> ((v19->f0x12_8 >> 1) & 0xf);
    v21 = (struct s_14329c100_39 *)sub_145b68e80();
    v22 = (uint32_t)*(uint16_u *)(v21->f0x8_64 + 56) >> ((v21->f0x12_8 >> 1) & 0xf);
    *(float_u *)local_e8 = (float)(int32_t)(v22 + (v22 == 0));
    *(float_u *)&local_e8[4] = (float)(int32_t)(v20 + (v20 == 0));
    sub_145004770(local_e8);
    sub_145338c90();
    sub_144ff4a70(local_e8);
    *(uint8_t *)&local_e8[56] = 0;
    *(ptr_u *)&local_e8[8] = (void *)sub_14329ced0;
    if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v23, 33);
    v24 = local_125;
    v25 = local_10c;
    v26 = (struct s_14329c100_43 *)local_108;
    if (v16 != 0) {
        sub_1425e6b10();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(ptr_u *)v23;
        v28 = (void *)v26 + 1816;
        v29 = (void *)v27 + 0x12338;
        if ((((uint128_t)v26->f0x728_64 ^ (uint128_t)v27->f0x12348_64) | (*(uint128_u *)v28 ^ *(uint128_u *)v29)) != 0) {
            v27->f0x12348_64 = v26->f0x728_64;
            *(uint128_u *)v29 = *(uint128_u *)v28;
            v27->f0x12520_64 = ((uint32_t)((((uint128_t)v27->f0x12348_64 ^ (uint128_t)v27->f0x123c8_64) | (*(uint128_u *)v29 ^ *(uint128_u *)((void *)v27 + 0x123b8))) != 0) << 27) | (v27->f0x12520_64 & 0xfffffffff7ffffff);
        }
        if ((int32_t)local_11c >= 1) {
            sub_14329cef0(&g_148527e04, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(ptr_u *)v23;
            if (v30->f0x12368_32 != 255) {
                v30->f0x12368_32 = 255;
                v30->f0x12520_64 = ((uint32_t)(v30->f0x123e8_32 != 255) << 25) | (v30->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3, 0, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_120 >= 1) {
            sub_14329cef0(&g_148527e1c, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = *(ptr_u *)v23;
            if (v31->f0x12368_32 != 255) {
                v31->f0x12368_32 = 255;
                v31->f0x12520_64 = ((uint32_t)(v31->f0x123e8_32 != 255) << 25) | (v31->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 288, 0, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_118 >= 1) {
            sub_14329cef0(&g_148527e04, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(ptr_u *)v23;
            if (v32->f0x12368_32 != 255) {
                v32->f0x12368_32 = 255;
                v32->f0x12520_64 = ((uint32_t)(v32->f0x123e8_32 != 255) << 25) | (v32->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 48, 0, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_114 >= 1) {
            sub_14329cef0(&g_148527e10, *(uint32_u *)&g_146ade734);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(ptr_u *)v23;
            if (v33->f0x12368_32 != 255) {
                v33->f0x12368_32 = 255;
                v33->f0x12520_64 = ((uint32_t)(v33->f0x123e8_32 != 255) << 25) | (v33->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 96, 3, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_124 >= 1) {
            sub_14329cef0(&g_148527e28, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = *(ptr_u *)v23;
            if (v34->f0x12368_32 != 0) {
                v34->f0x12368_32 = 0;
                v34->f0x12520_64 = ((uint32_t)(v34->f0x123e8_32 != 0) << 25) | (v34->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 192, 0, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
            sub_14329cef0(&g_148527e10, *(uint32_u *)&g_146ade734);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(ptr_u *)v23;
            if (v35->f0x12368_32 != 255) {
                v35->f0x12368_32 = 255;
                v35->f0x12520_64 = ((uint32_t)(v35->f0x123e8_32 != 255) << 25) | (v35->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 192, 3, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        sub_1425e6c70();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(uint64_u *)v23 + 0x1237c;
        if (*(uint8_t *)v36 == 1) {
            *(uint8_t *)v36 = 0;
        }
    }
    if (((v8 > 0) | v15 | v12) != 0) {
        sub_1425e6c60();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = *(ptr_u *)v23;
        v38 = (void *)v26 + 1816;
        v39 = (void *)v37 + 0x12338;
        if ((((uint128_t)v26->f0x728_64 ^ (uint128_t)v37->f0x12348_64) | (*(uint128_u *)v38 ^ *(uint128_u *)v39)) != 0) {
            v37->f0x12348_64 = v26->f0x728_64;
            *(uint128_u *)v39 = *(uint128_u *)v38;
            v37->f0x12520_64 = ((uint32_t)((((uint128_t)v37->f0x12348_64 ^ (uint128_t)v37->f0x123c8_64) | (*(uint128_u *)v39 ^ *(uint128_u *)((void *)v37 + 0x123b8))) != 0) << 27) | (v37->f0x12520_64 & 0xfffffffff7ffffff);
        }
        sub_14329cef0(&g_148527e22, *(uint32_u *)&g_146ade730);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = *(ptr_u *)v23;
        if (v40->f0x12368_32 != 255) {
            v40->f0x12368_32 = 255;
            v40->f0x12520_64 = ((uint32_t)(v40->f0x123e8_32 != 255) << 25) | (v40->f0x12520_64 & 0xfffffffffdffffff);
        }
        if ((int32_t)local_110 >= 1) {
            sub_144ff4760(*(uint64_u *)v3 + 144, 2, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144e55d80(1.0f);
        }
        if ((int32_t)local_124 >= 1) {
            v41 = (void *)(*(uint64_u *)v3 + 192);
            *(uint8_t *)&local_e8[76] = 1;
            sub_144ff4760(v41, 2, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144e55d80(1.0f);
            *(uint8_t *)&local_e8[76] = 0;
        }
        if ((int32_t)local_120 >= 1) {
            sub_144ff4760(*(uint64_u *)v3 + 288, 2, 8, v25, 1, 0xffffffff, local_e8, 0);
            sub_144e55d80(1.0f);
        }
        sub_1425e6c70();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(uint64_u *)v23 + 0x1237c;
        if (*(uint8_t *)v42 == 1) {
            *(uint8_t *)v42 = 0;
        }
        sub_144f8c2e0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v23);
    if ((v24 & v16) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(ptr_u *)v23;
        sub_1452d22e0(v43, 57);
        v44 = (struct s_1409f6e80_1 *)sub_1425e7400();
        v45 = (struct s_143296780_2 *)sub_141d18690();
        if (v43->f0x12368_32 != 255) {
            v43->f0x12368_32 = 255;
            v43->f0x12520_64 = ((uint32_t)(v43->f0x123e8_32 != 255) << 25) | (v43->f0x12520_64 & 0xfffffffffdffffff);
        }
        v46 = (void *)v43 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v46) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v46 = 0x3f8000003f800000;
            *(uint64_u *)(v46 + 8) = 0x3f8000003f800000;
            v43->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v43 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v43->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (v43->f0x12360_64 != -1) {
            v43->f0x12360_64 = 0xffffffffffffffff;
            v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
        }
        sub_141347730(v44);
        v47 = *(uint16_u *)&g_148527e0c;
        if (v43->f0x1236e_16 != v47) {
            v43->f0x1236e_16 = v47;
            v43->f0x12520_64 = ((uint32_t)(v43->f0x123ee_16 != v47) << 20) | (v43->f0x12520_64 & 0xffffffffffefffff);
        }
        v48 = *(uint64_u *)&g_148fdc4e0;
        v26 = (struct s_14329c100_43 *)local_108;
        sub_1409f6e70(v26, v44, v45, v48, 0, 43);
        sub_1409f6e70(v26, v44, v45, v48, 1, 43);
        *(uint64_u *)local_98 = sub_1425e73c0(0);
        *(uint64_u *)&local_98[8] = sub_1425e73c0(1);
        *(uint64_u *)&local_98[16] = sub_1425e73c0(2);
        *(uint64_u *)&local_98[24] = sub_1425e73c0(3);
        *(uint64_u *)&local_98[32] = sub_1425e73c0(4);
        *(uint64_u *)&local_98[40] = sub_1425e73c0(5);
        *(uint64_u *)&local_98[48] = sub_1425e73c0(6);
        *(uint64_u *)&local_98[56] = sub_1425e73c0(7);
        sub_1414a06c0(v26, v44, v45, local_98, 43);
        sub_144fa7ab0(v43);
    }
    sub_1420cf560(0);
    sub_1425e6b10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(ptr_u *)v23;
    v50 = (void *)v26 + 1816;
    v51 = (void *)v49 + 0x12338;
    if ((((uint128_t)v26->f0x728_64 ^ (uint128_t)v49->f0x12348_64) | (*(uint128_u *)v50 ^ *(uint128_u *)v51)) != 0) {
        v49->f0x12348_64 = v26->f0x728_64;
        *(uint128_u *)v51 = *(uint128_u *)v50;
        v49->f0x12520_64 = ((uint32_t)((((uint128_t)v49->f0x12348_64 ^ (uint128_t)v49->f0x123c8_64) | (*(uint128_u *)v51 ^ *(uint128_u *)((void *)v49 + 0x123b8))) != 0) << 27) | (v49->f0x12520_64 & 0xfffffffff7ffffff);
    }
    sub_14104eb90(local_100 + 0x2ba0);
    sub_1425e6c70();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = *(uint64_u *)v23 + 0x1237c;
    if (*(uint8_t *)v52 == 1) {
        *(uint8_t *)v52 = 0;
    }
    sub_145003ee0(0, __noarg);
    sub_1400c4de0(1);
    return;
}

int32_t sub_14329ceb0(void)
{
    if ((*(uint64_u *)&g_147c177b0 & *(uint64_u *)&g_148fdc4e0) != 0) {
        return sub_14503cc20();
    }
    return 0;
}

void sub_14329ced0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    if ((a6 & 6) == 0) {
        sub_1450cc340(1.0f); return;
    }
    sub_1450cc340(0.0f); return;
}

void sub_14329cef0(struct s_14329cef0_0 *a1, uint32_t a2)
{
    uint16_t v1, v7;
    uint64_t v2, v5, v6;
    struct s_14329cef0_35 *v3;
    uint8_t v4;
    void *v8;

    sub_1451faa30(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x2_16;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v4 = a1->f0x4_8;
    if (v3->f0x1236c_8 != v4) {
        v3->f0x1236c_8 = v4;
        v5 = v3->f0x12520_64;
        if (v3->f0x123ec_8 == v4) {
            v6 = v5 & 0xfffffffffff7ffff;
        } else {
            v6 = v5 | 0x80000;
        }
        v3->f0x12520_64 = v6;
    }
    v7 = a1->f0x0_16;
    if (v3->f0x12378_16 != v7) {
        v3->f0x12378_16 = v7;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    return;
}

void sub_14329d0a0(struct s_14329d0a0_0 *a1, struct s_14329d0a0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v14;
    float v8, v9, v11, v12, v13;

    v1 = (void *)a5;
    v2 = a2->f0x8_64;
    v3 = v_shuffle32x4(*(uint128_t *)a1, (uint128_t)a1->f0x10_32, 0, 4, 2, 3);
    v4 = v_fmul32x4(v2, (uint128_t)a2->f0x0_64);
    v5 = v_fmul32x4(v3, v4);
    v6 = v_fmul32x4(v3, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v6, insert128(v7, as_u32(as_f32((uint32_t)v7) - a1->f0x20_f32), 0, 32), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v8 = a1->f0x4_f32;
    v9 = a1->f0x14_f32;
    v10 = v_fmul32x4((uint128_t)a2->f0x8_64, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v9), 0, 4, 2, 3));
    v11 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(f32_fma(v9, v11, v8 * as_f32((uint32_t)v4)) - a1->f0x24_f32), 0, 1, 4, 3), v10, 0, 1, 2, 4);
    v12 = a1->f0x8_f32;
    v13 = a1->f0x18_f32;
    v14 = v_fmul32x4((uint128_t)a2->f0x8_64, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v13), 0, 4, 2, 3));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32(f32_fma(v13, v11, v12 * as_f32((uint32_t)v4)) - a1->f0x28_f32), 0, 1, 4, 3), v14, 0, 1, 2, 4);
    return;
}

uint64_t sub_14329d160(void)
{
    if ((uint8_t)sub_145070890() == 0) {
        return 0;
    }
    return sub_1425e6a60();
}

int8_t sub_14329d180(void)
{
    return ((*(uint8_t *)&g_1475311d0 & 0x10) >> 4) & *(uint8_t *)&g_148527e48;
}

void sub_14329d1a0(struct class_1463ddfb0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_14329d1a0_33 *v3;
    int32_t v4, v5;
    void *v7, *v9;
    struct s_14329d1a0_36 *v8, *v10, *v11;
    uint128_t local_98;
    uint8_t local_80[77];

    sub_1400c4de0(0);
    v1 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 43);
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0xe4_32;
    v5 = v3->f0x114_32;
    local_98 = *(uint128_t *)((void *)a1 + 0x9930);
    sub_1420cf4a0(&local_98);
    sub_1420cf560(1);
    sub_144ff4a70(local_80);
    *(uint8_t *)&local_80[56] = 1;
    *(ptr_u *)&local_80[8] = (void *)sub_14329d4a0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v6, 31);
    sub_14329cef0(&g_148527e30, *(uint32_u *)&g_146ade740);
    if (v4 >= 1) {
        v7 = (void *)(*(uint64_u *)v2 + 192);
        *(uint8_t *)&local_80[76] = 1;
        sub_144ff4760(v7, 1, 8, v1, 1, 0, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)v6;
        if (v8->f0x12360_64 != -1) {
            v8->f0x12360_64 = 0xffffffffffffffff;
            v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        v9 = (void *)(*(uint64_u *)v2 + 192);
        *(uint32_u *)&local_80[68] = 5120;
        sub_144ff4760(v9, 0, 8, v1, 1, 0, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(ptr_u *)v6;
        if (v10->f0x12360_64 != -1) {
            v10->f0x12360_64 = 0xffffffffffffffff;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        *(uint32_u *)&local_80[68] = 0;
        *(uint8_t *)&local_80[76] = 0;
    }
    if (v5 >= 1) {
        sub_144ff4760(*(uint64_u *)v2 + 240, 1, 8, v1, 1, 0, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(ptr_u *)v6;
        if (v11->f0x12360_64 != -1) {
            v11->f0x12360_64 = 0xffffffffffffffff;
            v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
    }
    sub_144f8c2e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v6);
    sub_1420cf560(0);
    sub_1400c4de0(1);
    return;
}
