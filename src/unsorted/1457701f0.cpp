#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457701f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/14111fb20.h"
#include "unsorted/141219100.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141705400.h"
#include "unsorted/141ddf9a0.h"
#include "unsorted/141fcff80.h"
#include "unsorted/142c16750.h"
#include "unsorted/144da2360.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145335670.h"
#include "unsorted/1455db8cc.h"

void sub_1457701f0(struct s_1457701f0_0 *a1, struct s_1457702e0_0 *a2)
{
    uint64_t v1, v4;
    struct s_1457701f0_33 *v2;
    uint16_t v3, v5;
    uint32_t v6;
    struct s_1457701f0_34 *v7;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), *(uint32_u *)(a1->f0x188_64 + 160))));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x268_16;
    if (v3 == 0) {
        sub_145770350(a2); return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint32_u *)(a1->f0x280_64 + (v4 << 2));
        if (v2->f0x10_32 <= v6) goto continue_b8;
        v7 = ((struct class_1462e68f0 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v6 << 3))));
        if (v7 != NULL && v7->f0x30_8 == 4) {
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v7))->vf15(((struct s_1402452f0_33 *)(&local_48)));
            local_58 = local_48;
            sub_145335670(&local_58, &local_60);
            sub_1457702e0(a2, local_60);
            v5 = a1->f0x268_16;
        }
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    sub_145770350(a2); return;
}

void sub_1457702e0(struct s_1457702e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x2f_8 == 0) {
        v1 = a1->f0x14_32;
        if (v1 == a1->f0x10_32) {
            sub_141fcff80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x14_32;
        } else {
            v2 = v1;
        }
        v3 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}

void sub_145770350(struct s_145770350_0 *a1)
{
    uint32_t v1, v10, v13, v15, v16, v17, v18, v19, v20, v21, v23, v26, v27, v28, v29, v30, v31, v33,
        v35;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v37;
    struct s_145770350_33 *v7;
    struct s_145770350_34 *v8, *v41;
    uint16_t v9, v36;
    uint128_t v11;
    float v12;
    struct s_1405e8200_0 *v14;
    uint8_t v22, v25, v32, v34, v38, v39;
    struct s_141219100_0 *v24;
    struct s_14111ffa0_0 *v40;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[36];
    uint8_t local_98[12];
    uint8_t local_8c[20];

    a1->f0x2f_8 = 1;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = (uint64_t)v1 << 3;
        *(uint64_u *)&local_8c[12] = a1->f0x18_64;
        v4 = *(ptr_u *)v2;
        *(uint64_u *)&local_bc[12] = v3;
        v5 = ((char *)(v4)) + 5192;
        *(ptr_u *)&local_bc[28] = v5;
        v6 = 0;
        for (;;) {
            v7 = (struct s_145770350_33 *)sub_14135ee10(*(uint64_u *)(*(uint64_u *)&local_8c[12] + v6));
            if (v7 != NULL) {
                v7->f0x22_8 = v7->f0x22_8 | 0x40;
                v8 = (struct s_145770350_34 *)a1->f0x8_64;
                if (v8 != NULL) {
                    v9 = v8->f0xee_16;
                    *(uint64_u *)&local_bc[20] = v6;
                    v10 = v8->f0x34_32;
                    __unknown("unlifted vcvtph2ps",   v9,   &v11);
                    if (0.0f > as_f32((uint32_t)v11)) {
                        v12 = as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    } else {
                        v12 = as_f32((uint32_t)v11);
                    }
                    local_d0 = (uint64_t)v7;
                    if (!(1e-6f >= v12)) {
                        v13 = a1->f0x28_32;
                        if (v13 == 4) {
                            sub_141ddf9a0(((struct class_146303640 *)(local_d0)), v11, 1, 2);
                        } else if (v13 == 3) {
                            sub_142c17fc0(((struct class_146303640 *)(local_d0)), v11, 1, 2);
                        } else {
                            v14 = (struct s_1405e8200_0 *)local_d0;
                            if (v13 == 2) {
                                sub_1405e8200(v14, v11, 1, 2);
                            }
                        }
                    } else {
                        sub_14135fea0(v7, 1, 2);
                    }
                    sub_141705400(((struct s_140005030_32 *)(local_bc)));
                    *(uint32_u *)&local_bc[8] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v5 != 0) {
                        v15 = *(uint32_u *)&local_bc[8];
                    } else {
                        v15 = 0;
                    }
                    v16 = *(uint32_u *)&local_bc[4];
                    v17 = *(uint32_u *)(a1->f0x8_64 + 52);
                    v18 = movemask32x8(v_eq32x8(and256(v_shuffle32x8(zext256_32(v17), zext256_32(v17), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146166800), *(v256_u *)&g_146166820));
                    v19 = ((uint32_t)((v17 & 0x200200) == 512) << 9) | (((uint32_t)((v17 & 0x200100) == 256) << 8) | (((uint32_t)((v17 & 0x200080) == 128) << 7) | (((v16 & 0xffb0003d) ^ ((uint32_t)((uint8_t)v16 ^ ((uint8_t)v10 & ((v10 & 0x280000) != 0x80000))) & 1)) | ((uint32_t)((v17 & 0x200040) == 64) << 6)))) | (((uint32_t)((v17 & 0x200800) == 2048) << 11) | ((uint32_t)((v17 & 0x200400) == 1024) << 10));
                    v20 = *(uint32_u *)local_bc | 0x4fffc3;
                    *(uint32_u *)local_bc = v20;
                    v21 = v19 | ((uint32_t)((uint8_t)v18 >> 7) << 12) | ((uint32_t)(((uint8_t)v18 & 0x40) >> 6) << 13) | (((uint32_t)(((uint8_t)v18 & 0x10) >> 4) << 15) | ((uint32_t)(((uint8_t)v18 & 0x20) >> 5) << 14)) | (((uint32_t)(((uint8_t)v18 & 2) >> 1) << 18) | (((uint32_t)(((uint8_t)v18 & 4) >> 2) << 17) | ((uint32_t)(((uint8_t)v18 & 8) >> 3) << 16))) | ((v17 & 0x400000) | (((v18 & 1) << 19) | (v17 & 2)));
                    *(uint32_u *)&local_bc[4] = v21;
                    *(uint32_u *)&local_bc[8] = v15 & 0xffb0003c;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)local_8c = *(uint32_u *)local_bc;
                        if (v22 != 0) {
                            v23 = *(uint32_u *)&local_bc[4];
                            v3 = *(uint64_u *)&local_bc[12];
                            v6 = *(uint64_u *)&local_bc[20];
                            v24 = (struct s_141219100_0 *)local_d0;
                            v5 = *(ptr_u *)&local_bc[28];
                            *(uint32_u *)&local_8c[4] = v23;
                        } else {
                            sub_1455db994();
                            v3 = *(uint64_u *)&local_bc[12];
                            v5 = *(ptr_u *)&local_bc[28];
                            v6 = *(uint64_u *)&local_bc[20];
                            v24 = (struct s_141219100_0 *)local_d0;
                            v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_8c[4] = *(uint32_u *)&local_bc[4];
                            if (v25 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint32_u *)local_8c = v20;
                        v26 = v21;
                        v3 = *(uint64_u *)&local_bc[12];
                        v6 = *(uint64_u *)&local_bc[20];
                        v24 = (struct s_141219100_0 *)local_d0;
                        v5 = *(ptr_u *)&local_bc[28];
                        *(uint32_u *)&local_8c[4] = v26;
                    }
                    *(uint32_u *)&local_8c[8] = *(uint32_u *)&local_bc[8];
                    sub_141360120(v24, 5, ((struct s_1401ba120_1 *)(local_8c)), 0);
                    sub_141705400(((struct s_140005030_32 *)(local_c8)));
                    *(uint32_u *)&local_c8[8] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v5 != 0) {
                        v27 = *(uint32_u *)&local_c8[8];
                    } else {
                        v27 = 0;
                    }
                    v28 = *(uint32_u *)(a1->f0x8_64 + 56);
                    v29 = *(uint32_u *)&local_c8[4] & 0xfdffffbc;
                    v30 = *(uint32_u *)local_c8 | 0x2000043;
                    *(uint32_u *)local_c8 = v30;
                    v31 = (v28 & 0x2000043) | v29;
                    *(uint32_u *)&local_c8[4] = v31;
                    *(uint32_u *)&local_c8[8] = v27 & 0xfdffffbc;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)local_98 = *(uint32_u *)local_c8;
                        if (v32 != 0) {
                            v33 = *(uint32_u *)&local_c8[4];
                            v24 = (struct s_141219100_0 *)local_d0;
                            v6 = *(uint64_u *)&local_bc[20];
                            v3 = *(uint64_u *)&local_bc[12];
                            v5 = *(ptr_u *)&local_bc[28];
                            *(uint32_u *)&local_98[4] = v33;
                        } else {
                            sub_1455db994();
                            v3 = *(uint64_u *)&local_bc[12];
                            v5 = *(ptr_u *)&local_bc[28];
                            v6 = *(uint64_u *)&local_bc[20];
                            v24 = (struct s_141219100_0 *)local_d0;
                            v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_98[4] = *(uint32_u *)&local_c8[4];
                            if (v34 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint32_u *)local_98 = v30;
                        v35 = v31;
                        *(uint32_u *)&local_98[4] = v35;
                    }
                    *(uint32_u *)&local_98[8] = *(uint32_u *)&local_c8[8];
                    sub_14135feb0(v24, 3, ((struct s_140005a50_0 *)(local_98)), 0);
                    v36 = a1->f0x2c_16;
                    if (v36 == 0) {
                        v37 = v36;
                    } else {
                        if (((uint8_t)v36 & 4) != 0) {
                            sub_141219100(v24, 2);
                            v37 = a1->f0x2c_16;
                        } else {
                            v37 = v36;
                        }
                        if (((uint8_t)v37 & 8) != 0) {
                            sub_141219100(v24, 3);
                            v37 = a1->f0x2c_16;
                        }
                        if (((uint8_t)v37 & 0x10) != 0) {
                            sub_141219100(v24, 4);
                            v37 = a1->f0x2c_16;
                        }
                        if (((uint8_t)v37 & 0x40) != 0) {
                            sub_141219100(v24, 6);
                            v37 = a1->f0x2c_16;
                        }
                        if ((int8_t)v37 < 0) {
                            sub_141219100(v24, 7);
                            v37 = a1->f0x2c_16;
                        }
                        if ((v37 >> 8) & 1) {
                            sub_141219100(v24, 8);
                            v37 = a1->f0x2c_16;
                        }
                        if ((v37 >> 9) & 1) {
                            sub_141219100(v24, 9);
                            v37 = a1->f0x2c_16;
                        }
                        if ((v37 >> 10) & 1) {
                            sub_141219100(v24, 10);
                            v37 = a1->f0x2c_16;
                        }
                        if ((v37 >> 11) & 1) {
                            ((void (*)(FD_ANYARGS))sub_141219100)(v24, 11,   &v37);
                        }
                    }
                    v38 = a1->f0x2e_8;
                    if (v38 != 0) {
                        if ((v38 & 2) == 0) {
                            v39 = v38;
                        } else {
                            sub_14111ffa0(((struct class_146303640 *)(local_d0)), 1);
                            v39 = a1->f0x2e_8;
                        }
                        if ((v39 & 4) != 0) {
                            sub_14111ffa0(((struct class_146303640 *)(local_d0)), 2);
                            v39 = a1->f0x2e_8;
                        }
                        v3 = *(uint64_u *)&local_bc[12];
                        v5 = *(ptr_u *)&local_bc[28];
                        v6 = *(uint64_u *)&local_bc[20];
                        v40 = (struct s_14111ffa0_0 *)local_d0;
                        if ((v39 & 0x10) != 0) {
                            sub_14111ffa0(v40, 4);
                        }
                    }
                }
            }
            v6 = v6 + 8;
            if (v3 == v6) break;
        }
    }
    v41 = (struct s_145770350_34 *)a1->f0x8_64;
    if (v41 != NULL) {
        VCALL(v41, 0)(v41, 1);
        a1->f0x8_64 = 0;
    }
    return;
}
