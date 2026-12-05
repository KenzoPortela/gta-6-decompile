#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ce2e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005030.h"
#include "unsorted/140058f30.h"
#include "unsorted/140ee4d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14552e6d0.h"

void sub_1454ce2e0(struct s_1454ce2e0_0 *a1, struct s_1454ce2e0_0 *a2, struct s_1454ce2e0_2 *a3)
{
    uint64_t r14;
    bool v1, v26, v28;
    uint32_t v2, v18, v19, v23, v24, v25, v27, v32, v34, v51, v52, v53, v54, v57, v59, v63, v64, v68,
        v69, v75;
    void *v3, *v12, *v16, *v17, *v20, *v21, *v22, *v43;
    uint64_t v4, v5, v6, v7, v9, v10, v14, v15, v31, v33, v38, v39, v41, v42, v55, v56, v61, v66, v71,
        v72, v73, v74, v76, v77;
    struct s_1454ce2e0_0 *v8, *v58, *v60, *v62, *v65, *v67, *v70;
    struct s_1454ce2e0_32 *v11;
    struct s_1454ce2e0_33 *v13;
    uint8_t v29, v30;
    struct s_1454ce2e0_34 *v35;
    v256_t v36, v37, v40, v44, v45, v46, v47, v48, v50;
    uint128_t v49;
    uint8_t local_e8[64];

    v1 = a2 == a1;
    if (!v1) {
        a1->f0x4_32 = 0;
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 2;
            if (a1->f0x0_32 < v2) {
                v5 = a1->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x8_64 = 0;
                a1->f0x0_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a1->f0x8_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a1->f0x0_32 = v2;
                r14 = v4;
            }
            memcpy(a1->f0x8_64, v3, v4);
            a1->f0x4_32 = v2;
        }
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    if (a3->f0x4_32 <= 1) {
        return;
    }
    *(ptr_u *)&local_e8[48] = a2;
    *(ptr_u *)&local_e8[56] = a1;
    *(ptr_u *)&local_e8[40] = a3;
    v7 = 0;
    v8 = a2;
    v9 = 1;
    v10 = ((uint64_t)*(uint32_u *)(a3->f0x8_64 + 4) << 2) + a2->f0x8_64;
    for (;;) {
        v11 = (struct s_1454ce2e0_32 *)a3->f0x8_64;
        v7 = 1 - (uint32_t)v7;
        v12 = (void *)v8->f0x8_64;
        v13 = *(ptr_u *)(local_e8 + (v7 << 3) + 48);
        v14 = v11->f0x0_32;
        *(ptr_u *)&local_e8[32] = v13;
        v15 = v14 << 2;
        v16 = (void *)(v15 + v13->f0x8_64);
        v17 = (void *)v11 + (v9 << 3);
        v18 = *(uint32_u *)v17;
        v19 = *(uint32_u *)(v17 + 4);
        v20 = v12 + ((uint64_t)v19 << 2);
        v21 = v12 + ((uint64_t)v18 << 2);
        v22 = v12 + v15;
        if ((uint64_t)v22 != v10 && v18 != v19) {
            do {
                v23 = *(uint32_u *)v22;
                v24 = *(uint32_u *)v21;
                v25 = v23 & 0x3fffff;
                v26 = v25 == 0x3fffff;
                v27 = v24 & 0x3fffff;
                v28 = v27 == 0x3fffff;
                if (v28) {
                    r14 = 0;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (v26 | (v25 < v27));
                }
                if ((uint8_t)r14 != 0) {
                    *(uint32_u *)v16 = v23;
                    v22 = v22 + 4;
                } else if (v26) {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)v28;
                    *(uint32_u *)v16 = v23;
                    v22 = v22 + 4;
                    v21 = v21 + 4;
                } else {
                    v29 = v28 | (v27 < v25);
                    r14 = (r14 & 0xffffffffffffff00) | v29;
                    if (v29 != 0) {
                        *(uint32_u *)v16 = v24;
                        v21 = v21 + 4;
                    } else {
                        *(uint32_u *)v16 = v23;
                        v22 = v22 + 4;
                        v21 = v21 + 4;
                    }
                }
                if ((uint64_t)v22 == v10) {
                    v30 = 0;
                } else {
                    v30 = v21 != v20;
                }
                v16 = v16 + 4;
            } while (v30 != 0);
        }
        v10 = sub_140ee4d50(v21, v20, sub_140ee4d50(v22, v10, v16));
        a3 = *(ptr_u *)&local_e8[40];
        v8 = *(ptr_u *)&local_e8[32];
        v9 = v9 + 1;
        if (v9 < a3->f0x4_32) continue;
        v31 = v8->f0x8_64;
        v32 = v8->f0x4_32;
        v33 = v10 - v31;
        if (v32 < (uint32_t)(v33 >> 2)) {
            if (v8->f0x0_32 >= (uint32_t)(v33 >> 2)) {
                v34 = v32;
            } else {
                v35 = *(ptr_u *)&local_e8[32];
                sub_14552e6d0(v35, (uint32_t)(v33 >> 2));
                v34 = v35->f0x4_32;
                v31 = v35->f0x8_64;
            }
            if (v34 == (uint32_t)(v33 >> 2)) {
                v8 = *(ptr_u *)&local_e8[32];
                a3 = *(ptr_u *)&local_e8[40];
            } else {
                v36 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v37 = v_eq32x8(v36, v36);
                v38 = (uint64_t)v34 << 2;
                v39 = (v33 & 0x3fffffffc) - v38 - 4;
                v40 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v41 = v31 + v38;
                v42 = 0;
                do {
                    v8 = *(ptr_u *)&local_e8[32];
                    a3 = *(ptr_u *)&local_e8[40];
                    v43 = (void *)(v42 + 8);
                    v44 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
                    v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v41 + 24), (uint128_t)(v41 + 28), 0, 2), v_shuffle64x2((uint128_t)(v41 + 16), (uint128_t)(v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v41 + 8), (uint128_t)(v41 + 12), 0, 2), v_shuffle64x2((uint128_t)v41, (uint128_t)(v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v37);
                    v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                    v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v37);
                    v49 = (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46)));
                    v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v41,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v50),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v50, 128));
                    v41 = v41 + 32;
                    v42 = (uint64_t)v43;
                } while ((((v39 >> 2) + 8) & 0xfffffffffffffff8) != v42);
            }
        }
        v8->f0x4_32 = (uint32_t)(v33 >> 2);
        if ((((a3->f0x4_8 & 1) == 0) | v1) != 0) break;
        v51 = a1->f0x4_32;
        v52 = a1->f0x0_32;
        v53 = a2->f0x4_32;
        if (((v51 != 0) & (v52 == 0)) == 0) {
            v54 = a2->f0x0_32;
            if (((v53 != 0) & (v54 == 0)) == 0) {
                a1->f0x0_32 = v54;
                a2->f0x0_32 = v52;
                a1->f0x4_32 = v53;
                a2->f0x4_32 = v51;
                v55 = a1->f0x8_64;
                a1->f0x8_64 = 0;
                a1->f0x8_64 = a2->f0x8_64;
                a2->f0x8_64 = v55;
                break;
            }
        }
        if (v51 <= v53) {
            if (v51 >= v53) {
                v56 = v51;
            } else {
                if (v52 >= v53) {
                    v57 = v53;
                } else {
                    sub_14552e6d0(a1, v53);
                    v57 = a2->f0x4_32;
                }
                v58 = a1;
                v59 = v51;
                v60 = a2;
                v56 = v59;
                v61 = v56 << 2;
                memcpy(v58->f0x8_64 + v61, v61 + v60->f0x8_64, (v57 - v56) << 2);
            }
        } else if (a2->f0x0_32 >= v51) {
            v62 = a2;
            v63 = v53;
            v64 = v51;
            v65 = a1;
            v56 = v63;
            v66 = v56 << 2;
            memcpy(v62->f0x8_64 + v66, v66 + v65->f0x8_64, (v64 - v56) << 2);
        } else {
            sub_14552e6d0(a2, v51);
            v67 = a2;
            v68 = v53;
            v69 = a1->f0x4_32;
            v70 = a1;
            v56 = v68;
            v71 = v56 << 2;
            memcpy(v67->f0x8_64 + v71, v71 + v70->f0x8_64, (v69 - v56) << 2);
        }
        if ((uint32_t)v56 != 0) {
            v72 = 0;
            do {
                v73 = v72 << 2;
                v74 = a1->f0x8_64 + v73;
                v75 = *(uint32_u *)v74;
                v76 = a2->f0x8_64 + v73;
                *(uint32_u *)v74 = *(uint32_u *)v76;
                *(uint32_u *)v76 = v75;
                v72 = v72 + 1;
            } while ((uint32_t)v56 != v72);
        }
        v77 = a1->f0x0_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = v77;
        break;
    }
    return;
}
