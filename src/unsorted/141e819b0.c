#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e819b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141cece40.h"
#include "unsorted/142c8a0f0.h"
#include "unsorted/144d9a260.h"

void sub_141e819b0(struct s_141e819b0_0 *a1, struct s_141e819b0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v6, v30, v37, v39, v40, v41, v64;
    struct s_141e819b0_1 *v2;
    uint32_t v3, v22;
    void *v4, *v10, *v17, *v25, *v26, *v27, *v28, *v29, *v32, *v34, *v35, *v36, *v38, *v43, *v51, *v59;
    uint64_t v5, v9, v13, v14, v16, v20, v23, v24, v31, v33, v42, v46, v47, v49, v50, v60;
    uint8_t v7;
    struct s_141e819b0_32 *v8, *v12, *v15, *v21, *v65;
    int32_t v11, v18, v61, v63;
    struct s_141e819b0_33 *v19;
    v256_t v44, v45, v48, v52, v53, v54, v55, v56, v58;
    uint128_t v57;
    bool v62;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x10_16;
    local_c8 = (uint64_t)a2;
    if (v1 != 0) {
        local_c0 = (uint64_t)a1;
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = a1->f0x0_8;
            v8 = (struct s_141e819b0_32 *)a1->f0x8_64;
            local_d8 = v5 * 3;
            v9 = v5 * 24;
            v10 = v4 + v9;
            v11 = *(uint32_u *)v10;
            local_d0 = (uint64_t)v4;
            if (v7 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v8;
                v13 = 0;
                while (v12->f0x0_32 != (uint32_t)v11) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = (void *)v12 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = v8;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = (struct s_141e819b0_32 *)(v18 < v11 ? (uint64_t)v17 + 24 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v8 + (uint64_t)v6 * 24 || v15->f0x0_32 != (uint32_t)v11) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v8) / 24;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v8 + (uint64_t)(uint32_t)v13 * 24 + 8;
                goto L_b34;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v20 = v6;
                v21 = v8;
                v22 = v11;
            } else {
                v23 = (uint64_t)v6 << 3;
                v21 = (struct s_141e819b0_32 *)sub_144d9c140(8, (v23 + 128) * 3);
                if (v6 != 0) {
                    v24 = 0;
                    do {
                        v25 = (void *)v21 + v24;
                        if (v25 != NULL) {
                            v26 = (void *)v8 + v24;
                            *(uint32_u *)v25 = *(uint32_u *)v26;
                            v27 = v26 + 8;
                            *(uint64_u *)(v25 + 8) = *(uint64_u *)v27;
                            v28 = v26 + 16;
                            *(uint32_u *)(v25 + 16) = *(uint32_u *)v28;
                            *(uint64_u *)v27 = 0;
                            *(uint32_u *)v28 = 0;
                        }
                        v24 = v24 + 24;
                    } while (v23 + ((uint64_t)v6 << 4) != v24);
                }
                v29 = (void *)v21 + (uint64_t)v6 * 24;
                if (v21 != NULL) {
                    *(uint64_u *)(v29 + 8) = 0;
                    *(uint32_u *)(v29 + 16) = 0;
                }
                *(uint64_u *)(v29 + 32) = 0;
                *(uint32_u *)(v29 + 40) = 0;
                *(uint64_u *)(v29 + 56) = 0;
                *(uint32_u *)(v29 + 64) = 0;
                *(uint64_u *)(v29 + 80) = 0;
                *(uint32_u *)(v29 + 88) = 0;
                *(uint64_u *)(v29 + 104) = 0;
                *(uint32_u *)(v29 + 112) = 0;
                *(uint64_u *)(v29 + 128) = 0;
                *(uint32_u *)(v29 + 136) = 0;
                *(uint64_u *)(v29 + 152) = 0;
                *(uint32_u *)(v29 + 160) = 0;
                *(uint64_u *)(v29 + 176) = 0;
                *(uint32_u *)(v29 + 184) = 0;
                *(uint64_u *)(v29 + 200) = 0;
                *(uint32_u *)(v29 + 208) = 0;
                *(uint64_u *)(v29 + 224) = 0;
                *(uint32_u *)(v29 + 232) = 0;
                *(uint64_u *)(v29 + 248) = 0;
                *(uint32_u *)(v29 + 256) = 0;
                *(uint64_u *)(v29 + 272) = 0;
                *(uint32_u *)(v29 + 280) = 0;
                *(uint64_u *)(v29 + 296) = 0;
                *(uint32_u *)(v29 + 304) = 0;
                *(uint64_u *)(v29 + 320) = 0;
                *(uint32_u *)(v29 + 328) = 0;
                *(uint64_u *)(v29 + 344) = 0;
                *(uint32_u *)(v29 + 352) = 0;
                *(uint64_u *)(v29 + 368) = 0;
                *(uint32_u *)(v29 + 376) = 0;
                v30 = a1->f0x12_16;
                if (v30 != 0) {
                    v31 = 0;
                    do {
                        v32 = (void *)v8 + v31;
                        if (*(uint16_u *)(v32 + 18) == 0) goto continue_b28;
                        v33 = *(uint64_u *)(v32 + 8);
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                    continue_b28:
                        v31 = v31 + 24;
                    } while ((uint64_t)((uint32_t)v30 << 3) * 3 != v31);
                }
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v20 = a1->f0x10_16;
                v22 = *(uint32_u *)v10;
                v4 = (void *)v2->f0x8_64;
            }
            a1->f0x10_16 = v20 + 1;
            v34 = (void *)v21 + (uint64_t)(uint16_t)v20 * 24;
            *(uint32_u *)v34 = v22;
            v19 = v34 + 8;
        L_b34:
            v35 = v4 + v9;
            v36 = v35 + 8;
            if (v19 == v36) goto continue_b50;
            v37 = v19->f0x8_16;
            v38 = v35 + 16;
            v39 = *(uint16_u *)v38;
            if (v37 == v39 || v19->f0xa_16 == 0) {
                v40 = v37;
                v41 = v39;
            } else {
                v42 = v19->f0x0_64;
                if (v42 == 0) {
                    v40 = v37;
                    v41 = v39;
                } else {
                    sub_144d9c130(v42);
                    v40 = v19->f0x8_16;
                    v41 = *(uint16_u *)v38;
                }
            }
            if (v40 != v41) {
                v19->f0x8_16 = v41;
                v19->f0xa_16 = v41;
                if (v41 == 0) {
                    v19->f0x0_64 = 0;
                    goto continue_b50;
                }
                local_d8 = (uint64_t)v36;
                v43 = (void *)sub_144d9c140(4, (uint32_t)v41 << 2);
                v44 = concat256_128(__clobbered_ymm9h, xmm9);
                v45 = v_eq32x8(v44, v44);
                v46 = (uint64_t)v41 + 0x3fffffffffffffff;
                v47 = v46 & 0x3fffffffffffffff;
                v48 = or256(v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v49 = 0;
                v50 = 0;
                do {
                    v51 = v43 + v49;
                    v52 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                    v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 24), (uint128_t)((uint64_t)v51 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v51 + 16), (uint128_t)((uint64_t)v51 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 8), (uint128_t)((uint64_t)v51 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)((uint64_t)v51 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v54 = xor256(v45, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                    v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
                    v56 = xor256(v45, v_shuffle64x4(v55, v55, 0, 2, 1, 3));
                    v57 = (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
                    v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v43,   v50,   trunc128_256(v58),   0,   extract128_256(v58, 128),   0);
                    v50 = v50 + 8;
                    v49 = v49 + 32;
                } while (v47 - ((uint32_t)v46 & 7) + 8 != v50);
                v19->f0x0_64 = (uint64_t)v43;
                v41 = v19->f0x8_16;
                xmm9 = trunc128_256(v45);
            } else {
                v43 = (void *)v19->f0x0_64;
            }
            if (v41 == 0) goto continue_b50;
            v59 = *(ptr_u *)v36;
            v60 = 0;
            do {
                *(uint32_u *)(v43 + v60) = *(uint32_u *)(v59 + v60);
                v60 = v60 + 4;
            } while ((uint32_t)v41 << 2 != v60);
        continue_b50:
            v61 = v3 + 1;
            v62 = v61 >= v2->f0x10_16;
            v63 = v62 ? 0 : v61;
            v2 = v62 ? NULL : v2;
            v3 = v63;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v64 = a1->f0x10_16;
        if (v64 != 0) {
            v65 = (struct s_141e819b0_32 *)a1->f0x8_64;
            sub_142c8a1f0(v65, (void *)v65 + (uint64_t)v64 * 24, v64);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
