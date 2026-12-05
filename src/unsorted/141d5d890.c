#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5d890.h"
#include "unsorted/140001000.h"
#include "unsorted/1400032b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140691190.h"
#include "unsorted/1408e0ac0.h"
#include "unsorted/140987b30.h"
#include "unsorted/140c65020.h"
#include "unsorted/140c65040.h"
#include "unsorted/140f03270.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14117e460.h"
#include "unsorted/1411dc0a0.h"
#include "unsorted/1413db260.h"
#include "unsorted/1419bbef0.h"
#include "unsorted/141bf9ed0.h"
#include "unsorted/14337ed30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"

void sub_141d5d890(struct s_141d5d890_0 *a1, uint32_t a2, uint128_t a3)
{
    float v1, v10, v17, v21, v23, v24, v25, v26;
    uint128_t v2, v3, v4, v5, v6, v12, v16, v19, v20, v27, v29, v35;
    uint32_t v7, v8, v15, v31, v36;
    struct s_141d5d890_33 *v9;
    uint8_t v11, v14;
    struct s_141d5d890_34 *v13;
    int32_t v18;
    void *v22;
    uint64_t v28, v32;
    struct s_141d5d890_35 *v30, *v33, *v34;
    uint8_t local_a88[48];
    uint8_t local_a58[64];
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint8_t local_9a8[1584];
    uint8_t local_378[572];
    uint8_t local_138[109];

    v1 = *(float_u *)&g_1492ac91c;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)((void *)a1 + 112);
    if (v1 > 0.0f) {
        v4 = v_fsub32x4(v2, *(uint128_u *)&g_1492ac910);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return;
        }
    }
    v7 = a1->f0x1830_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)(sub_140c65040(a1->f0x0_32) + 172);
    }
    v9 = (struct s_141d5d890_33 *)sub_1419bbfb0(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = a1->f0x1108_f32;
    v11 = a1->f0x1110_8;
    if (v11 != 0) {
        v12 = (uint128_t)as_u32(v10);
    } else {
        v12 = 0;
    }
    v13 = (struct s_141d5d890_34 *)a1->f0x20_64;
    if (v13 != NULL) {
        if ((uint8_t)(v13->f0x30_8 != 2 ? (uint32_t)(as_f32((uint32_t)v12) > 0.0f) : (uint32_t)(as_f32((uint32_t)v12) > 1.0f)) == 0) goto L_b8;
    } else if (!(as_f32((uint32_t)v12) > 0.0f)) goto L_b8;
    if ((!(10.0f >= as_f32((uint32_t)v12)) | (uint8_t)a2) == 0) {
        v14 = *(uint8_t *)(sub_140c65040(a1->f0x0_32) + 157);
        if ((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) != 8 && v14 == 0) {
            v15 = v9->f0x20_32;
            v16 = (uint128_t)as_u32(a1->f0x10f4_f32 * a1->f0x10ec_f32);
            v17 = as_f32((uint32_t)v12) + as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
            local_9b8 = v_shuffle32x4(v2, insert128(v12, as_u32(v17), 0, 32), 0, 1, 4, 3);
            sub_143384c50(&local_9b8, v15, v16, v12);
            if (v11 != 0) {
                v18 = (uint32_t)sub_1411dc510();
                if (v18 > 511) {
                    if (v18 == 512) {
                        v19 = 0xc0a00000;
                        v20 = 0x3fc00000;
                    } else if (v18 == 1024) {
                        v19 = 0xc0a00000;
                        v20 = 0x3fc00000;
                    } else if (v18 != 2048) {
                        v19 = 0;
                        v20 = 0;
                    } else {
                        v19 = 0xc0400000;
                        v20 = 0x3fc00000;
                    }
                } else if (v18 == 64) {
                    v19 = 0xc0a00000;
                    v20 = 0x3fc00000;
                } else if (v18 == 128) {
                    v19 = 0xc0a00000;
                    v20 = 0x3fc00000;
                } else if (v18 == 256) {
                    v19 = 0xc0a00000;
                    v20 = 0x3fc00000;
                } else {
                    v19 = 0;
                    v20 = 0;
                }
                *(uint32_u *)&local_9a8[1552] = 0;
                *(uint128_u *)&local_9a8[1560] = 0;
                *(ptr_u *)&local_9a8[1576] = local_378;
                *(uint32_u *)&local_9a8[1568] = 6;
                *(uint64_u *)&local_378[48] = 128;
                *(uint32_u *)&local_378[568] = 0;
                sub_1409893b0(local_9a8);
                v21 = v17 + v10;
                *(ptr_u *)local_a88 = local_a58;
                *(uint128_u *)&local_a88[8] = 0;
                *(uint64_u *)&local_a88[24] = 0x1ffffffff;
                *(uint32_u *)&local_a88[32] = 0;
                *(uint8_t *)&local_a88[36] = 0;
                *(v256_u *)&local_a58[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_a58 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_a58[32] = 0xffffffff00000000;
                *(uint16_u *)&local_a58[40] = 0xffff;
                v22 = (void *)sub_144febb80(local_9a8);
                local_a18 = v_shuffle32x4(v_shuffle32x4(v2, insert128(v12, as_u32(v21 + -100.0f), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
                local_a08 = v_shuffle32x4(v_shuffle32x4(v2, insert128(v12, as_u32(v21 + 1.0f), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
                sub_1451ae4b0(v22, &local_a08, &local_a18);
                sub_144f65410(local_9a8, local_a88);
                *(uint64_u *)&local_9a8[1136] = 4;
                if ((uint8_t)sub_1400d0610(local_9a8, 0) == 0) {
                    v23 = -1000.0f;
                } else {
                    v23 = *(float_u *)(*(uint64_u *)local_a88 + 8);
                }
                v24 = v21 - v23;
                v25 = a1->f0x10f4_f32 * a1->f0x10ec_f32;
                v26 = f32_min_x86(v25 * v25, 1.0f);
                if (a1->f0x0_32 == 22) {
                    v26 = (float)((double)v26 * 0.7);
                }
                v27 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v24 < 5.0f), 0, 32), insert128(v12, as_u32(f32_max_x86(v24 * 0.2f, 0.05f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * v26), 0, 32);
                local_9c8 = 0;
                local_9d8 = v_shuffle32x4(v27, v27, -1, -1, 4, -1);
                sub_1408e0ac0(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), insert128(v20, as_u32(as_f32((uint32_t)v20) * v26), 0, 32), -1000.0f, 0x447a0000, 0, &local_9d8, &local_9c8, 0, 1);
                sub_144e510e0(local_a88);
                *(uint64_u *)&local_378[48] = 128;
                *(uint32_u *)&local_9a8[1572] = 0;
                v28 = *(uint64_u *)&local_9a8[1576];
                if ((uint64_t)local_378 != v28 && v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)&local_9a8[1568] = 6;
                *(uint64_u *)&local_9a8[1576] = 0;
                sub_144f67c80(local_9a8);
            }
        }
    }
    if (a1->f0x112b_8 != 1) {
        return;
    }
L_b8:
    if ((uint8_t)a2 != 0) {
        if (v9->f0x58_8 == 1) {
            if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
                v29 = (uint32_t)a3;
                v30 = (struct s_141d5d890_35 *)a1->f0x8_64;
                local_9f8 = v2;
                local_9e8 = v_fmuladd32x4(v3, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v2);
                sub_143384a30(&local_9f8, &local_9e8, v30, v8);
            }
        }
        sub_143384d50(a1, v9, a3);
        return;
    }
    if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
        return;
    }
    sub_141d5df80(a1, a3, v8);
    v31 = *(uint32_u *)&g_149587500;
    *(uint64_u *)&local_9a8[8] = 0;
    *(uint64_u *)&local_9a8[88] = 0;
    *(uint64_u *)&local_9a8[16] = 0x10040a00000;
    *(uint8_t *)local_9a8 = 0;
    *(uint128_t *)&local_9a8[96] = v2;
    *(uint32_u *)&local_9a8[28] = 0xffffffff;
    *(v256_u *)local_a88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_9a8[32] = v31;
    *(uint32_u *)&local_9a8[36] = 0xffffffff;
    *(uint32_u *)&local_9a8[24] = 0x40200000;
    *(ptr_u *)&local_9a8[40] = local_a88;
    *(uint32_u *)&local_9a8[48] = 1;
    *(uint32_u *)&local_9a8[80] = 0;
    *(uint128_t *)&local_9a8[64] = 0;
    *(uint64_u *)&local_a88[32] = 0;
    *(uint64_u *)&local_a88[40] = 0x3f800000;
    *(uint128_t *)local_a58 = 0;
    *(uint64_u *)&local_a58[16] = 0;
    *(uint8_t *)&local_a58[24] = 255;
    *(uint32_u *)&local_a58[28] = 0;
    *(uint8_t *)&local_a58[32] = 0;
    *(uint128_u *)&local_a58[40] = 0;
    *(uint64_u *)&local_a58[56] = 0;
    if (*(uint8_t *)&g_14ab83a0d != 0) {
        return;
    }
    if ((*(uint8_t *)&g_14ab83a0e & 1) != 0 || v9->f0xa8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1400032b0(local_9a8) == 0) {
        return;
    }
    v32 = *(uint64_u *)local_a58;
    v33 = (struct s_141d5d890_35 *)a1->f0x8_64;
    if (v33 == NULL) {
        v34 = NULL;
    } else {
        v34 = v33->f0x30_8 == 3 ? v33 : NULL;
    }
    v35 = *(uint128_t *)local_a88;
    *(uint64_u *)&local_138[16] = 0;
    *(uint64_u *)&local_138[24] = 0x3f800000;
    *(uint64_u *)&local_138[32] = 0x3f80000000000000;
    *(uint64_u *)&local_138[40] = 0;
    *(uint128_t *)&local_138[80] = 0;
    *(uint64_u *)&local_138[100] = 0x3eb33333ffffffff;
    *(uint64_u *)&local_138[64] = v32;
    v36 = *(uint32_u *)&local_a58[28];
    *(uint128_t *)local_138 = v35;
    *(uint32_u *)&local_138[96] = v36;
    *(ptr_u *)&local_138[72] = v34;
    *(uint8_t *)&local_138[108] = (*(uint8_t *)&local_a58[24] & 0xfe) == 14;
    *(uint128_t *)&local_138[48] = v2;
    sub_141bf9ed0(local_138);
    return;
}

void sub_141d5df80(struct s_141d5df80_0 *a1, float a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v9, v18, v20, v31, v34, v36, v39, v40, v42, v44, v45, v49, v50, v53, v54;
    uint64_t v2, v3, v5, v8, v10, v15, v21, v22, v23, v41, v47, v58;
    bool v6, v24, v51, v60;
    void *v11, *v13, *v19, *v52, *v55, *v56;
    uint128_t v12, v14, v25, v26, v27, v28, v29;
    float v16, v46;
    uint8_t v17, v32, v37, v48;
    struct s_141d5df80_32 *v30;
    struct s_141d5df80_33 *v33;
    struct s_141d5df80_34 *v35;
    struct s_141d5df80_35 *v38;
    struct s_141d5df80_36 *v43;
    v256_t v57;
    uint16_t v59;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[134];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint32_u *)&g_1492ab5d4;
    v2 = *(uint64_u *)&g_1492ab5c8;
    v3 = *(uint64_u *)&g_1492ab5c0;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_1492ab5c0;
        v6 = v3 == v5;
        *(uint64_u *)&g_1492ab5c0 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v3 = v6 ? v3 : v5;
        if (v6) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return;
        }
    }
    v7 = ((uint32_t)v2 + v4 - *(uint32_u *)&g_1492ab5c8) / *(uint32_u *)&g_1492ab5d4;
    if ((uint16_t)v7 == 0xffff) {
        return;
    }
    v8 = sub_140c65040(a1->f0x0_32);
    v9 = a1->f0x1f58_32;
    v10 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    v11 = (void *)a1 + 96;
    v12 = *(uint128_t *)v11;
    v13 = (void *)a1 + 112;
    v14 = *(uint128_t *)v13;
    v15 = a1->f0x10_64;
    v16 = a1->f0x10ec_f32 * *(float_u *)(v8 + ((uint64_t)((uint8_t)v10 ^ 1) << 2) + 32) * a1->f0x10f4_f32;
    local_d8 = v_fmuladd32x4(v14, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v12);
    local_c8 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
    v17 = (uint8_t)sub_14117ef80(&local_d8, &local_c8, 0x20020c2, v15);
    if (v17 == 255) {
        v18 = *(uint32_u *)&g_1492ab5d4;
        v19 = *(ptr_u *)&g_1492ab5c8;
        v20 = (v7 & 0xffff) * v18;
        v21 = (uint64_t)((v20 / v18) & 0xffff) << 32;
        v22 = *(uint64_u *)&g_1492ab5c0;
        for (;;) {
            *(uint16_u *)(v19 + v20) = (uint16_t)(v22 >> 32);
            v23 = *(uint64_u *)&g_1492ab5c0;
            v24 = v22 == v23;
            *(uint64_u *)&g_1492ab5c0 = v24 ? (uint32_t)(v22 + 1) | ((v22 & 0xffff000000000000) + v21 + 0x1000000000000) : v23;
            if (v22 == v23) {
                return;
            }
            v22 = v24 ? v22 : v23;
        }
    }
    *(uint8_t *)&local_16c[133] = 1;
    *(uint32_u *)&local_16c[68] = 0x1ffff;
    *(uint128_u *)&local_16c[84] = v12;
    *(uint128_u *)&local_16c[100] = v14;
    *(uint64_u *)&local_16c[116] = 0;
    *(uint64_u *)&local_16c[124] = 0xffffffff00000000;
    v25 = *(uint128_t *)v11;
    v26 = *(uint128_t *)((void *)a1 + 64);
    v27 = *(uint128_t *)v13;
    v28 = *(uint128_t *)((void *)a1 + 80);
    v29 = *(uint128_t *)((void *)a1 + 128);
    v30 = (struct s_141d5df80_32 *)a1->f0x8_64;
    if (v30 == NULL) {
        v31 = 0x1ffff;
    } else {
        v32 = v30->f0x30_8;
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
        v34 = (uint32_t)(((uint64_t)v30 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
        v31 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
    }
    v35 = (struct s_141d5df80_34 *)a1->f0x20_64;
    local_174 = 0xffffffff;
    local_170 = a3;
    if (v35 == NULL) {
        v36 = 0x1ffff;
    } else {
        v37 = v35->f0x30_8;
        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
        v39 = (uint32_t)v37 & 0x1f;
        v40 = (uint32_t)(((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        v41 = (uint64_t)v40 << 2;
        v42 = *(uint32_u *)(v38->f0x28_64 + v41) << 5;
        v36 = (v39 << 17) | (v42 & 0xffc00000) | v40;
        if (v40 != 0x1ffff) {
            v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
            if (v43 != NULL) {
                v44 = *(uint32_u *)(v43->f0x28_64 + v41);
                if (((v44 >> 17) & 0x3ff) == v42 >> 22 && (v45 = v43->f0x30_32, (v44 & v45) == v45) && v43->f0x0_64 != 0) {
                    local_174 = a1->f0x2c_32;
                }
            }
        }
    }
    v46 = a1->f0x10f4_f32 * a1->f0x10ec_f32;
    v47 = sub_140c65020(a1->f0x0_32);
    v48 = a1->f0x1123_8;
    v49 = a1->f0x113c_32;
    v50 = a1->f0x1144_32;
    v51 = v50 == 0;
    if (!v51) {
        memcpy(local_16c, (void *)a1 + 4424, (uint64_t)v50 << 3);
    }
    v52 = *(ptr_u *)&g_1492ab5c8;
    *(uint8_t *)&local_16c[132] = v17;
    if (v52 != NULL) {
        v53 = local_174;
        v54 = local_170;
        v55 = v52 + *(uint32_u *)&g_1492ab5d4 * (uint16_t)v7;
        *(uint128_t *)v55 = v25;
        *(uint128_t *)(v55 + 16) = v26;
        *(uint128_t *)(v55 + 32) = v27;
        *(uint128_t *)(v55 + 48) = v28;
        *(uint128_t *)(v55 + 64) = v29;
        *(uint32_u *)(v55 + 80) = v31;
        *(uint32_u *)(v55 + 84) = v36;
        *(uint32_u *)(v55 + 88) = v53;
        *(uint32_u *)(v55 + 92) = v54;
        *(float_u *)(v55 + 96) = v46;
        *(float_u *)(v55 + 100) = a2;
        *(uint32_u *)(v55 + 104) = v47;
        *(uint8_t *)(v55 + 108) = v48;
        *(uint32_u *)(v55 + 112) = v49;
        v56 = v55 + 116;
        *(uint64_u *)v56 = 8;
        if (!v51) {
            if (v50 >= 9) {
                *(uint32_u *)v56 = v50;
            }
            memcpy(v55 + 124, local_16c, (uint64_t)v50 << 3);
            *(uint32_u *)(v55 + 120) = v50;
        }
        *(uint16_u *)(v55 + 256) = *(uint16_u *)&local_16c[132];
        v57 = *(v256_u *)&local_16c[68];
        *(v256_u *)(v55 + 224) = *(v256_u *)&local_16c[100];
        *(v256_u *)(v55 + 192) = v57;
    }
    v58 = *(uint16_u *)&g_1492ab5d8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1492ab5e0 + ((uint64_t)(uint16_t)v7 << 1)) = v58;
        v59 = *(uint16_u *)&g_1492ab5d8;
        v60 = (uint16_t)v58 == v59;
        *(uint16_u *)&g_1492ab5d8 = v60 ? (uint16_t)v7 : v59;
        if ((uint16_t)v58 != v59) {
            v58 = v60 ? v58 : (v58 & 0xffffffffffff0000) | v59;
        } else {
            break;
        }
    }
    return;
}
