#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b30bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1402956d0.h"
#include "unsorted/141af2e30.h"
#include "unsorted/141d5ee30.h"
#include "unsorted/141d5f0d0.h"
#include "unsorted/142076910.h"
#include "unsorted/143b194a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b317e0.h"

void sub_145b30bd0(struct s_145b30bd0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm6;
    uint16_t v1, v2, v5, v20, v24, v40, v63, v73, v76, v84, v86, v89, v92, v96;
    void *v3, *v8, *v16, *v23, *v26, *v33, *v50, *v66, *v79, *v85, *v93, *v95, *v97, *v99;
    int64_t v4, v51, v67;
    uint32_t v6, v9, v13, v14, v30, v35, v39, v42, v46, v47, v52, v58, v59, v65, v81, v88;
    uint64_t v7, v10, v11, v17, v21, v22, v25, v27, v28, v29, v31, v34, v41, v43, v44, v48, v49, v55,
        v56, v60, v64, v69, v70, v74, v75, v77, v87, v90, v94, v98;
    struct s_145b30bd0_32 *v12;
    int32_t v15;
    v256_t v18, v19;
    uint128_t v32, v36, v37, v38, v53, v61, v62, v71, v72, v82, v83;
    uint8_t v45, v80, v91;
    struct s_145b30bd0_34 *v54;
    struct s_145b30bd0_35 *v57;
    struct s_145b30bd0_33 *v68;
    struct s_141d5ee30_0 *v78;
    uint8_t local_236;
    uint8_t local_235;
    uint32_t local_234;
    uint32_t local_230;
    uint16_t local_22c;
    uint16_t local_22a;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[136];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)local_1d0 = 0;
    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_1d0[8] = 0;
    *(uint32_u *)&local_148[8] = 0;
    local_f8 = *(uint128_t *)a3;
    local_108 = *(uint128_t *)a2;
    sub_141d5f0d0(a1, &local_108, &local_f8, local_1d0);
    local_118 = *(uint128_t *)a2;
    local_128 = *(uint128_t *)a3;
    sub_141d5f0d0(a1, &local_128, &local_118, local_148);
    v1 = *(uint16_u *)&local_1d0[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)local_1d0;
        local_1d8 = (uint64_t)v3 + 128;
        v4 = v1;
        v5 = v1;
        v6 = (uint64_t)v1 - 1;
        v2 = v1;
        for (;;) {
            v7 = v4 - 1;
            v8 = v3 + v7 * 112;
            v9 = *(uint32_u *)(v8 + 16);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v12 == NULL) {
                    v11 = 0;
                } else {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                    v14 = v12->f0x30_32;
                    v11 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64;
                }
            }
            if ((uint8_t)sub_141af2ec0(a1->f0xe8_64, a1->f0xf0_16, v11, *(uint64_u *)(v8 + 40)) == 0) goto continue_b6;
            v15 = (uint32_t)v5 - 1;
            if (v15 > (uint16_t)v7) {
                v16 = (void *)((uint64_t)(uint16_t)v6 * 112 + local_1d8);
                v17 = (uint16_t)v7;
                do {
                    v18 = *(v256_u *)v16;
                    v19 = *(v256_u *)(v16 + 32);
                    v17 = v17 + 1;
                    *(v256_u *)(v16 - 48) = *(v256_u *)(v16 + 64);
                    *(v256_u *)(v16 - 80) = v19;
                    *(v256_u *)(v16 - 112) = v18;
                    v16 = v16 + 112;
                } while (v17 < (uint32_t)v15);
            }
            v5 = v15;
            v2 = v15;
        continue_b6:
            if (v4 > 1) {
                v4 = v7;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        *(uint16_u *)&local_1d0[8] = v2;
    }
    v20 = a1->f0xe0_16;
    local_1d8 = (uint64_t)&a1->f0xd8_64;
    if (v20 != 0) {
        v21 = (uint64_t)v20 * 240 - 240;
        v22 = (uint64_t)v20 + 1;
        do {
            v23 = (void *)(*(uint64_u *)local_1d8 + v21);
            if (*(uint32_u *)(v23 + 224) == 1) {
                sub_143b194a0(local_1d0, *(uint64_u *)local_1d0, v23);
            }
            v22 = v22 - 1;
            v21 = v21 - 240;
        } while (v22 > 1);
        v2 = *(uint16_u *)&local_1d0[8];
    }
    sub_145b317e0(a1);
    if (v2 != 0) {
        v24 = *(uint16_u *)&local_148[8];
        v25 = *(uint64_u *)local_148;
        v26 = *(ptr_u *)local_1d0;
        v27 = (uint32_t)v24 - 1;
        *(uint64_u *)&local_1d0[104] = v27 + 1;
        v28 = v27 * 112 + v25 + 108;
        *(uint64_u *)&local_1d0[112] = v28;
        v29 = 0;
        v30 = v24;
        v31 = v2;
        do {
            v32 = insert128(u128(0x1ffff0001ffff, 0x1ffff0001ffff), (uint32_t)v28, 32, 32);
            v33 = v26 + v29 * 112;
            v34 = *(uint64_u *)(v33 + 16);
            v35 = *(uint32_u *)(v33 + 36);
            v36 = *(uint128_t *)(v33 + 48);
            v37 = *(uint128_t *)(v33 + 64);
            v38 = *(uint128_t *)(v33 + 80);
            v39 = *(uint32_u *)(v33 + 108);
            v40 = *(uint16_u *)(v33 + 106);
            v41 = *(uint64_u *)(v33 + 24);
            v42 = *(uint32_u *)(v33 + 32);
            v43 = *(uint64_u *)(v33 + 40);
            v44 = *(uint64_u *)(v33 + 96);
            v45 = *(uint8_t *)(v33 + 105);
            local_235 = *(uint8_t *)(v33 + 104);
            local_22a = v40;
            local_236 = v45;
            if ((uint16_t)v30 != 0) {
                local_1ec = v39;
                local_1e0 = (uint64_t)v26;
                *(ptr_u *)&local_1d0[72] = a1;
                *(uint64_u *)&local_1d0[80] = v29;
                *(uint64_u *)&local_1d0[88] = v44;
                *(uint128_t *)&local_148[16] = v38;
                local_1e8 = v30;
                local_1e4 = v42;
                *(uint64_u *)&local_1d0[96] = v41;
                *(uint64_u *)&local_1d0[120] = v31;
                v46 = (uint32_t)v34 & 0x1ffff;
                if (v46 != 0x1ffff) {
                    v47 = (uint32_t)v34 >> 22;
                    v48 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v34 >> 17) & 0x1f) << 3));
                    *(uint32_u *)&local_1d0[20] = v47;
                    v49 = ((uint64_t)v47 & 0xffffffffffff0000) | 0xffff;
                    *(uint64_u *)&local_1d0[64] = v48;
                    local_1f8 = v49;
                    local_208 = 0;
                    v50 = *(ptr_u *)&local_1d0[112];
                    v51 = *(uint64_u *)&local_1d0[104];
                    local_210 = 0;
                    local_228 = 0;
                    local_230 = 0;
                    local_234 = 0;
                    local_200 = v49;
                    *(uint128_t *)&local_1d0[24] = 0;
                    *(uint128_t *)&local_1d0[40] = 0;
                    local_218 = 0;
                    local_220 = 0;
                    v52 = 0;
                    v53 = 0;
                    xmm6 = v_eq32x4(xmm6, xmm6);
                    for (;;) {
                        v54 = *(ptr_u *)(v50 - 84);
                        if (v54 == NULL || (v54->f0x154_8 & 1) == 0) {
                            v55 = 0;
                        } else {
                            v55 = v54->f0x48_64;
                        }
                        if (*(uint64_u *)&local_1d0[64] == 0) {
                            v56 = 0;
                        } else {
                            v57 = *(ptr_u *)&local_1d0[64];
                            v58 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v46 << 2));
                            v59 = v57->f0x30_32;
                            v56 = (((v58 & v59) ^ v59) | (((v58 >> 17) & 0x3ff) ^ *(uint32_u *)&local_1d0[20])) != 0 ? 0 : v57->f0x8_32 * v46 + v57->f0x0_64;
                        }
                        if (v55 == v56) {
                            v60 = *(uint64_u *)(v50 - 68);
                            if ((v43 & 0xffffffffffff) == (v60 & 0xffffffffffff)) {
                                v61 = *(uint128_t *)(v50 - 44);
                                v62 = *(uint128_t *)(v50 - 28);
                                v32 = *(uint64_u *)(v50 - 92);
                                xmm6 = *(uint32_u *)(v50 - 72);
                                v53 = *(uint128_t *)(v50 - 60);
                                v52 = *(uint32_u *)v50;
                                v63 = *(uint16_u *)(v50 - 2);
                                local_1f8 = v60 >> 32;
                                local_200 = v60 >> 48;
                                local_230 = *(uint32_u *)(v50 - 76);
                                v64 = *(uint64_u *)(v50 - 12);
                                *(uint128_t *)&local_1d0[24] = v61;
                                *(uint128_t *)&local_1d0[40] = v62;
                                local_218 = v64;
                                local_220 = (v64 & 0xffffffffffffff00) | *(uint8_t *)(v50 - 4);
                                local_210 = (v64 & 0xffffffffffffff00) | *(uint8_t *)(v50 - 3);
                                local_22c = v63;
                                local_208 = (v64 & 0xffffffffffffff00) | 1;
                                local_234 = v60;
                                local_228 = (uint64_t)v54;
                            }
                        }
                        if (v51 < 2) {
                            a1 = *(ptr_u *)&local_1d0[72];
                            v31 = *(uint64_u *)&local_1d0[120];
                            v26 = (void *)local_1e0;
                            v29 = *(uint64_u *)&local_1d0[80];
                            v44 = *(uint64_u *)&local_1d0[88];
                            v30 = local_1e8;
                            v65 = local_1e4;
                            v39 = local_1ec;
                            v38 = *(uint128_t *)&local_148[16];
                            v41 = *(uint64_u *)&local_1d0[96];
                            break;
                        }
                        v50 = v50 - 112;
                        v51 = v51 - 1;
                    }
                } else {
                    local_1f8 = ((uint64_t)(uint32_t)v34 & 0xffffffffffff0000) | 0xffff;
                    local_208 = 0;
                    v66 = *(ptr_u *)&local_1d0[112];
                    v67 = *(uint64_u *)&local_1d0[104];
                    local_210 = 0;
                    local_228 = 0;
                    local_230 = 0;
                    local_234 = 0;
                    local_200 = (v31 & 0xffffffffffff0000) | 0xffff;
                    *(uint128_t *)&local_1d0[24] = 0;
                    *(uint128_t *)&local_1d0[40] = 0;
                    local_218 = 0;
                    local_220 = 0;
                    v52 = 0;
                    v53 = 0;
                    xmm6 = v_eq32x4(xmm6, xmm6);
                    for (;;) {
                        v68 = *(ptr_u *)(v66 - 84);
                        if (v68 == NULL || (v68->f0x154_8 & 1) == 0) {
                            v69 = 0;
                        } else {
                            v69 = v68->f0x48_64;
                        }
                        if (v69 == 0) {
                            v70 = *(uint64_u *)(v66 - 68);
                            if ((v43 & 0xffffffffffff) == (v70 & 0xffffffffffff)) {
                                v71 = *(uint128_t *)(v66 - 44);
                                v72 = *(uint128_t *)(v66 - 28);
                                v32 = *(uint64_u *)(v66 - 92);
                                xmm6 = *(uint32_u *)(v66 - 72);
                                v53 = *(uint128_t *)(v66 - 60);
                                v52 = *(uint32_u *)v66;
                                v73 = *(uint16_u *)(v66 - 2);
                                local_1f8 = v70 >> 32;
                                local_200 = v70 >> 48;
                                local_230 = *(uint32_u *)(v66 - 76);
                                v74 = *(uint64_u *)(v66 - 12);
                                *(uint128_t *)&local_1d0[24] = v71;
                                *(uint128_t *)&local_1d0[40] = v72;
                                local_218 = v74;
                                local_220 = (v74 & 0xffffffffffffff00) | *(uint8_t *)(v66 - 4);
                                local_210 = (v74 & 0xffffffffffffff00) | *(uint8_t *)(v66 - 3);
                                local_22c = v73;
                                local_208 = (v74 & 0xffffffffffffff00) | 1;
                                local_234 = v70;
                                local_228 = (uint64_t)v68;
                            }
                        }
                        if (v67 < 2) {
                            a1 = *(ptr_u *)&local_1d0[72];
                            v31 = *(uint64_u *)&local_1d0[120];
                            v26 = (void *)local_1e0;
                            v29 = *(uint64_u *)&local_1d0[80];
                            v44 = *(uint64_u *)&local_1d0[88];
                            v30 = local_1e8;
                            v65 = local_1e4;
                            v39 = local_1ec;
                            v38 = *(uint128_t *)&local_148[16];
                            v41 = *(uint64_u *)&local_1d0[96];
                            break;
                        }
                        v66 = v66 - 112;
                        v67 = v67 - 1;
                    }
                }
            } else {
                v75 = (v28 & 0xffffffffffff0000) | 0xffff;
                local_200 = v75;
                *(uint128_t *)&local_1d0[40] = 0;
                local_220 = 0;
                local_218 = 0;
                *(uint128_t *)&local_1d0[24] = 0;
                local_1f8 = v75;
                local_234 = 0;
                local_230 = 0;
                local_228 = 0;
                local_210 = 0;
                local_208 = 0;
                v65 = v42;
                v52 = 0;
                v53 = 0;
                xmm6 = v_eq32x4(xmm6, xmm6);
            }
            v76 = a1->f0xe0_16;
            if (v76 != a1->f0xe2_16) {
                v77 = v76;
            } else {
                v78 = (struct s_141d5ee30_0 *)local_1d8;
                local_1e0 = (uint64_t)v26;
                *(uint128_t *)&local_1d0[120] = v32;
                sub_141d5ee30(v78, (uint64_t)v76 + 16, v76);
                v77 = a1->f0xe0_16;
                v65 = v65;
                v32 = *(uint128_t *)&local_1d0[120];
                v26 = (void *)local_1e0;
                v30 = v30;
            }
            v79 = (void *)a1->f0xd8_64;
            v80 = local_235;
            v81 = local_230;
            v82 = *(uint128_t *)&local_1d0[24];
            v83 = *(uint128_t *)&local_1d0[40];
            v29 = v29 + 1;
            a1->f0xe0_16 = v77 + 1;
            v84 = local_1f8;
            v85 = v79 + (uint64_t)(uint16_t)v77 * 240;
            *(uint64_u *)(v85 + 16) = v34;
            *(uint64_u *)(v85 + 24) = v41;
            *(uint32_u *)(v85 + 32) = v65;
            *(uint32_u *)(v85 + 36) = v35;
            *(uint64_u *)(v85 + 40) = v43;
            v86 = local_22a;
            *(uint128_t *)(v85 + 48) = v36;
            *(uint128_t *)(v85 + 64) = v37;
            *(uint128_t *)(v85 + 80) = v38;
            *(uint64_u *)(v85 + 96) = v44;
            *(uint8_t *)(v85 + 104) = v80;
            v87 = local_228;
            v88 = local_234;
            *(uint8_t *)(v85 + 105) = local_236;
            v89 = local_22c;
            *(uint16_u *)(v85 + 106) = v86;
            *(uint32_u *)(v85 + 108) = v39;
            *(uint64_u *)(v85 + 128) = v32;
            *(uint64_u *)(v85 + 136) = v87;
            *(uint32_u *)(v85 + 144) = v81;
            *(uint32_u *)(v85 + 148) = xmm6;
            *(uint32_u *)(v85 + 152) = v88;
            *(uint16_u *)(v85 + 156) = v84;
            *(uint16_u *)(v85 + 158) = local_200;
            v90 = local_218;
            *(uint128_t *)(v85 + 160) = v53;
            *(uint128_t *)(v85 + 176) = v82;
            *(uint128_t *)(v85 + 192) = v83;
            *(uint64_u *)(v85 + 208) = v90;
            *(uint8_t *)(v85 + 216) = local_220;
            *(uint8_t *)(v85 + 217) = local_210;
            v91 = local_208;
            *(uint16_u *)(v85 + 218) = v89;
            *(uint32_u *)(v85 + 220) = v52;
            *(uint32_u *)(v85 + 224) = 0;
            *(uint8_t *)(v85 + 228) = v91;
            v28 = (uint32_t)(v32 >> 32);
        } while (v29 != v31);
    }
    v92 = *(uint16_u *)&local_148[10];
    if (v92 != 0) {
        v93 = *(ptr_u *)local_148;
        v94 = 0;
        do {
            v95 = v93 + v94;
            VCALL(v95, 0)(v95, 0);
            v94 = v94 + 112;
        } while ((uint64_t)v92 * 112 != v94);
        if (v93 != NULL) {
            sub_144d9c130(v93);
        }
    }
    v96 = *(uint16_u *)&local_1d0[10];
    if (v96 == 0) {
        return;
    }
    v97 = *(ptr_u *)local_1d0;
    v98 = 0;
    do {
        v99 = v97 + v98;
        VCALL(v99, 0)(v99, 0);
        v98 = v98 + 112;
    } while ((uint64_t)v96 * 112 != v98);
    if (v97 != NULL) {
        sub_144d9c130(v97); return;
    }
    return;
}
