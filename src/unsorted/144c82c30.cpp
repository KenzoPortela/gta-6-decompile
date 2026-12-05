#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c82c30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/1400053d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140696050.h"
#include "unsorted/1407fff00.h"
#include "unsorted/14084ab70.h"
#include "unsorted/140a83ca0.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/141589d40.h"
#include "unsorted/141747600.h"
#include "unsorted/1419a22c0.h"
#include "unsorted/14210f750.h"
#include "unsorted/14210f780.h"
#include "unsorted/142126a20.h"
#include "unsorted/142504490.h"
#include "unsorted/142507760.h"
#include "unsorted/142969810.h"
#include "unsorted/142e7e9b0.h"
#include "unsorted/142e7eb50.h"
#include "unsorted/143d38a20.h"
#include "unsorted/144c82ab0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145227760.h"
#include "unsorted/1453c0060.h"
#include "unsorted/1455db8cc.h"

void class_14670e7e0::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_144c82c30_33 *v1;
    struct s_144c82c30_34 *v2, *v7, *v34, *v70;
    uint32_t v3, v5, v11, v13, v15, v16, v20, v22, v23, v35, v36, v44, v46, v47, v51, v53, v54, v62, v64,
        v65, v72, v77;
    struct s_144c82c30_35 *v4;
    v256_t v6;
    float v8, v40, v71;
    struct s_144c82c30_38 *v9;
    struct s_144c82c30_39 *v10;
    uint64_t v12, v17, v18, v32, v37, v38, v58, v60, v61, v74, v75, v76, v81;
    struct s_144c82c30_47 *v14;
    struct s_144c82c30_48 *v19;
    struct s_144c82c30_49 *v21;
    struct s_144c82c30_43 *v24;
    struct s_144c82c30_50 *v25;
    int32_t v26, v29, v30, v56;
    uint128_t v27, v28, v59;
    struct s_144c82c30_45 *v31, *v39, *v43, *v57;
    struct s_1400affa0_1 *v33;
    struct s_144c82c30_55 *v41;
    struct s_144c82c30_56 *v42;
    struct s_144c82c30_53 *v45;
    void *v48, *v55, *v66;
    struct s_1407fff00_1 *v49;
    struct s_1400aec80_0 *v50;
    struct s_144c82c30_42 *v52;
    struct s_144c82c30_51 *v63;
    struct s_140696050_0 *v67;
    struct s_143d38a20_0 *v68;
    struct s_142505950_0 *v69;
    struct s_144c82c30_59 *v73;
    struct s_144c82c30_60 *v78;
    struct s_144c82c30_61 *v79;
    struct s_144c82c30_62 *v80;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[4];
    uint32_t local_294;
    uint8_t local_290[8];
    uint8_t local_288[272];
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[58];

    if (((a2 != NULL) & (a3 == 6)) != 1) {
        return;
    }
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_174);
    sub_1402499a0(a2, &local_170, local_174, 1, 0);
    v1 = (struct s_144c82c30_33 *)local_170;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 17)(v1)   == 0) {
        return;
    }
    v2 = (struct s_144c82c30_34 *)this->f0x8_64;
    v3 = v2->f0x48_32;
    v4 = (struct s_144c82c30_35 *)sub_144dd0bd0(v1->f0x110_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v3 - 15;
    if (v5 <= 5) {
        switch ((uint64_t)v5) {
        case 0:
            v6 = *(v256_t *)&g_14615da40;
            *(uint64_u *)local_288 = 0;
            *(v256_u *)&local_288[8] = v6;
            *(uint64_u *)&local_288[40] = 0xbf800000;
            *(uint64_u *)&local_288[48] = 0xbf800000bf800000;
            *(uint64_u *)&local_288[56] = 0xffffffff00000000;
            *(uint32_u *)&local_288[64] = 0x1010001;
            *(uint16_u *)&local_288[68] = 0;
            *(uint8_t *)&local_288[70] = 0;
            *(uint64_u *)&local_288[72] = 0xbf800000bf800000;
            *(uint32_u *)&local_288[80] = 0xbf800000;
            *(v256_u *)&local_288[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[108] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_288[140] = 0xffffff;
            *(uint16_u *)&local_288[148] = 0;
            *(uint32_u *)&local_288[152] = 0xffffffff;
            *(uint64_u *)&local_288[156] = 0x3f80000000000000;
            *(uint32_u *)&local_288[164] = 0xffffffff;
            *(uint64_u *)&local_288[184] = 0;
            *(uint128_u *)&local_288[168] = 0;
            *(uint64_u *)&local_288[192] = 0x3f800000bf800000;
            *(uint64_u *)&local_288[200] = 0x3d4ccccdbf800000;
            *(uint64_u *)&local_288[208] = 0xbf80000040200000;
            *(uint128_u *)&local_288[216] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint128_u *)&local_288[232] = 0;
            }
            v7 = (struct s_144c82c30_34 *)this->f0x8_64;
            *(uint32_u *)&local_288[32] = v7->f0x4c_32;
            v8 = v7->f0x50_f32;
            if (v8 > 0.0f) {
                *(float_u *)&local_288[48] = v8;
            }
            v9 = (struct s_144c82c30_38 *)sub_1419a2c20(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct s_1400aec80_1 *)(local_288)));
            if (v9 == NULL) {
                v1->f0x198_32 = 0x1ffff;
            } else {
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v1->f0x198_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                v12 = *(uint64_u *)(((char *)(sub_1453c0100(v9->f0x9c_32))) + 24) + 444;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xef;
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf60_off1(3, 0, 0);
            }
            break;
        case 1:
            v13 = v1->f0x198_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0) {
                    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                        v17 = v14->f0x0_64;
                        if (v17 != 0) {
                            v18 = v15 * v14->f0x8_32;
                            goto L_b40;
                        }
                    }
                }
            }
            sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_178);
            sub_140240750(a2, local_288, local_178, 1, 0);
            v19 = ((struct s_142126a20_32 *)(*(ptr_u *)local_288));
            if (v19 == NULL) break;
            if ((uint8_t)VCALL(v19, 17)(v19)   == 0) break;
            v20 = v19->f0x198_32;
            if (v20 == 0x1ffff) break;
            v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) break;
            v17 = v21->f0x0_64;
            if (v17 == 0) break;
            v18 = v22 * v21->f0x8_32;
            v2 = (struct s_144c82c30_34 *)this->f0x8_64;
        L_b40:
            v24 = (struct s_144c82c30_43 *)(v17 + v18);
            v25 = (struct s_144c82c30_50 *)sub_1453c0100(v24->f0x9c_32);
            if (f32_to_i32_trunc(v2->f0x5c_f32) != 999) {
                v26 = f32_to_i32_trunc(v2->f0x58_f32);
                if (v26 == 555) {
                    v27 = u128(0x3e9db22dbdc28f5c, 0x3e9db22d);
                } else {
                    v27 = 0;
                }
                if (v26 != 555) {
                    v28 = 0;
                } else {
                    v28 = u128(0x3e9db22d3dc28f5c, 0x3e9db22d);
                }
                v29 = f32_to_i32_trunc(v2->f0x4c_f32);
                v30 = f32_to_i32_trunc(v2->f0x50_f32);
                *(uint64_u *)&local_288[264] = v25->f0x18_64;
                *(uint64_u *)local_288 = 0xbf800000bf800000;
                *(uint32_u *)&local_288[8] = 0xbf800000;
                *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_288[42] = 0;
                *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
                *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
                *(uint128_t *)&local_288[80] = 0;
                *(uint8_t *)&local_288[96] = 0;
                *(uint64_u *)&local_288[100] = 0x3f800000;
                *(uint64_u *)&local_288[112] = 0;
                *(uint32_u *)&local_288[120] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_294 = v30;
                *(uint32_u *)&local_288[124] = 0;
                local_118 = 0;
                local_128 = v28;
                sub_1400affa0(((struct s_1400aff80_0 *)(local_108)), v4, (uint32_t)v29, &local_128, ((uint64_t)(&local_118)), 0);
                v31 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_288[264]));
                v32 = ((uint64_t)(v30 != 1) | 0x20000) << 32;
                sub_141596de0(v31, ((struct s_140088f00_0 *)(local_290)), 0, v32, ((uint64_t)(local_108)), ((uint64_t)(local_288)), 0);
                v33 = (struct s_1400affa0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
                if (v33 == NULL) goto L_b79;
                v34 = (struct s_144c82c30_34 *)this->f0x8_64;
                if (v34->f0x64_32 == 0) goto L_b79;
                v35 = v34->f0x60_32;
                *(uint64_u *)local_288 = 0xbf800000bf800000;
                *(uint32_u *)&local_288[8] = 0xbf800000;
                *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_288[42] = 0;
                *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
                *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
                *(uint128_t *)&local_288[80] = 0;
                *(uint8_t *)&local_288[96] = 0;
                *(uint64_u *)&local_288[100] = 0x3f800000;
                *(uint64_u *)&local_288[112] = 0;
                *(uint32_u *)&local_288[120] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(ptr_u *)&local_288[256] = v33;
                    sub_1455db994();
                    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_288[256]));
                }
                *(uint32_u *)&local_288[124] = 0;
                local_138 = 0;
                local_148 = v27;
                sub_1400affa0(((struct s_1400aff80_0 *)(local_108)), v33, v35, &local_148, ((uint64_t)(&local_138)), 0);
                v36 = local_294;
                *(uint8_t *)local_2a8 = 0;
                local_2b8 = (uint64_t)local_108;
                local_2b0 = (uint64_t)local_288;
                v37 = (uint64_t)local_290;
                v38 = v36 == 1 ? (uint64_t)0x2000100000000 : 0x2000000000000;
                v39 = v31;
                sub_141596de0(v31, ((struct s_140088f00_0 *)(v37)), 0, v38, local_2b8, local_2b0, *(uint32_u *)local_2a8);
                v31 = v39;
                goto L_b79;
            }
            break;
        case 2:
            if (v4->f0x30_8 == 3) {
                v40 = v2->f0x4c_f32;
                if (f32_to_i32_trunc(v40) != 9999) {
                    if (!(v40 > 2222.0f)) {
                        if (!(v40 > 10.0f)) {
                            v41 = (struct s_144c82c30_55 *)sub_144f03110(v4->f0x9c_32);
                            if (v41 != NULL) {
                                v42 = (struct s_144c82c30_56 *)v41->f0x38_64;
                                if (v42 != NULL && v40 > 1.0f) {
                                    v43 = (struct s_144c82c30_45 *)sub_142e7e9b0(v42->f0x10_32);
                                    sub_14210f750(v43);
                                }
                            }
                        } else if (!(v40 > 20.0f)) {
                            sub_14084b780(v1);
                        } else {
                            v44 = v1->f0x198_32;
                            if (v44 != 0x1ffff) {
                                v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v46 = v44 & 0x1ffff;
                                v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                                if ((~v47 & v45->f0x30_32) == 0) {
                                    if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                                        v48 = (void *)v45->f0x0_64;
                                        if (v48 != NULL) {
                                            v49 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v48)) + v46 * v45->f0x8_32 + 156)))) + 24)));
                                            sub_14210f750(v49);
                                            if (*(float_u *)(this->f0x8_64 + 76) > 30.0f) {
                                                sub_14210f780(v49, &local_158, 0x100003f000000);
                                                v50 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
                                                local_168 = v_fadd32x4(local_158, u128(0xbf800000, 0x0));
                                                sub_1407fff00(v50, v49, &local_158, &local_168, 0x3da3d70a, 0x3da3d70a, 0x41400000, 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v51 = v1->f0x198_32;
                    if (v51 != 0x1ffff) {
                        v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v53 = v51 & 0x1ffff;
                        v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                        if ((~v54 & v52->f0x30_32) == 0 && (v54 & 0x7fe0000) == (v51 & 0xfffe0000)) {
                            v55 = (void *)v52->f0x0_64;
                            if (v55 != NULL) {
                                v56 = f32_to_i32_trunc(v2->f0x50_f32);
                                v24 = ((struct class_1462e6510 *)(((char *)(v55)) + v53 * v52->f0x8_32));
                                v57 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v24->f0x9c_32))) + 24)));
                                *(uint64_u *)local_288 = 0xbf800000bf800000;
                                *(uint32_u *)&local_288[8] = 0xbf800000;
                                *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_288[42] = 0;
                                *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
                                *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
                                *(uint8_t *)&local_288[96] = 0;
                                *(uint128_t *)&local_288[80] = 0;
                                *(uint64_u *)&local_288[100] = 0x3f800000;
                                *(uint64_u *)&local_288[112] = 0;
                                *(uint32_u *)&local_288[120] = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v2 = (struct s_144c82c30_34 *)this->f0x8_64;
                                }
                                *(uint32_u *)&local_288[124] = 0;
                                v58 = v2->f0x58_64;
                                v59 = v2->f0x54_32;
                                local_2b0 = (uint64_t)local_288;
                                local_2b8 = (uint64_t)local_108;
                                *(uint8_t *)local_2a8 = 0;
                                *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(insert128(v59, v58, 64, 64), (uint128_t)v58, 0, 2, 5, 7), v59, 0, 1, 2, 4);
                                *(uint64_u *)&local_108[48] = 0xffffffff00000000;
                                *(v256_u *)&local_108[16] = v256(0, 0, 0, 0);
                                *(uint16_u *)&local_108[56] = 0;
                                v60 = (uint64_t)local_290;
                                v61 = ((uint64_t)(v56 != 1) | 0x20000) << 32;
                                v31 = v57;
                                sub_141596de0(v57, ((struct s_140088f00_0 *)(v60)), 0, v61, local_2b8, local_2b0, *(uint32_u *)local_2a8);
                                goto L_b79;
                            }
                        }
                    }
                }
            }
            break;
        case 3: case 4:
            break;
        case 5:
            if (v4->f0x30_8 != 2) {
                v62 = v1->f0x198_32;
                if (v62 != 0x1ffff) {
                    v63 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v64 = v62 & 0x1ffff;
                    v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                    if ((~v65 & v63->f0x30_32) == 0 && (v65 & 0x7fe0000) == (v62 & 0xfffe0000)) {
                        v66 = (void *)v63->f0x0_64;
                        if (v66 != NULL) {
                            v67 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v66)) + v64 * v63->f0x8_32 + 156)))) + 24)));
                            *(uint16_u *)&local_288[16] = 0;
                            *(uint128_t *)local_288 = 0;
                            sub_140a83ca0(v67, 0, ((struct s_140a83ca0_2 *)(local_288)), 0.0);
                            *(uint16_u *)&local_288[16] = 0;
                            *(uint128_t *)local_288 = 0;
                            sub_140a83ca0(v67, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_288)), 0.0);
                        }
                    }
                }
            } else {
                v68 = (struct s_143d38a20_0 *)sub_14518cf60(v4->f0x9c_32);
                if (v68 != NULL) {
                    v69 = (struct s_142505950_0 *)sub_143d38a20(v68);
                    if (v69 != NULL) {
                        v70 = (struct s_144c82c30_34 *)this->f0x8_64;
                        v71 = v70->f0x4c_f32;
                        if (v71 > 40.0f) {
                            if (42.0f > v71) {
                                sub_142507760(v69, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(f32_to_i32_trunc(v70->f0x50_f32) != 0));
                                break;
                            }
                        }
                        if (v71 > 30.0f) {
                            if (32.0f > v71) break;
                        }
                        if (!(v71 > 20.0f)) {
                            sub_142507390(v69);
                        } else if (!(22.0f > v71)) {
                            sub_142507390(v69);
                        }
                    }
                }
            }
            break;
        default:
            __unreachable();
        }
    }
L_b81:
    if (v4->f0x30_8 != 3) {
        return;
    }
    v72 = v4->f0x9c_32;
    v73 = (struct s_144c82c30_59 *)sub_144e726b0(v72);
    if (v3 == 7) {
        if (!(*(float_u *)(this->f0x8_64 + 76) > 10.0f)) {
            v74 = sub_144ef6280(v72) + 24;
            *(uint8_t *)v74 = *(uint8_t *)v74 | 0x80;
        }
    } else if (v3 == 8) {
        v75 = sub_144ef6280(v72) + 24;
        *(uint8_t *)v75 = *(uint8_t *)v75 & 0x7f;
    } else {
        if (v3 != 12) {
            if ((v3 & 0xfffffffe) != 12) {
                if (v3 == 6) {
                    v73->f0x10_8 = v73->f0x10_8 | 2;
                    v73->f0x3bd_8 = f32_to_i32_trunc(*(float_u *)(this->f0x8_64 + 76));
                    return;
                }
                if (v3 != 14) {
                    return;
                }
                v76 = sub_144ef6280(v72) + 27;
                *(uint8_t *)v76 = *(uint8_t *)v76 & 0x7f;
                return;
            }
            v77 = v72;
        } else if (f32_to_i32_trunc(*(float_u *)(this->f0x8_64 + 80)) != 2002) {
            v77 = v72;
        } else {
            v78 = (struct s_144c82c30_60 *)sub_144f03110(v72);
            if (v78 == NULL) {
                v77 = v72;
            } else {
                v79 = (struct s_144c82c30_61 *)v78->f0x38_64;
                if (v79 == NULL) {
                    v77 = v72;
                } else {
                    sub_142e7eb50(v79->f0x10_32);
                    v80 = (struct s_144c82c30_62 *)sub_142e7e9b0(*(uint32_u *)(v78->f0x38_64 + 16));
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)*(uint64_u *)(v80->f0xb0_64 + 72)))->class_14633e180__vf60_off1(3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                    v80->f0x1bc_8 = v80->f0x1bc_8 | 0x10;
                    v77 = v4->f0x9c_32;
                }
            }
        }
        v81 = sub_144ef6280(v77) + 27;
        *(uint8_t *)v81 = *(uint8_t *)v81 | 0x80;
        sub_142969810(((struct s_140a39a50_33 *)(v73)), (uint8_t)f32_to_i32_trunc(*(float_u *)(this->f0x8_64 + 76)));
    }
    return;
L_b79:
    v31->f0x1bc_8 = v31->f0x1bc_8 | 0x10;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v24))->class_14633e180__vf60_off1(3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    sub_14210f750(v31);
    goto L_b81;
}
