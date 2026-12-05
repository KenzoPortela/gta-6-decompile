#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e95660.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040870.h"
#include "unsorted/140049600.h"
#include "unsorted/14013b010.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403ab770.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140699660.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/141154fd0.h"
#include "unsorted/141169360.h"
#include "unsorted/1411693a0.h"
#include "unsorted/1411dc040.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/142635730.h"
#include "unsorted/143be5b50.h"
#include "unsorted/143be6680.h"
#include "unsorted/143be66b0.h"
#include "unsorted/143be9070.h"
#include "unsorted/14462f100.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459dbb80.h"
#include "unsorted/145da9df0.h"
#include "unsorted/145de48d0.h"
#include "unsorted/145efad60.h"

void sub_141e95660(struct s_141e95660_0 *a1)
{
    uint32_t v1, v3, v4, v12, v13, v33, v36, v38, v39, v41, v42, v43;
    struct s_141e95660_33 *v2;
    void *v5, *v7, *v8, *v10, *v11, *v14;
    uint64_t v6, v17, v22, v24, v25, v26;
    struct s_141e95660_34 *v9;
    struct s_141e95660_36 *v15;
    struct s_141e95660_37 *v16;
    struct s_141e95660_38 *v18;
    uint128_t v19, v27, v28, v29, v30, v31, v32;
    struct class_146659830 *v20;
    struct class_146714550 *v21;
    struct s_141e95660_40 *v23;
    uint8_t v34, v35, v37, v40;
    struct s_141e95660_41 *v44;
    uint8_t local_a8[60];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_145efad60(a1, 12);
    v1 = a1->f0x1a4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_141e95660_34 *)sub_1450da490(*(uint32_u *)v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_145de48d0(v9->f0x8_64) != 0) {
            return;
        }
    }
    v10 = ((char *)(v5)) + v6;
    v11 = ((char *)(v10)) + 156;
    v12 = *(uint32_u *)v11;
    if ((*(uint8_t *)(sub_144e59150(v12) + 16) & 2) != 0) {
        v13 = v12;
    } else {
        if ((uint8_t)sub_144e52850(v12) == 0) {
            v13 = v12;
        } else {
            v14 = (void *)sub_144e3bfa0(v7);
            v15 = (struct s_141e95660_36 *)sub_144e8f430(v14, *(uint32_u *)&g_14aae383c);
            if (v15 != NULL) {
                VCALL(&v15->f0x8_64, 5)(((char *)((void *)v15)) + 8);
            }
            v16 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v7)) + 32)));
            if (v16 != NULL) {
                v17 = v16->f0x60_64;
            } else {
                v17 = 0;
            }
            sub_142638ed0(((struct s_1400016d0_33 *)(v10)), ((struct class_1462e6510 *)(v7)), v17);
            v13 = *(uint32_u *)v11;
        }
        v18 = (struct s_141e95660_38 *)sub_144fa1860(v13);
        if (v18 != NULL) {
            v18->f0xe44_8 = v18->f0xe44_8 & 0xfe;
            sub_141154fd0(((struct s_14012ffe0_33 *)(v18)));
            v13 = *(uint32_u *)v11;
        }
        if ((uint8_t)sub_144e23920(v13) != 0) {
            if (sub_144dd7510(v13) == 0) {
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v19 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_a8[32] = v19;
                *(ptr_u *)local_a8 = local_a8;
                *(uint32_u *)&local_a8[8] = 19;
                *(uint32_u *)&local_a8[24] = 0;
                *(uint8_t *)&local_a8[28] = 0;
                *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
                *(uint32_u *)&local_a8[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v10)), ((struct s_1403315c0_1 *)(local_a8))) != 0) {
                    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v11) != 0) {
                        v20 = (struct class_146659830 *)sub_144631af0(1000, 0);
                        v21 = (struct class_146714550 *)sub_140871a00();
                        if (v21 != NULL) {
                            ((struct class_146209880 *)((struct class_146209880 *)v21))->ctor();
                            v21->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                            v21->f0x10_32 = 344;
                            v21->f0xa0_16 = 0;
                            v21->f0xa8_64 = (uint64_t)v20;
                            v22 = *(uint32_u *)v11;
                        } else {
                            v22 = *(uint32_u *)v11;
                            v21 = NULL;
                        }
                        sub_140871790(v22, v21);
                    }
                    v23 = (struct s_141e95660_40 *)sub_144e63d10(*(uint32_u *)v11);
                    if (v23 != NULL) {
                        v24 = *(uint64_u *)&g_146df5b88;
                        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                        *(uint64_u *)&g_146df5b88 = v26;
                        v27 = insert128(__clobbered_xmm3, as_u32(f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v26 & 0x7fff), -0.25f)), 0, 32);
                        v28 = v_shuffle32x4(v_shuffle32x4(v27, insert128(__clobbered_xmm3, as_u32(f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v25 & 0x7fff), -0.25f)), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = rsqrtps(v31);
                        local_48 = v_fmul32x4(v_shuffle32x4(v28, v27, 0, 1, 2, 4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                        sub_1459dbb80(v23->f0x8_64, &local_48);
                    }
                }
            }
        }
    }
    if ((~*(uint32_u *)(((char *)(v10)) + 164) & 0x7ffe) != 0) {
        v33 = *(uint32_u *)(((char *)(v10)) + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v33, v33 >> 16) != 0) {
            sub_143be5b50(a1, 5);
        }
    }
    if ((uint8_t)sub_1411693a0(*(uint32_u *)v8, 10) != 0) {
        sub_143be5b50(a1, 11);
    }
    v34 = a1->f0x58_8 & 0x10;
    v35 = 1;
    *(uint8_t *)local_a8 = v34 == 0;
    if (v34 == 0) {
        v36 = a1->f0x10_32;
        if (((uint8_t)v36 & 1) == 0) {
            v37 = v36;
        } else {
            if ((uint8_t)sub_145da9df0(a1, ((struct s_1400016d0_33 *)(v10))) != 0) {
                *(uint8_t *)local_a8 = 0;
                goto L_b41;
            }
            v37 = a1->f0x10_32;
        }
        if ((v37 & 2) != 0) {
            v35 = (uint8_t)sub_143be9070(a1, ((struct s_140001440_32 *)(v10)), local_a8);
        } else {
            v35 = 0;
        }
    }
L_b41:
    v38 = v35;
    v39 = v35 != 0 ? v38 : (((uint8_t)a1->f0x10_32 & 8) == 0 ? v38 : 1);
    if ((uint8_t)v39 != 0) {
        v40 = v39;
    } else if ((uint8_t)sub_141169360(a1) == 0) {
        v40 = v39;
    } else {
        v41 = *(uint32_u *)v11;
        local_58 = *(uint128_t *)(((char *)(v10)) + 112);
        v40 = (uint8_t)sub_1411dc040(a1, &local_58, v41) == 0 ? v39 : 1;
    }
    if ((a1->f0x59_8 & 0x20) != 0) {
        if (v40 == 0) {
            local_68 = *(uint128_t *)(((char *)(v7)) + 112);
            v40 = (uint8_t)sub_143be9280(a1, &local_68, ((struct s_1400016d0_33 *)(v10))) != 0 ? (uint32_t)v40 : 1;
        }
        sub_143be6680(a1, 13, 0);
    }
    if (v40 != 0) {
        v42 = a1->f0x58_32;
        if (((uint8_t)v42 & 0x40) == 0) {
            if (*(uint8_t *)local_a8 != 1) {
                v43 = v42;
            } else {
                sub_143be69e0(a1, ((struct s_1400016d0_33 *)(v10)), 0);
                v43 = a1->f0x58_32;
            }
            sub_143be8e90(a1, (uint8_t)((v43 & 0x10) >> 4), 0);
        }
    }
    sub_145efad60(a1, 4);
    v44 = (struct s_141e95660_41 *)sub_1450bb780(*(uint32_u *)v8);
    if (v44 != NULL) {
        VCALL(v44, 59)(v44, 0, 0, 0);
        sub_1415a7a10(v44->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    return;
}
