#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141debc10.h"
#include "unsorted/14011f640.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141cece40.h"
#include "unsorted/144d9a260.h"

void sub_141debc10(struct s_141debc10_0 *a1, struct s_141debc10_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v6, v28, v35, v37, v38, v39, v62;
    struct s_141debc10_1 *v2;
    uint32_t v3, v10, v17;
    void *v4, *v9, *v16, *v23, *v24, *v25, *v26, *v27, *v30, *v32, *v33, *v34, *v36, *v41, *v49, *v57;
    uint64_t v5, v8, v12, v13, v15, v19, v21, v22, v29, v31, v40, v44, v45, v47, v48, v58;
    struct s_141debc10_32 *v7, *v11, *v14, *v20, *v63;
    struct s_141debc10_33 *v18;
    v256_t v42, v43, v46, v50, v51, v52, v53, v54, v56;
    uint128_t v55;
    int32_t v59, v61;
    bool v60;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x10_16;
    local_d0 = (uint64_t)a2;
    if (v1 != 0) {
        local_c8 = (uint64_t)a1;
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = (struct s_141debc10_32 *)a1->f0x8_64;
            v8 = v5 * 24;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v7;
                v12 = 0;
                while (v11->f0x0_32 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = (void *)v11 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = (struct s_141debc10_32 *)(v17 < v10 ? (uint64_t)v16 + 24 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 == (uint64_t)v7 + (uint64_t)v6 * 24 || v14->f0x0_32 != v10) goto L_b15;
                v12 = ((uint64_t)v14 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v12 != -1) {
                v18 = (void *)v7 + (uint64_t)(uint32_t)v12 * 24 + 8;
                goto L_b34;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v19 = v6;
                v20 = v7;
            } else {
                v21 = (uint64_t)v6 << 3;
                local_c0 = (uint64_t)v4;
                local_e0 = v5 * 3;
                v20 = (struct s_141debc10_32 *)sub_144d9c140(8, (v21 + 128) * 3);
                if (v6 != 0) {
                    v22 = 0;
                    do {
                        v23 = (void *)v20 + v22;
                        if (v23 != NULL) {
                            v24 = (void *)v7 + v22;
                            *(uint32_u *)v23 = *(uint32_u *)v24;
                            v25 = v24 + 8;
                            *(uint64_u *)(v23 + 8) = *(uint64_u *)v25;
                            v26 = v24 + 16;
                            *(uint32_u *)(v23 + 16) = *(uint32_u *)v26;
                            *(uint64_u *)v25 = 0;
                            *(uint32_u *)v26 = 0;
                        }
                        v22 = v22 + 24;
                    } while (v21 + ((uint64_t)v6 << 4) != v22);
                }
                local_d8 = (uint64_t)v2;
                v27 = (void *)v20 + (uint64_t)v6 * 24;
                if (v20 != NULL) {
                    *(uint32_u *)v27 = 0;
                    *(uint64_u *)(v27 + 8) = 0;
                    *(uint32_u *)(v27 + 16) = 0;
                }
                *(uint32_u *)(v27 + 24) = 0;
                *(uint64_u *)(v27 + 32) = 0;
                *(uint32_u *)(v27 + 40) = 0;
                *(uint32_u *)(v27 + 48) = 0;
                *(uint64_u *)(v27 + 56) = 0;
                *(uint32_u *)(v27 + 64) = 0;
                *(uint32_u *)(v27 + 72) = 0;
                *(uint64_u *)(v27 + 80) = 0;
                *(uint32_u *)(v27 + 88) = 0;
                *(uint32_u *)(v27 + 96) = 0;
                *(uint64_u *)(v27 + 104) = 0;
                *(uint32_u *)(v27 + 112) = 0;
                *(uint32_u *)(v27 + 120) = 0;
                *(uint64_u *)(v27 + 128) = 0;
                *(uint32_u *)(v27 + 136) = 0;
                *(uint32_u *)(v27 + 144) = 0;
                *(uint64_u *)(v27 + 152) = 0;
                *(uint32_u *)(v27 + 160) = 0;
                *(uint32_u *)(v27 + 168) = 0;
                *(uint64_u *)(v27 + 176) = 0;
                *(uint32_u *)(v27 + 184) = 0;
                *(uint32_u *)(v27 + 192) = 0;
                *(uint64_u *)(v27 + 200) = 0;
                *(uint32_u *)(v27 + 208) = 0;
                *(uint32_u *)(v27 + 216) = 0;
                *(uint64_u *)(v27 + 224) = 0;
                *(uint32_u *)(v27 + 232) = 0;
                *(uint32_u *)(v27 + 240) = 0;
                *(uint64_u *)(v27 + 248) = 0;
                *(uint32_u *)(v27 + 256) = 0;
                *(uint32_u *)(v27 + 264) = 0;
                *(uint64_u *)(v27 + 272) = 0;
                *(uint32_u *)(v27 + 280) = 0;
                *(uint32_u *)(v27 + 288) = 0;
                *(uint64_u *)(v27 + 296) = 0;
                *(uint32_u *)(v27 + 304) = 0;
                *(uint32_u *)(v27 + 312) = 0;
                *(uint64_u *)(v27 + 320) = 0;
                *(uint32_u *)(v27 + 328) = 0;
                *(uint32_u *)(v27 + 336) = 0;
                *(uint64_u *)(v27 + 344) = 0;
                *(uint32_u *)(v27 + 352) = 0;
                *(uint32_u *)(v27 + 360) = 0;
                *(uint64_u *)(v27 + 368) = 0;
                *(uint32_u *)(v27 + 376) = 0;
                v28 = a1->f0x12_16;
                if (v28 != 0) {
                    v29 = 0;
                    do {
                        v30 = (void *)v7 + v29;
                        if (*(uint16_u *)(v30 + 18) == 0) goto continue_b28;
                        v31 = *(uint64_u *)(v30 + 8);
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                    continue_b28:
                        v29 = v29 + 24;
                    } while ((uint64_t)((uint32_t)v28 << 3) * 3 != v29);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v20;
                v19 = a1->f0x10_16;
            }
            a1->f0x10_16 = v19 + 1;
            v32 = (void *)v20 + (uint64_t)(uint16_t)v19 * 24;
            *(uint32_u *)v32 = *(uint32_u *)v9;
            v4 = (void *)v2->f0x8_64;
            v18 = v32 + 8;
        L_b34:
            v33 = v4 + v8;
            v34 = v33 + 8;
            if (v18 == v34) goto continue_b50;
            v35 = v18->f0x8_16;
            v36 = v33 + 16;
            v37 = *(uint16_u *)v36;
            if (v35 == v37 || v18->f0xa_16 == 0) {
                v38 = v35;
                v39 = v37;
            } else {
                v40 = v18->f0x0_64;
                if (v40 == 0) {
                    v38 = v35;
                    v39 = v37;
                } else {
                    sub_144d9c130(v40);
                    v38 = v18->f0x8_16;
                    v39 = *(uint16_u *)v36;
                }
            }
            if (v38 != v39) {
                v18->f0x8_16 = v39;
                v18->f0xa_16 = v39;
                if (v39 == 0) {
                    v18->f0x0_64 = 0;
                    goto continue_b50;
                }
                local_e0 = (uint64_t)v34;
                local_d8 = (uint64_t)v2;
                v41 = (void *)sub_144d9c140(4, (uint32_t)v39 << 2);
                v42 = concat256_128(__clobbered_ymm9h, xmm9);
                v43 = v_eq32x8(v42, v42);
                v44 = (uint64_t)v39 + 0x3fffffffffffffff;
                v45 = v44 & 0x3fffffffffffffff;
                v46 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v47 = 0;
                v48 = 0;
                do {
                    v49 = v41 + v47;
                    v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                    v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)((uint64_t)v49 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v52 = xor256(v43, v_shuffle64x4(v51, v51, 0, 2, 1, 3));
                    v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                    v54 = xor256(v43, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                    v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
                    v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v41,   v48,   trunc128_256(v56),   0,   extract128_256(v56, 128),   0);
                    v48 = v48 + 8;
                    v47 = v47 + 32;
                } while (v45 - ((uint32_t)v44 & 7) + 8 != v48);
                v18->f0x0_64 = (uint64_t)v41;
                v39 = v18->f0x8_16;
                xmm9 = trunc128_256(v43);
            } else {
                v41 = (void *)v18->f0x0_64;
            }
            if (v39 == 0) goto continue_b50;
            v57 = *(ptr_u *)v34;
            v58 = 0;
            do {
                *(uint32_u *)(v41 + v58) = *(uint32_u *)(v57 + v58);
                v58 = v58 + 4;
            } while ((uint32_t)v39 << 2 != v58);
        continue_b50:
            v59 = v3 + 1;
            v60 = v59 >= v2->f0x10_16;
            v61 = v60 ? 0 : v59;
            v2 = v60 ? NULL : v2;
            v3 = v61;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v62 = a1->f0x10_16;
        if (v62 != 0) {
            v63 = (struct s_141debc10_32 *)a1->f0x8_64;
            sub_141cece40(v63, (void *)v63 + (uint64_t)v62 * 24, v62);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
