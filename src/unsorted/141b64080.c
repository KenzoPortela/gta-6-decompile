#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b64080.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14011a030.h"
#include "unsorted/14011a500.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/141cf6e50.h"
#include "unsorted/142a7f9a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141b64080(struct s_141b64080_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint128_t xmm6;
    struct s_141b64080_32 *v1;
    uint128_t v2, v27, v28, v35, v69, v75;
    uint16_t v3, v8, v39, v40, v41, v70;
    void *v4, *v6, *v10, *v18, *v29, *v30, *v32, *v33, *v43, *v56, *v59, *v63, *v68, *v73;
    uint64_t v5, v7, v9, v13, v14, v17, v31, v34, v42, v44, v52, v58, v60, v65, v66, v71, v72, v74, v76,
        v77, v78, v79;
    v256_t v11, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141b64080_33 *v36;
    uint32_t v37, v38, v46, v50, v53, v55, v64;
    uint8_t v45, v48, v49, v54;
    struct s_141b64080_34 *v47;
    int32_t v51, v57;
    struct s_141b64080_35 *v61, *v62;
    struct s_141b64080_36 *v67;
    uint8_t local_178[28];
    uint8_t local_158[40];
    uint64_t local_130;
    uint8_t local_128[76];
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)a2 = 0;
    if (a1->f0x38_8 != 1) {
        return;
    }
    v1 = (struct s_141b64080_32 *)sub_142a7fa70(a1->f0x28_64, a1->f0x30_16, a3);
    if (v1 == NULL) {
        return;
    }
    if (a8 != 0 && v1->f0x15_8 == 0) {
        return;
    }
    v2 = *(uint128_u *)v1;
    *(uint128_u *)&local_178[12] = *(uint128_u *)((void *)v1 + 12);
    *(uint128_t *)local_178 = v2;
    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 0;
    v3 = v1->f0x28_16;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint16_u *)&local_158[8] = v3;
        *(uint16_u *)&local_158[10] = v3;
        v5 = (uint32_t)v3 << 2;
        v4 = (void *)sub_144d9c140(4, v5);
        *(ptr_u *)local_158 = v4;
        v6 = (void *)v1->f0x20_64;
        v7 = 0;
        do {
            *(uint32_u *)(v4 + v7) = *(uint32_u *)(v6 + v7);
            v7 = v7 + 4;
        } while (v5 != v7);
    }
    *(uint64_u *)&local_158[16] = 0;
    *(uint32_u *)&local_158[24] = 0;
    v8 = v1->f0x38_16;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        *(uint16_u *)&local_158[24] = v8;
        *(uint16_u *)&local_158[26] = v8;
        *(uint64_u *)&local_158[32] = v9;
        v10 = (void *)sub_144d9c140(4, v9 + ((uint64_t)v8 << 4));
        v11 = concat256_128(__clobbered_ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        v13 = *(uint64_u *)&local_158[32] * 3 - 24;
        v14 = (v13 / 24 + 8) & 0xfffffffffffffff8;
        v15 = zext256_64(mulhi_u64(v13, 0xaaaaaaaaaaaaaaab));
        v16 = or256(v_lshr64x4(v_shuffle64x4(v15, v15, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = v10;
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = v_shuffle64x4(zext256_64((uint64_t)v18), zext256_64((uint64_t)v18), 0, 0, 0, 0);
            v21 = v_add64x4(v20, v256(0x48, 0x30, 0x18, 0x0));
            v22 = v_add64x4(v20, v256(0xa8, 0x90, 0x78, 0x60));
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(v22, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v21, v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v12);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v21) + 16) = 0;
            }
            v28 = v_shuffle32x4(v27, v27, 0, 2, 1, 3);
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 64) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 128) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 192) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v22) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 64) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 128) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 192) + 16) = 0;
            }
            v17 = v17 + 8;
            v18 = v18 + 192;
        } while (v14 != v17);
        *(ptr_u *)&local_158[16] = v10;
        v29 = (void *)a5;
        v30 = (void *)v1->f0x30_64;
        v31 = 0;
        for (;;) {
            v32 = v30 + v31;
            v33 = v10 + v31;
            *(uint64_u *)v33 = *(uint64_u *)v32;
            *(uint32_u *)(v33 + 8) = *(uint32_u *)(v32 + 8);
            *(uint64_u *)(v33 + 12) = *(uint64_u *)(v32 + 12);
            *(uint32_u *)(v33 + 20) = *(uint32_u *)(v32 + 20);
            if ((uint64_t)v32 + 24 == (uint64_t)v30 + (uint64_t)v8 * 24) break;
            v31 = v31 + 24;
        }
    } else {
        v29 = (void *)a5;
    }
    v34 = *(uint64_u *)local_178;
    v35 = *(uint128_t *)v29;
    *(uint64_u *)a2 = v34;
    v36 = (struct s_141b64080_33 *)sub_142a7fad0(a1->f0x10_64, a1->f0x18_16, a3);
    if (v36 == NULL) {
        v37 = a4;
        v38 = a6;
    } else {
        v35 = *(uint128_t *)((void *)v36 + 32);
        v38 = v36->f0x30_32;
        *(uint128_t *)local_178 = *(uint128_t *)v36;
        *(uint32_u *)&local_178[16] = v36->f0x10_32;
        if ((void *)local_158 == &v36->f0x38_64) {
            v37 = 0;
        } else {
            v39 = v36->f0x40_16;
            if (((v4 == NULL) | (*(uint16_u *)&local_158[10] == 0) | (v3 == v39)) == 0) {
                sub_144d9c130(v4);
                v40 = *(uint16_u *)&local_158[8];
                v41 = v36->f0x40_16;
            } else {
                v40 = v3;
                v41 = v39;
            }
            if (v40 == v41) {
                v42 = *(uint64_u *)local_158;
            } else {
                *(uint16_u *)&local_158[8] = v41;
                *(uint16_u *)&local_158[10] = v41;
                if (v41 == 0) {
                    *(uint64_u *)local_158 = 0;
                    v37 = 0;
                    goto L_b21;
                }
                v42 = sub_144d9c140(4, (uint32_t)v41 << 2);
                *(uint64_u *)local_158 = v42;
                v41 = *(uint16_u *)&local_158[8];
            }
            if (v41 == 0) {
                v37 = 0;
            } else {
                v43 = (void *)v36->f0x38_64;
                v44 = 0;
                do {
                    *(uint32_u *)(v42 + v44) = *(uint32_u *)(v43 + v44);
                    v44 = v44 + 4;
                } while ((uint32_t)v41 << 2 != v44);
                v37 = 0;
            }
        }
    }
L_b21:
    v45 = a7;
    v46 = a1->f0x68_32;
    if (v46 != 0) {
        v47 = *(ptr_u *)(a1->f0x60_64 + ((v34 % v46) << 3));
        for (; v47 != NULL; v47 = v47->f0x58_64) {
            if (v34 == v47->f0x0_64) {
                v48 = a8;
                local_d8 = v35;
                sub_141cf6e50((void *)v47 + 8, local_178, v37, &local_d8, v38, v48);
                v47->f0x49_8 = v45;
                goto L_b52;
            }
        }
    }
    *(uint64_u *)&local_128[40] = 0;
    *(uint32_u *)&local_128[48] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[32] = 0;
    sub_14011a030(local_128);
    v49 = a8;
    local_c8 = v35;
    sub_141cf6e50(local_128, local_178, v37, &local_c8, v38, v49);
    *(uint8_t *)&local_128[65] = v45;
    v50 = a1->f0x68_32;
    if (v50 == 0) {
        v51 = (uint32_t)sub_1400f6200(10);
        a1->f0x68_32 = v51;
        a1->f0x60_64 = sub_144f97130(v51 > -1 ? (uint64_t)(uint32_t)v51 << 3 : 0xffffffffffffffff);
        if (v51 != 0) {
            v52 = 0;
            do {
                *(uint64_u *)(a1->f0x60_64 + (v52 << 3)) = 0;
                v52 = v52 + 1;
            } while ((uint32_t)v51 != v52);
        }
        a1->f0x77_8 = 1;
        v53 = v51;
        v54 = 0;
    } else {
        v53 = v50;
        v54 = a1->f0x77_8 == 0;
    }
    v55 = a1->f0x70_32 + 1;
    a1->f0x70_32 = v55;
    if (v55 != v53 || v54 != 0) {
        v56 = (void *)a1->f0x60_64;
    } else {
        v57 = (uint32_t)sub_1400f6200(v53);
        v58 = (uint64_t)(uint32_t)v57 << 3;
        v56 = (void *)sub_144f97130(v57 > -1 ? v58 : 0xffffffffffffffff);
        memset(v56, 0, v58);
        v59 = (void *)a1->f0x60_64;
        if (v53 != 0) {
            v60 = 0;
            do {
                v61 = *(ptr_u *)(v59 + (v60 << 3));
                while (v61 != NULL) {
                    v62 = (struct s_141b64080_35 *)v61->f0x58_64;
                    v63 = v56 + ((v61->f0x0_64 % (uint32_t)v57) << 3);
                    v61->f0x58_64 = *(uint64_u *)v63;
                    *(ptr_u *)v63 = v61;
                    v61 = v62;
                }
                v60 = v60 + 1;
            } while (v60 != v53);
        }
        a1->f0x68_32 = v57;
        if (v59 == NULL) {
            v64 = v57;
        } else {
            sub_144d9c130(v59);
            v64 = a1->f0x68_32;
        }
        a1->f0x60_64 = (uint64_t)v56;
        v53 = v64;
    }
    v65 = (v34 % v53) << 3;
    v66 = *(uint64_u *)(v56 + v65);
    v67 = (struct s_141b64080_36 *)sub_144f97130(96);
    if (v67 != NULL) {
        v67->f0x0_64 = v34;
        v68 = (void *)v67 + 8;
        *(uint128_u *)v68 = 0;
        sub_14011ad70(v68, local_128);
        v69 = *(uint128_t *)&local_128[16];
        v70 = *(uint16_u *)&local_128[48];
        v67->f0x28_32 = *(uint32_u *)&local_128[32];
        *(uint128_u *)((void *)v67 + 24) = v69;
        v67->f0x30_64 = 0;
        v67->f0x38_32 = 0;
        if (v70 != 0) {
            v67->f0x38_16 = v70;
            v67->f0x3a_16 = v70;
            v71 = (uint32_t)v70 << 2;
            v72 = sub_144d9c140(4, v71);
            v73 = *(ptr_u *)&local_128[40];
            v67->f0x30_64 = v72;
            v74 = 0;
            do {
                *(uint32_u *)(v72 + v74) = *(uint32_u *)(v73 + v74);
                v74 = v74 + 4;
            } while (v71 != v74);
        }
        v75 = *(uint128_u *)&local_128[56];
        v67->f0x50_32 = *(uint32_u *)&local_128[72];
        *(uint128_u *)((void *)v67 + 64) = v75;
        v67->f0x58_64 = v66;
        v56 = (void *)a1->f0x60_64;
    }
    *(ptr_u *)(v56 + v65) = v67;
    sub_14011a030(local_128);
    if (*(uint16_u *)&local_128[50] != 0) {
        v76 = *(uint64_u *)&local_128[40];
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    sub_14011a500(local_128);
    v77 = *(uint64_u *)&local_128[8];
    sub_144fc9930(&local_130, 0);
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    sub_144fd9d80(local_130);
L_b52:
    if (a8 == 0) {
        a1->f0xc8_64 = *(uint64_u *)a2;
        a1->f0xd0_8 = *(uint8_t *)&local_178[20];
        a1->f0xd1_8 = *(uint8_t *)&local_178[23];
        a1->f0xd2_8 = *(uint8_t *)&local_178[22];
    }
    *(uint16_u *)&local_158[8] = 0;
    *(uint128_t *)local_178 = 0;
    *(uint64_u *)&local_178[13] = 0;
    *(uint16_u *)&local_178[21] = 1;
    *(uint8_t *)&local_178[23] = 0;
    v78 = *(uint64_u *)&local_158[16];
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    *(uint64_u *)&local_158[16] = 0;
    *(uint32_u *)&local_158[24] = 0;
    if (*(uint16_u *)&local_158[10] != 0) {
        v79 = *(uint64_u *)local_158;
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
    }
    return;
}
