#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145267350.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007f90.h"
#include "unsorted/1400087f0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034eb0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400c3f10.h"
#include "unsorted/14016bda0.h"
#include "unsorted/140307190.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140b16ea0.h"
#include "unsorted/140c40b10.h"
#include "unsorted/1425af050.h"
#include "unsorted/1443a6420.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f670.h"
#include "unsorted/144d9f6a0.h"
#include "unsorted/144d9fb90.h"
#include "unsorted/144dad1c0.h"
#include "unsorted/144e59680.h"
#include "unsorted/144e641f0.h"

void class_1465f48b0::vf16()
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_1452673c0(this);
    if ((this->f0x3ceba_8 & 1) != 0) {
        return;
    }
    if ((this->f0x3cebb_8 & 1) != 0 || this->f0x3cdfa_8 != 0) {
        return;
    }
    *(uint32_u *)local_20 = 2;
    if (this->f0x14_32 == 0) {
        v1 = 0;
    } else {
        v1 = this->f0x18_64;
    }
    *(uint32_u *)&local_20[4] = 1;
    *(uint64_u *)&local_20[8] = v1;
    sub_145267720(((struct s_140004b40_0 *)(((char *)((void *)this)) + 0x3ced0)), ((uint64_t)(local_20)));
    return;
}

uint64_t sub_1452673c0(struct class_1465f48b0 *a1)
{
    struct s_1452673c0_32 *v1;
    uint32_t v2, v4;
    int32_t v3;

    v1 = ((struct s_1452673c0_32 *)(*(ptr_u *)&g_149e50650));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1452673c0_32 *)sub_145267430(v1->f0x4c44_16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 2000);
    v3 = 0;
    while (v2 != (uint32_t)v3) {
        if (*(uint16_u *)(((char *)((void *)v1)) + ((int64_t)v3 << 1) + 1576) == 0xffff) {
            return (uint64_t)v1;
        }
        v4 = v3 + 1;
        v3 = v4;
    }
    return sub_145267460(((struct s_140b16eb0_0 *)(((char *)((void *)a1)) + 5496)), ((struct s_1452673c0_33 *)(v1)));
}

void *sub_145267430(int16_t a1)
{
    struct s_145267430_32 *v1;

    if (a1 >= 0) {
        v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
        if (v1->f0x14_32 > (uint16_t)a1) {
            return (void *)((uint64_t)(uint16_t)a1 * 2080 + v1->f0x18_64);
        }
    }
    return NULL;
}

uint64_t sub_145267460(struct s_145267460_0 *a1, struct s_145267460_1 *a2)
{
    uint32_t v1, v3, v15, v17;
    int32_t v2;
    void *v4, *v6, *v7;
    struct s_145267460_32 *v5;
    uint64_t v8, v10;
    uint128_t v9, v11, v12, v13;
    uint8_t v14;
    struct s_145267460_33 *v16;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c[4];

    v1 = a2->f0x7d0_32;
    v2 = 0;
    while (v1 != (uint32_t)v2) {
        if (*(uint16_u *)(((char *)((void *)a2)) + ((int64_t)v2 << 1) + 1576) == 0xffff) {
            return v1;
        }
        v3 = v2 + 1;
        v2 = v3;
    }
    v4 = ((char *)((void *)a1)) + 40;
    v5 = (struct s_145267460_32 *)sub_144d9fb90(a1->f0x5c_32, ((void *)(a1->f0x60_64)), 0);
    if (v5 != NULL && v5->f0x8_32 >= 7) {
        sub_145267620(((struct s_14016be00_32 *)(v4)), local_2c, 1, 0);
        sub_145267620(((struct s_14016be00_32 *)(((char *)((void *)a1)) + 136)), local_2c, 1, 0);
    }
    a1->f0x10_64 = (uint64_t)a2;
    v6 = (void *)a2->f0x670_64;
    v7 = (void *)a2->f0x678_64;
    v8 = 0;
    v9 = a1->f0x0_64;
    do {
        v10 = v8 << 2;
        v11 = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) + v10), (uint128_t)*(uint32_u *)(((char *)(v7)) + v10), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40a0000040a00000, 0x40a0000040a00000));
        v9 = v_fmuladd32x4(u128(0x3f7b6f9c3f7b6f9c, 0x3f7b6f9c3f7b6f9c), v_fsub32x4(v9, v11), v11);
        v8 = v8 + 1;
    } while (v8 != 256);
    a1->f0x0_64 = v_fmin_x86_32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), u128(0x437f0000437f0000, 0x437f0000437f0000));
    v13 = v_fcmp_olt32x4(v12, 0);
    v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
    local_2d = (v14 & 1) != 0 ? 0 : f32_to_i32_trunc(f32_min_x86(255.0f, as_f32((uint32_t)v12)));
    local_2e = (v14 & 2) != 0 ? 0 : f32_to_i32_trunc(f32_min_x86(255.0f, as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))));
    v15 = a1->f0x34_32;
    v16 = (struct s_145267460_33 *)sub_144d9fb90(a1->f0x5c_32, ((void *)(a1->f0x60_64)), 0);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x8_32;
    }
    if (v15 - v17 < 2) {
        return (uint64_t)v16;
    }
    sub_144e64f00(((struct s_14016be00_32 *)(v4)), &local_2d, 1, 0, 1);
    v16 = (struct s_145267460_33 *)sub_144e64f00(((struct s_14016be00_32 *)(((char *)((void *)a1)) + 136)), &local_2e, 1, 0, 1);
    return (uint64_t)v16;
}

void sub_145267620(struct s_145267620_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_145267620_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_145267620_32 *)sub_144d9fb90(a1->f0x34_32, ((void *)(a1->f0x38_64)), a4);
    if (v1 == NULL) {
        return;
    }
    sub_144dad1c0(a1, v1->f0x0_32, v1->f0xc_32, a3, ((uint64_t)(&local_38)), ((uint64_t)(&local_44)), ((uint64_t)(&local_40)), ((uint64_t)(&local_48)));
    v2 = local_44;
    v3 = (void *)local_38;
    if (v2 != 1) {
        memcpy(a2, v3, v2);
    } else {
        *(uint8_t *)a2 = *(uint8_t *)v3;
    }
    v4 = (void *)local_40;
    if (v4 != NULL) {
        memcpy(((char *)(a2)) + v2, v4, local_48);
    }
    if (a1->f0x51_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    v1->f0x0_32 = v1->f0x0_32 + (v2 + local_48);
    v1->f0x0_32 = v1->f0x0_32 % a1->f0xc_32;
    v1->f0x0_32 = v1->f0x0_32 + v1->f0xc_32;
    v1->f0x8_32 = v1->f0x8_32 - (local_48 + local_44);
    if (a1->f0x51_8 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    return;
}

uint64_t sub_145267720(struct s_145267720_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v10, v11, v12, v20, v26, v27;
    struct s_145267720_33 *v3;
    uint8_t v4, v37;
    uint32_t v6, v17, v19, v21, v23, v24, v25, v29, v31, v32, v34, v35, v36, v66, v67;
    void *v7, *v9, *v15, *v22, *v33, *v38, *v40, *v65;
    int32_t v8, v16, v30, v39;
    uint128_t v13, v14;
    struct s_145267720_0 *v18;
    struct s_145267720_34 *v28;
    v256_t v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64;
    uint8_t local_4a8[96];
    uint8_t local_448[1032];

    *(uint64_u *)&local_4a8[72] = a2;
    v1 = ((uint64_t)(sub_140004b40(a1)));
    if (a1->f0x52c_32 == 0) {
        return v1;
    }
    v2 = sub_145267e60(((struct class_1465f48b0 *)(*(uint64_u *)&g_14a924088)));
    v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
    v4 = *(uint8_t *)(*(uint64_u *)&g_14a924088 + 0x3cdf9);
    v5 = sub_144e59e00(((struct s_14005b720_0 *)(v3)));
    v6 = v5;
    if ((uint32_t)v5 == 0xffff) {
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9f6a0(((void *)(v3->f0x28_64)), (uint32_t)v5);
    }
    v8 = (uint32_t)sub_145267e20();
    *(ptr_u *)&local_4a8[48] = a1;
    *(uint32_u *)&local_4a8[56] = v8;
    if (v8 > 1023) {
        sub_1443af0f0(local_448);
        v9 = *(ptr_u *)&local_4a8[48];
        v10 = 0;
        do {
            v11 = v10 << 2;
            v12 = (uint64_t)local_4a8 + v11;
            v13 = *(uint128_t *)(v12 + 96);
            v14 = *(uint128_t *)(v12 + 112);
            v15 = ((char *)(v9)) + v11;
            *(v256_u *)(((char *)(v15)) + 1552) = v_fmul32x8(v_sitof32x8(v_sext16to32x8(((uint128_t)v_truncsatsu32to16x4(v_shuffle16x8(v14, 0, 0, 9, 2, 11, 4, 13, 6, 15)) << 64) | v_truncsatsu32to16x4(v_shuffle16x8(v13, 0, 0, 9, 2, 11, 4, 13, 6, 15)))), v256(0x3800010038000100, 0x3800010038000100, 0x3800010038000100, 0x3800010038000100));
            *(v256_u *)(((char *)(v15)) + 2576) = v_fmul32x8(v_sitof32x8(v_sext16to32x8(((uint128_t)v_truncsatsu32to16x4(v_lshr32x4(v14, 16)) << 64) | v_truncsatsu32to16x4(v_lshr32x4(v13, 16)))), v256(0x3800010038000100, 0x3800010038000100, 0x3800010038000100, 0x3800010038000100));
            v10 = v10 + 8;
        } while (v10 != 256);
        a1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4a8[48]));
        v16 = *(uint32_u *)&local_4a8[56];
    } else {
        v16 = v8;
    }
    v17 = a1->f0x40_32;
    if (v17 != 0) {
        *(ptr_u *)&local_4a8[64] = ((char *)((void *)a1)) + 1328;
        if (((uint8_t)v2 | v4) != 0) {
            v18 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4a8[48]));
            v19 = a1->f0xe1c_32;
            v20 = 0;
            v21 = v17;
            for (;;) {
                if (v19 != 0) {
                    v22 = (void *)(v20 * 88 + *(uint64_u *)&local_4a8[64]);
                    v23 = 0;
                    do {
                        sub_144e64f00(((struct s_14016be00_32 *)(v22)), &g_149aea540, 1024, v23, 1);
                        v24 = v23 + 1;
                        v25 = *(uint32_u *)(*(uint64_u *)&local_4a8[48] + 3612);
                        v23 = v24;
                    } while (v23 < v25);
                    v21 = *(uint32_u *)(*(uint64_u *)&local_4a8[48] + 64);
                    v19 = v25;
                }
                v20 = v20 + 1;
                v6 = v6;
                if (v20 >= v21) {
                    a1 = v18;
                    break;
                }
            }
        } else {
            *(ptr_u *)&local_4a8[88] = ((char *)((void *)a1)) + 2576;
            *(ptr_u *)&local_4a8[80] = ((char *)((void *)a1)) + 1552;
            *(uint32_u *)&local_4a8[60] = v5;
            *(uint8_t *)&local_4a8[47] = ((uint32_t)v5 != 0xffff) & (v7 != NULL);
            v26 = 0;
            do {
                v27 = v26 << 3;
                v28 = ((struct s_140c40b50_0 *)(*(ptr_u *)(*(uint64_u *)&local_4a8[72] + v27 + 8)));
                if (v28 != NULL) {
                    v29 = v28->f0x7d0_32;
                    v30 = 0;
                    while (v29 != (uint32_t)v30) {
                        if (*(uint16_u *)(((char *)((void *)v28)) + ((int64_t)v30 << 1) + 1576) == 0xffff) goto L_145267c9d;
                        v31 = v30 + 1;
                        v30 = v31;
                    }
                    v32 = *(uint32_u *)&g_149ab3c74;
                    v33 = (void *)(v26 * 88 + *(uint64_u *)&local_4a8[64]);
                    v34 = *(uint32_u *)(g_1465f4510 + ((uint64_t)v32 << 2));
                    v35 = 0;
                    v36 = 0;
                    for (;;) {
                        if (!((v34 >> (v35 & 0x1f)) & 1)) goto continue_b16;
                        v37 = v16 > 1023;
                        if ((v37 & (v35 == 0)) != 0) {
                            v38 = *(ptr_u *)&local_4a8[80];
                        } else if ((v37 & (v35 == 1)) != 0) {
                            v38 = *(ptr_u *)&local_4a8[88];
                        } else {
                            if (*(uint8_t *)&local_4a8[47] == 0) {
                                v36 = v36 + 1;
                                goto continue_b16;
                            }
                            v39 = v35 - ((v32 == 12) & (v35 > 4));
                            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint32_u *)&local_4a8[60]);
                            v40 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4a8[72] + v27 + 8) + ((int64_t)v39 << 3) + 1648);
                            if (*(uint8_t *)&g_14764f2f0 == 1) {
                                sub_1425af050(v40, v7, (uint32_t)v39);
                            } else {
                                v41 = *(v256_t *)(((char *)(v40)) + 32);
                                v42 = *(v256_t *)(((char *)(v40)) + 64);
                                v43 = *(v256_t *)(((char *)(v40)) + 96);
                                *(v256_t *)v7 = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)v40, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 32) = v_fmin_x86_32x8(v_fmax_x86_32x8(v41, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 64) = v_fmin_x86_32x8(v_fmax_x86_32x8(v42, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 96) = v_fmin_x86_32x8(v_fmax_x86_32x8(v43, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v44 = *(v256_t *)(((char *)(v40)) + 160);
                                v45 = *(v256_t *)(((char *)(v40)) + 192);
                                v46 = *(v256_t *)(((char *)(v40)) + 224);
                                *(v256_t *)(((char *)(v7)) + 128) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 128), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 160) = v_fmin_x86_32x8(v_fmax_x86_32x8(v44, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 192) = v_fmin_x86_32x8(v_fmax_x86_32x8(v45, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 224) = v_fmin_x86_32x8(v_fmax_x86_32x8(v46, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v47 = *(v256_t *)(((char *)(v40)) + 288);
                                v48 = *(v256_t *)(((char *)(v40)) + 320);
                                v49 = *(v256_t *)(((char *)(v40)) + 352);
                                *(v256_t *)(((char *)(v7)) + 256) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 256), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 288) = v_fmin_x86_32x8(v_fmax_x86_32x8(v47, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 320) = v_fmin_x86_32x8(v_fmax_x86_32x8(v48, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 352) = v_fmin_x86_32x8(v_fmax_x86_32x8(v49, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v50 = *(v256_t *)(((char *)(v40)) + 416);
                                v51 = *(v256_t *)(((char *)(v40)) + 448);
                                v52 = *(v256_t *)(((char *)(v40)) + 480);
                                *(v256_t *)(((char *)(v7)) + 384) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 384), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 416) = v_fmin_x86_32x8(v_fmax_x86_32x8(v50, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 448) = v_fmin_x86_32x8(v_fmax_x86_32x8(v51, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 480) = v_fmin_x86_32x8(v_fmax_x86_32x8(v52, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v53 = *(v256_t *)(((char *)(v40)) + 544);
                                v54 = *(v256_t *)(((char *)(v40)) + 576);
                                v55 = *(v256_t *)(((char *)(v40)) + 608);
                                *(v256_t *)(((char *)(v7)) + 512) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 512), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 544) = v_fmin_x86_32x8(v_fmax_x86_32x8(v53, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 576) = v_fmin_x86_32x8(v_fmax_x86_32x8(v54, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 608) = v_fmin_x86_32x8(v_fmax_x86_32x8(v55, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v56 = *(v256_t *)(((char *)(v40)) + 672);
                                v57 = *(v256_t *)(((char *)(v40)) + 704);
                                v58 = *(v256_t *)(((char *)(v40)) + 736);
                                *(v256_t *)(((char *)(v7)) + 640) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 640), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 672) = v_fmin_x86_32x8(v_fmax_x86_32x8(v56, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 704) = v_fmin_x86_32x8(v_fmax_x86_32x8(v57, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 736) = v_fmin_x86_32x8(v_fmax_x86_32x8(v58, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v59 = *(v256_t *)(((char *)(v40)) + 800);
                                v60 = *(v256_t *)(((char *)(v40)) + 832);
                                v61 = *(v256_t *)(((char *)(v40)) + 864);
                                *(v256_t *)(((char *)(v7)) + 768) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 768), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 800) = v_fmin_x86_32x8(v_fmax_x86_32x8(v59, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 832) = v_fmin_x86_32x8(v_fmax_x86_32x8(v60, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 864) = v_fmin_x86_32x8(v_fmax_x86_32x8(v61, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v62 = *(v256_t *)(((char *)(v40)) + 928);
                                v63 = *(v256_t *)(((char *)(v40)) + 960);
                                v64 = *(v256_t *)(((char *)(v40)) + 992);
                                *(v256_t *)(((char *)(v7)) + 896) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v40)) + 896), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 928) = v_fmin_x86_32x8(v_fmax_x86_32x8(v62, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 960) = v_fmin_x86_32x8(v_fmax_x86_32x8(v63, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 992) = v_fmin_x86_32x8(v_fmax_x86_32x8(v64, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                            }
                            v38 = v7;
                            v16 = *(uint32_u *)&local_4a8[56];
                        }
                        sub_144e64f00(((struct s_14016be00_32 *)(v33)), v38, 1024, v36, 1);
                        v36 = v36 + 1;
                    continue_b16:
                        if (v35 == 16) goto continue_b23;
                        v35 = v35 + 1;
                    }
                }
            L_145267c9d:
                if (a1->f0xe1c_32 == 0) goto continue_b23;
                v65 = (void *)(v26 * 88 + *(uint64_u *)&local_4a8[64]);
                v66 = 0;
                do {
                    sub_144e64f00(((struct s_14016be00_32 *)(v65)), &g_149aea540, 1024, v66, 1);
                    v67 = v66 + 1;
                    v66 = v67;
                } while (v66 < *(uint32_u *)(*(uint64_u *)&local_4a8[48] + 3612));
            continue_b23:
                a1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4a8[48]));
                v26 = v26 + 1;
            } while (v26 < a1->f0x40_32);
            v6 = *(uint32_u *)&local_4a8[60];
        }
    }
    if (v6 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v6);
    }
    return ((uint64_t)(sub_144d9dab0(a1)));
}

int32_t sub_145267e20(void)
{
    struct s_145267e20_32 *v1;
    uint32_t v2;
    struct s_145267e20_33 *v3;

    v1 = ((struct s_1400c3f10_0 *)(*(ptr_u *)&g_149ae9948));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145267e20_33 *)sub_144d9fb90(v1->f0x34_32, ((void *)(v1->f0x38_64)), 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x8_32;
        }
    }
    return v2;
}

int8_t sub_145267e60(struct class_1465f48b0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v1 = VCALL(v1, 0)(v1);
        if ((uint8_t)v1 != 0) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (a1->f0x3ce10_8 != 0) {
                return (uint8_t)v1 & 1;
            }
        }
    }
    return (uint8_t)((v1 & 0xffffffffffffff00) | a1->f0x3cdf8_8) & 1;
}
