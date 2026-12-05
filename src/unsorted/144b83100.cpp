#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b83100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140434c00.h"
#include "unsorted/140810f10.h"
#include "unsorted/140b9df60.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140c7d270.h"
#include "unsorted/140f22120.h"
#include "unsorted/1412eab00.h"
#include "unsorted/1413071c0.h"
#include "unsorted/1414ec640.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/1418dc5e0.h"
#include "unsorted/141d2c0b0.h"
#include "unsorted/141d2c210.h"
#include "unsorted/1422380a0.h"
#include "unsorted/142bd0070.h"
#include "unsorted/142c252e0.h"
#include "unsorted/1430da650.h"
#include "unsorted/144b82fc0.h"
#include "unsorted/144b83020.h"
#include "unsorted/144b84000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/145404590.h"
#include "unsorted/145895290.h"
#include "unsorted/145ace250.h"
#include "unsorted/145ace430.h"
#include "unsorted/145d2b790.h"

int32_t class_1466e17f0::vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4)
{
    struct s_144e4e3b0_3 *v1, *v3, *v4;
    uint32_t v2, v5, v6, v8, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v33,
        v37, v38;
    struct s_144b83100_32 *v7;
    void *v9, *v14, *v24;
    uint128_t v11, v15, v21, v25;
    uint64_t v30, v31, v32, v34;
    struct s_144b83100_33 *v35;
    struct s_144b83100_34 *v36;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[96];

    *(uint32_u *)a4 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint128_t *)&local_98[16] = 0;
    local_c0 = 0x3f000000;
    *(uint64_u *)local_b8 = 3;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f80000000000000;
    *(uint64_u *)&local_98[48] = 0;
    *(uint128_t *)&local_98[64] = 0;
    *(uint32_u *)&local_98[80] = 0x7f7fffff;
    *(uint64_u *)&local_98[88] = 0;
    if ((uint8_t)sub_141d2c0b0(((struct class_1466e14f0 *)(this)), ((struct s_141d2c210_0 *)(local_98)), a3) == 0) {
        v1 = (struct s_144e4e3b0_3 *)this->vt->vf11(this, a3, 1);
        if (v1 == NULL) {
            v2 = 0;
            goto L_b31;
        }
        v3 = v1;
        v4 = v1;
    } else {
        *(uint32_u *)a4 = *(uint32_u *)&local_98[8];
        if ((uint8_t)sub_1422380a0(((void *)(a3->f0x498_64)), ((uint64_t)(&local_c0)))   == 0) {
            v1 = ((struct class_14667eb80 *)(*(ptr_u *)&local_98[88]));
            *(ptr_u *)&local_b8[8] = v1;
            *(ptr_u *)&local_b8[16] = v1;
            *(ptr_u *)&local_b8[24] = v1;
            v3 = v1;
            v4 = v1;
        } else {
            v5 = this->f0x48_32;
            if (v5 != 0) {
                v6 = this->f0x4c_32;
                if (v6 != 0) {
                    v7 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v8 = v7->f0x20_32;
                    if (v8 != 0) {
                        v9 = (void *)v7->f0x28_64;
                        v10 = v8 - 1;
                        v11 = (uint8_t)v5 & 0x7f;
                        v12 = v5 >> 7;
                        for (;;) {
                            v13 = v12 & v10;
                            v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
                            v15 = *(uint128_t *)v14;
                            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v16 != 0) {
                                v17 = (uint16_t)v16;
                                do {
                                    v18 = ctz32(v17);
                                    if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) == v5) {
                                        v19 = v18 | (v13 << 4);
                                        goto break_b16;
                                    }
                                    v20 = (v17 - 1) & v17;
                                    v17 = v20;
                                } while (v17 != 0);
                            }
                            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                                v19 = 0xffffffff;
                                break;
                            }
                            v12 = v13 + 1;
                        }
                    break_b16:
                        v21 = (uint8_t)v6 & 0x7f;
                        v22 = v6 >> 7;
                        for (;;) {
                            v23 = v22 & v10;
                            v24 = ((char *)(v9)) + (uint64_t)v23 * 272;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v26 != 0) {
                                v27 = (uint16_t)v26;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(((char *)(v24)) + 16 + (v28 << 4)) != v6) goto continue_144b8330d;
                                    if (v19 == -1) goto break_b28;
                                    v29 = (v23 << 4) | v28;
                                    if (v29 == -1) goto break_b28;
                                    local_bc = *(uint32_u *)local_98;
                                    v30 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)((v19 != -1 ? ((v19 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v9) + 16 : 0) + 4)), &local_bc)));
                                    v31 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v9)) + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 20)), &local_bc)));
                                    if (v30 == 0 || v31 == 0) goto break_b28;
                                    v32 = *(uint64_u *)&local_98[88];
                                    *(uint64_u *)&local_b8[8] = v30;
                                    *(uint64_u *)&local_b8[16] = v32;
                                    *(uint32_u *)&local_b8[4] = 3;
                                    *(uint64_u *)&local_b8[24] = v31;
                                    v1 = ((struct class_14667eb80 *)(*(ptr_u *)&local_b8[8]));
                                    v3 = ((struct class_14667eb80 *)(*(ptr_u *)&local_b8[16]));
                                    v4 = ((struct class_14667eb80 *)(*(ptr_u *)&local_b8[24]));
                                    goto L_b30;
                                continue_144b8330d:
                                    v33 = (v27 - 1) & v27;
                                    v27 = v33;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                            v22 = v23 + 1;
                        }
                    }
                }
            }
        break_b28:
            v34 = sub_145895290(((struct s_1403454d0_1 *)(a3)));
            this->vt->vf15(this, &local_bc, a3->f0x10_64, v34);
            sub_144b83e40(a3, ((struct s_140001550_33 *)(local_b8)), local_bc);
            if (*(uint32_u *)&local_b8[4] != 3) {
                v2 = 0;
                goto L_b31;
            }
            v1 = ((struct class_14667eb80 *)(*(ptr_u *)&local_b8[8]));
            v3 = ((struct class_14667eb80 *)(*(ptr_u *)&local_b8[16]));
            v4 = ((struct class_14667eb80 *)(*(ptr_u *)&local_b8[24]));
        }
    }
L_b30:
    sub_140b9df60(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0x5b07c888, v1);
    sub_140b9df60(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0xf5d2c9b3, v3);
    sub_140b9df60(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0xbb8a5e7, v4);
    sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0x793b782, local_c0);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
L_b31:
    v35 = ((struct s_144b83100_33 *)(*(ptr_u *)&local_98[88]));
    if (v35 == NULL) {
        return v2;
    }
    v36 = (struct s_144b83100_34 *)v35->f0x18_64;
    v37 = v35->f0x10_32;
    v35->f0x10_32 = v37 - 1;
    if (v37 == 1) {
        VCALL(v35, 0)(v35, 1);
    }
    if (v36 != NULL) {
        v38 = v36->f0x10_32;
        v36->f0x10_32 = v38 - 1;
        if (v38 == 1) {
            VCALL(v36, 0)(v36, 1);
        }
    }
    return v2;
}

int32_t class_1466e14f0::vf5(struct s_14008e810_0 *a2, struct s_1412eab00_33 *a3)
{
    uint64_t rbx;
    struct s_140c7cc90_1 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_dc;
    uint8_t local_d8[24];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[32];
    uint8_t local_88[79];

    v1 = (struct s_140c7cc90_1 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_88[48] = 0;
    *(uint32_u *)&local_88[64] = 0x1ffff;
    *(uint64_u *)&local_88[68] = 0;
    *(uint16_u *)&local_88[76] = 255;
    *(uint8_t *)&local_88[78] = 0;
    if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_88))) == 0) {
        return 0;
    }
    v2 = this->vt->vf11(this, a3, 1);
    if (v2 != 0) {
        *(uint32_u *)&local_d8[8] = 0;
        *(ptr_u *)local_d8 = (void *)&g_1466e1700;
        *(uint64_u *)&local_d8[16] = v2;
        sub_144b82fc0(a3, ((struct s_14584fb10_0 *)(local_b4)));
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_d8)), ((struct s_14001b020_1 *)(local_b4)));
        sub_140c7cc80(a2, v1, ((struct s_1403823f0_1 *)(local_88)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v3 = sub_145895290(((struct s_1403454d0_1 *)(a3)));
    this->vt->vf15(this, &local_dc, v1, v3);
    v4 = local_dc;
    if (v4 != 0) {
        *(uint32_u *)&local_d8[8] = 0;
        *(ptr_u *)local_d8 = (void *)&g_1466e1730;
        *(uint32_u *)&local_d8[16] = v4;
        sub_144b82fc0(a3, ((struct s_14584fb10_0 *)(local_c0)));
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_d8)), ((struct s_14001b020_1 *)(local_c0)));
        sub_140c7cc80(a2, v1, ((struct s_1403823f0_1 *)(local_88)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
    }
    return 0;
}

int8_t class_1466e14f0::vf7(struct s_1412eab00_33 *a2)
{
    struct s_144b83620_32 *v1;
    uint64_t v2, v8, v25, v28, v29, v33;
    uint32_t v3, v6, v7, v10, v13, v14, v17, v18, v19, v20, v21, v35, v36;
    v256_t v4, v5;
    struct s_144b83620_33 *v9;
    void *v11, *v15, *v26, *v32;
    uint128_t v12, v16;
    bool v22;
    struct s_144b83620_34 *v23;
    int32_t v24;
    float v27;
    uint16_t v30;
    struct s_144b83620_35 *v31;
    struct s_144b83620_36 *v34;
    uint8_t local_2a8[44];
    uint32_t local_27c;
    uint128_t local_278;
    uint8_t local_260[56];
    uint8_t local_228[56];
    uint8_t local_1f0[20];
    uint8_t local_1d8[68];
    uint8_t local_188[48];
    uint8_t local_158[31];
    uint8_t local_138[170];
    uint8_t local_88[48];
    uint8_t local_58[31];

    v1 = (struct s_144b83620_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0x1ffff;
    *(uint64_u *)&local_58[20] = 0;
    *(uint16_u *)&local_58[28] = 255;
    *(uint8_t *)&local_58[30] = 0;
    if ((uint8_t)sub_145ace430(a2, ((struct s_1402da0c0_46 *)(local_88))) == 0) {
        return 0;
    }
    v2 = sub_145895290(((struct s_1403454d0_1 *)(a2)));
    this->vt->vf15(this, &local_27c, v1, v2);
    v3 = local_27c;
    if (v3 == 0) {
        return 0;
    }
    sub_140817870(((struct s_140813400_34 *)(local_260)));
    sub_140817870(((struct s_140813400_34 *)(local_228)));
    *(uint64_u *)local_1f0 = 0;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint32_u *)&local_1f0[16] = 0;
    *(uint32_u *)&local_1d8[64] = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(local_1d8)));
    ((struct class_1461ba660 *)((struct class_1461ba660 *)local_1f0))->vf9(0);
    *(uint32_u *)&local_188[8] = 0;
    *(ptr_u *)local_188 = (void *)&g_1466e1730;
    *(uint32_u *)&local_188[16] = v3;
    class_1466e1730__vf3((struct class_1466e1730 *)local_188, local_1f0);
    v4 = *(v256_u *)local_88;
    v5 = *(v256_u *)&local_88[16];
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)&local_158[16] = 0x1ffff;
    *(uint64_u *)&local_158[20] = 0;
    *(uint16_u *)&local_158[28] = 255;
    *(uint8_t *)&local_158[30] = 0;
    *(uint128_t *)&local_138[80] = 0;
    *(uint64_u *)&local_138[96] = 0;
    *(v256_u *)&local_138[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[144] = 0x358637bd;
    *(uint16_u *)&local_138[148] = 0;
    *(uint64_u *)&local_138[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_138[160] = 0xbf800000;
    *(uint8_t *)&local_138[164] = 1;
    *(uint32_u *)&local_138[165] = 0;
    *(uint8_t *)&local_138[169] = 0;
    *(ptr_u *)&local_138[128] = v1;
    *(v256_u *)&local_188[16] = v5;
    *(v256_u *)local_188 = v4;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_158)), ((struct s_142b7ddb0_1 *)(local_58)));
    v6 = *(uint32_u *)&local_58[27];
    *(uint32_u *)&local_158[24] = *(uint32_u *)&local_58[24];
    *(uint32_u *)&local_158[27] = v6;
    sub_145404590(v1->f0x9c_32, &local_278);
    v7 = local_27c;
    *(uint128_t *)&local_138[112] = local_278;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v10 = v9->f0x20_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x28_64;
            v12 = (uint8_t)v7 & 0x7f;
            v13 = v7 >> 7;
            for (;;) {
                v14 = v13 & (v10 - 1);
                v15 = ((char *)(v11)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + 16 + (v19 << 4)) == v7) {
                            v20 = v19 | (v14 << 4);
                            goto break_b8;
                        }
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v20 = 0xffffffff;
                    break;
                }
                v13 = v14 + 1;
            }
        } else {
            v20 = 0xffffffff;
            v11 = (void *)v9->f0x28_64;
        }
    break_b8:
        v22 = v20 == -1;
        v8 = v22 ? 0 : (v22 ? 0 : ((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + (uint64_t)v11) + 16) + 4;
    }
    *(uint64_u *)&local_138[136] = v8;
    *(uint8_t *)&local_138[166] = 1;
    *(uint16_u *)&local_138[148] = 257;
    v23 = (struct s_144b83620_34 *)sub_145ace250(a2, 0);
    if (v23 != NULL) {
        v24 = v23->f0x68_32;
        if (v24 >= 1) {
            v25 = 0;
            do {
                v26 = ((char *)((void *)v23)) + (v25 << 3);
                v25 = v25 + 1;
                *(uint32_u *)(local_2a8 + ((int64_t)*(int32_u *)v26 << 2) + 72) = *(uint32_u *)(((char *)(v26)) + 4);
            } while ((uint64_t)v24 != v25);
        }
    }
    v27 = this->f0x40_f32;
    v28 = sub_1430da650(((struct s_140813400_34 *)(local_260)), ((struct s_1408172e0_1 *)(local_188)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v27), (uint128_t)*(uint32_u *)&g_14a954e10, (uint128_t)as_u32(v27)));
    v29 = *(uint64_u *)&local_138[96];
    if (v29 != 0) {
        ((fn_t)v29)(local_138);
    }
    *(uint32_u *)&local_1d8[64] = 0;
    v30 = *(uint16_u *)&local_1f0[10];
    if (v30 == 0) {
        v31 = (struct s_144b83620_35 *)(uint64_t)v30;
        if ((uint32_t)v28 != 0) {
            return 0;
        }
        return 1;
    }
    v32 = *(ptr_u *)local_1f0;
    v33 = 0;
    do {
        v31 = ((struct s_144b83620_35 *)(*(ptr_u *)(((char *)(v32)) + v33 + 88)));
        if (v31 == NULL) goto continue_b18;
        v34 = (struct s_144b83620_36 *)v31->f0x18_64;
        v35 = v31->f0x10_32;
        v31->f0x10_32 = v35 - 1;
        if (v35 == 1) {
            VCALL(v31, 0)(v31, 1,   &v31);
        }
        if (v34 == NULL) goto continue_b18;
        v36 = v34->f0x10_32;
        v34->f0x10_32 = v36 - 1;
        if (v36 == 1) {
            VCALL(v34, 0)(v34, 1,   &v31);
        }
    continue_b18:
        v33 = v33 + 96;
    } while ((uint64_t)((uint32_t)v30 << 5) * 3 != v33);
    if (v32 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32,   &v31);
    }
    if ((uint32_t)v28 == 0) {
        return 1;
    }
    return 0;
}

void class_1466e17f0::vf8(struct s_140003fc0_0 *a2)
{
    sub_142c25790(a2, this->f0x48_32);
    sub_142c25790(a2, this->f0x30_32);
    sub_142c25790(a2, this->f0x4c_32); return;
}

uint64_t class_1466e14f0::vf10(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v16;
    struct s_144b83a80_32 *v2;
    void *v4, *v8, *v14;
    uint128_t v5, v9;
    uint64_t v15;
    uint32_t local_10;
    uint32_t local_c;

    this->vt->vf15(this, &local_c, a2, a3);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v1) goto continue_144b83b0d;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (void *)((v13 != -1 ? ((v12 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 272) + 16 : 0) + 4);
                local_10 = 0;
                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v14)), &local_10, 0) == 0) {
                    return 0;
                }
                v15 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v14)), &local_10)));
                if (v15 != 0) {
                    return v15;
                }
                return 0;
            continue_144b83b0d:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void *class_1466e14f0::vf12(void *a2, struct s_1412eab00_33 *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v15, v18, v19;
    struct s_144b83b90_34 *v3;
    void *v5, *v9;
    uint128_t v6, v10;
    struct s_144b83b90_32 *v16;
    struct s_144b83b90_33 *v17;
    uint32_t local_7c;
    uint8_t local_78[96];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint128_t *)&local_78[16] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f80000000000000;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[64] = 0;
    *(uint32_u *)&local_78[80] = 0x7f7fffff;
    *(uint64_u *)&local_78[88] = 0;
    if ((uint8_t)sub_141d2c0b0(this, ((struct s_141d2c210_0 *)(local_78)), a3) == 0) {
        v1 = sub_145895290(((struct s_1403454d0_1 *)(a3)));
        this->vt->vf15(this, &local_7c, a3->f0x10_64, v1);
        v2 = local_7c;
        if (v2 == 0) {
            *(uint32_u *)a2 = 0;
        } else {
            v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v4 = v3->f0x20_32;
            if (v4 == 0) {
                *(uint32_u *)a2 = 0;
            } else {
                v5 = (void *)v3->f0x28_64;
                v6 = (uint8_t)v2 & 0x7f;
                v7 = v2 >> 7;
                for (;;) {
                    v8 = v7 & (v4 - 1);
                    v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = (uint16_t)v11;
                        do {
                            v13 = ctz32(v12);
                            if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v2) goto continue_144b83cc9;
                            v14 = (v8 << 4) | v13;
                            if (v14 == -1) {
                                *(uint32_u *)a2 = 0;
                                goto L_b2;
                            }
                            *(uint32_u *)a2 = 0;
                            if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20)), a2, 0) != 0) goto L_b2;
                            *(uint32_u *)a2 = 0;
                            goto L_b2;
                        continue_144b83cc9:
                            v15 = (v12 - 1) & v12;
                            v12 = v15;
                        } while (v12 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
                *(uint32_u *)a2 = 0;
            }
        }
    } else {
        *(uint32_u *)a2 = *(uint32_u *)local_78;
    }
L_b2:
    v16 = ((struct s_144b83b90_32 *)(*(ptr_u *)&local_78[88]));
    if (v16 == NULL) {
        return a2;
    }
    v17 = (struct s_144b83b90_33 *)v16->f0x18_64;
    v18 = v16->f0x10_32;
    v16->f0x10_32 = v18 - 1;
    if (v18 == 1) {
        VCALL(v16, 0)(v16, 1);
    }
    if (v17 != NULL) {
        v19 = v17->f0x10_32;
        v17->f0x10_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    return a2;
}

int8_t class_1466e14f0::vf13(uint64_t a2, void *a3, void *a4)
{
    struct s_144b83d90_1 *v1;

    v1 = (struct s_144b83d90_1 *)this->vt->vf11(this, a2, 1);
    if (v1 != NULL) {
        *(ptr_u *)a3 = v1;
        *(uint32_u *)a4 = (uint32_t)sub_144b83d90(this->f0x24_32, v1);
    }
    return v1 != NULL;
}

struct class_14659e650 *class_1466e17f0__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd2648));
}

float sub_144b83d90(uint32_t a1, struct s_144b83d90_1 *a2)
{
    struct s_144b83d90_32 *v1;
    int32_t v2, v3;
    uint32_t v4;
    uint64_t v5, v6;
    int64_t v7, v8;
    uint8_t local_48[44];

    if (a1 != 2) {
        return 0.0f;
    }
    *(uint64_u *)local_48 = a2->f0x40_64;
    *(uint64_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0x3f8000003dcccccd;
    *(uint32_u *)&local_48[40] = 0xb82e430b;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_48)));
    v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_48));
    v2 = *(uint32_u *)&local_48[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= *(int32_u *)&local_48[16]) & (v2 < v3)) == 0) {
        v4 = 0;
    } else {
        v5 = v1->f0x20_64;
        if (v5 == 1) {
            v4 = 0;
        } else {
            v6 = v5 + (uint64_t)v1;
            if (v6 == -32) {
                v4 = 0;
            } else {
                v7 = (int32_t)(v2 + *(uint32_u *)&local_48[12]);
                v8 = v7 / (uint32_t)v3;
                if ((int32_t)v8 != v8) __trap("de");
                v4 = *(uint32_u *)(v6 + 32 + (uint64_t)(uint32_t)(v7 % (uint32_t)v3) * 80 + 72);
            }
        }
    }
    return as_f32(v4);
}

void sub_144b83e40(void *a1, struct s_144b83e40_1 *a2, uint32_t a3)
{
    struct s_144b83e40_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v26;
    void *v3, *v7, *v20;
    uint128_t v4, v8;
    uint64_t v13, v14, v16, v18, v19, v24;
    v256_t v17, v21, v22, v23, v25;
    uint8_t local_88[32];
    uint8_t local_68[8];
    uint8_t local_60[48];
    uint8_t local_30[24];

    if (a3 == 0) {
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a3) goto continue_144b83eb8;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                *(ptr_u *)local_30 = a1;
                v13 = ((v11 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 272) + 20;
                *(uint64_u *)&local_30[8] = v13;
                *(uint64_u *)local_68 = 3;
                *(ptr_u *)&local_30[16] = local_68;
                sub_142bd0070(*(uint32_u *)v13, ((fn_t)(sub_144b84000)), ((uint64_t)(local_30)));
                v14 = *(uint32_u *)&local_68[4];
                sub_1413071c0(((struct s_14036a660_0 *)(local_60)), ((struct s_1400044d0_32 *)(local_88 + (v14 << 4) + 40)), v14);
                v15 = *(uint32_u *)&local_68[4];
                if (v15 == 0) {
                    return;
                }
                v16 = a2->f0x4_32;
                v17 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
                v18 = 0;
                v19 = v16 + 3;
                v20 = ((char *)((void *)a2)) + 8;
                for (;;) {
                    if (v16 <= v18) goto continue_144b83fdd;
                    v21 = zext256_64(~v18 + v16);
                    v22 = zext256_64(*(uint64_u *)(local_60 + (v18 << 4)));
                    v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
                    v24 = 0;
                    do {
                        v25 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v17, v17));
                        __unknown("unlifted vpmaskmovq mem=rw",   v20,   v24,   trunc128_256(v23),   trunc128_256(v25),   extract128_256(v23, 128),   extract128_256(v25, 128));
                        v24 = v24 + 4;
                    } while ((v19 & 0xfffffffffffffffc) != v24);
                continue_144b83fdd:
                    v18 = v18 + 1;
                    if (v18 == v15) {
                        return;
                    }
                    v19 = v19 - 1;
                    v20 = ((char *)(v20)) + 8;
                }
            continue_144b83eb8:
                v26 = (v10 - 1) & v10;
                v10 = v26;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
