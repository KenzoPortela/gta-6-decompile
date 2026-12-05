#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ab4f0.h"
#include "unsorted/140096e60.h"
#include "unsorted/144f18370.h"

void sub_1455ab4f0(struct s_1455ab4f0_0 *a1, struct s_1455ab4f0_1 *a2, void *a3, int32_t a4)
{
    uint64_t v1, v3, v5, v9, v11, v12, v18, v26, v35, v47, v49, v52, v61, v68;
    v256_t v2, v7;
    void *v4, *v6, *v8, *v36;
    uint32_t v10, v13, v14, v15, v19, v20, v21, v23, v24, v25, v50, v53, v54, v56, v57, v58, v59, v60,
        v77;
    bool v16, v67, v71, v75, v79;
    int32_t v17, v22, v51, v55;
    uint128_t v27, v28, v29, v30, v33, v39, v41, v44, v46, v62, v63, v64, v72, v76, v80, v81, v82;
    float v31, v32, v34, v37, v38, v40, v42, v43, v45, v48, v65, v66, v69, v70, v73, v74, v78;
    uint8_t local_168[32];

    if (a4 < 1) {
        return;
    }
    v1 = (uint64_t)1 << (a1->f0x718_8 & 0x3f);
    v2 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
    v3 = 0;
    do {
        v4 = (void *)a2->f0xb0_64;
        v5 = (int32_t)v3;
        v6 = v4 + (v5 << 3);
        v7 = *(v256_t *)v6;
        if (eq1_256(and256(not256(v7), v2), v256(0, 0, 0, 0))) goto continue_b27;
        v8 = (void *)a2->f0x28_64;
        v9 = (uint64_t)(uint32_t)v3 << 2;
        v10 = 31 - clz32((*(uint32_u *)(v8 + v9) >> 12) & 0x7fff);
        v11 = v3 + 1;
        *(uint64_u *)local_168 = v11;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = *(uint32_u *)(v8 + v12);
        v14 = 31 - clz32((v13 >> 12) & 0x7fff);
        v15 = v13 & 0x7fff000;
        v16 = v15 == 0;
        if (!v16) {
            if (v14 <= 14) {
                v17 = v3 + 2;
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = *(uint32_u *)(v8 + v18);
                v20 = v19 & 0x7fff000;
                v21 = v20 == 0 ? v20 : 31 - clz32((v19 >> 12) & 0x7fff);
                v22 = v3 + 3;
                v23 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v22 << 2));
                v24 = v23 & 0x7fff000;
                v25 = v24 == 0 ? v24 : 31 - clz32((v23 >> 12) & 0x7fff);
                v26 = v5 << 2;
                v27 = *(uint128_u *)(a2->f0x20_64 + v26);
                v28 = v27 & u128(0x70000000700000, 0x70000000700000);
                v29 = ~v_eq32x4(v28, u128(0x50000000500000, 0x50000000500000)) & v_sgt32x4(v28, 0) & v_eq32x4(v27 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000));
                if ((v1 & trunc64_256(v7)) != 0 || ((uint8_t)v29 & 1) != 0) {
                    v30 = 0;
                } else {
                    if (v10 > 14) {
                        v31 = 1.1754944e-38f;
                    } else {
                        v31 = *(float_u *)((void *)a1 + ((uint64_t)v10 << 2) + 1952);
                    }
                    v32 = *(float_u *)(a2->f0x68_64 + v9);
                    v33 = atan2f(v32, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + v26) << 2)));
                    if (!(v32 >= 0.0f)) {
                        v34 = 6.2831855f;
                    } else {
                        v34 = 0.0f;
                    }
                    v30 = (uint32_t)!(v31 >= 57.295776f * (as_f32((uint32_t)v33) + v34)) - 1;
                }
                v35 = *(int32_u *)local_168;
                if ((*(uint64_u *)(v4 + (v35 << 3)) & v1) == 0 && ((uint8_t)(v29 >> 32) & 1) == 0) {
                    v36 = (void *)a2->f0x68_64;
                    *(v256_u *)local_168 = zext256_128(v30);
                    v37 = *(float_u *)((void *)a1 + ((uint64_t)v14 << 2) + 1952);
                    v38 = *(float_u *)(v36 + v12);
                    v39 = atan2f(v38, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + (v35 << 2)) << 2)));
                    if (!(v38 >= 0.0f)) {
                        v40 = 6.2831855f;
                    } else {
                        v40 = 0.0f;
                    }
                    v41 = (uint32_t)!(v37 >= 57.295776f * (as_f32((uint32_t)v39) + v40)) - 1;
                    v30 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0, 5, 2, 3);
                }
                if ((*(uint64_u *)(v4 + ((int64_t)v17 << 3)) & v1) == 0 && ((uint8_t)(v29 >> 64) & 1) == 0) {
                    *(v256_u *)local_168 = zext256_128(v30);
                    if (v21 > 14) {
                        v42 = 1.1754944e-38f;
                    } else {
                        v42 = *(float_u *)((void *)a1 + ((uint64_t)v21 << 2) + 1952);
                    }
                    v43 = *(float_u *)(a2->f0x68_64 + v18);
                    v44 = atan2f(v43, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + ((int64_t)v17 << 2)) << 2)));
                    if (!(v43 >= 0.0f)) {
                        v45 = 6.2831855f;
                    } else {
                        v45 = 0.0f;
                    }
                    v46 = (uint32_t)!(v42 >= 57.295776f * (as_f32((uint32_t)v44) + v45)) - 1;
                    v30 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v46, v46, 0, 0, 0, 0), 0, 1, 6, 3);
                }
                if ((*(uint64_u *)(v4 + ((int64_t)v22 << 3)) & v1) != 0 || ((uint8_t)(v29 >> 96) & 1) != 0) goto L_b26;
                *(v256_u *)local_168 = zext256_128(v30);
                if (v25 > 14) {
                    v47 = v22;
                    v48 = 1.1754944e-38f;
                    v49 = (uint32_t)v22;
                    goto L_b25;
                }
                v50 = v25;
                v47 = v22;
                v49 = (uint32_t)v22;
                v48 = *(float_u *)((void *)a1 + ((uint64_t)v50 << 2) + 1952);
                goto L_b25;
            }
        }
        v51 = v3 + 2;
        v52 = (uint64_t)(uint32_t)v51 << 2;
        v53 = *(uint32_u *)(v8 + v52);
        v54 = v16 ? v15 : v14;
        v55 = v3 + 3;
        v56 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v55 << 2));
        v57 = v53 & 0x7fff000;
        v58 = v57 == 0 ? v57 : 31 - clz32((v53 >> 12) & 0x7fff);
        v59 = v56 & 0x7fff000;
        v60 = v59 == 0 ? v59 : 31 - clz32((v56 >> 12) & 0x7fff);
        v61 = v5 << 2;
        v62 = *(uint128_u *)(a2->f0x20_64 + v61);
        v63 = v62 & u128(0x70000000700000, 0x70000000700000);
        v64 = ~v_eq32x4(v63, u128(0x50000000500000, 0x50000000500000)) & v_sgt32x4(v63, 0) & v_eq32x4(v62 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000));
        if ((v1 & trunc64_256(v7)) != 0 || ((uint8_t)v64 & 1) != 0) {
            v30 = 0;
        } else {
            if (v10 > 14) {
                v65 = 1.1754944e-38f;
            } else {
                v65 = *(float_u *)((void *)a1 + ((uint64_t)v10 << 2) + 1952);
            }
            v66 = *(float_u *)(a2->f0x68_64 + v9);
            v67 = !(v65 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v66, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + v61) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v66) & 0x40c90fdb)));
            v30 = (uint32_t)v67 - 1;
        }
        v68 = *(int32_u *)local_168;
        if ((*(uint64_u *)(v4 + (v68 << 3)) & v1) == 0 && ((uint8_t)(v64 >> 32) & 1) == 0) {
            *(v256_u *)local_168 = zext256_128(v30);
            if (v54 > 14) {
                v69 = 1.1754944e-38f;
            } else {
                v69 = *(float_u *)((void *)a1 + ((uint64_t)v54 << 2) + 1952);
            }
            v70 = *(float_u *)(a2->f0x68_64 + v12);
            v71 = !(v69 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v70, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + (v68 << 2)) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v70) & 0x40c90fdb)));
            v72 = (uint32_t)v71 - 1;
            v30 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v72, v72, 0, 0, 0, 0), 0, 5, 2, 3);
        }
        if ((*(uint64_u *)(v4 + ((int64_t)v51 << 3)) & v1) == 0) {
            if (((uint8_t)(v64 >> 64) & 1) == 0) {
                *(v256_u *)local_168 = zext256_128(v30);
                if (v58 > 14) {
                    v73 = 1.1754944e-38f;
                } else {
                    v73 = *(float_u *)((void *)a1 + ((uint64_t)v58 << 2) + 1952);
                }
                v74 = *(float_u *)(a2->f0x68_64 + v52);
                v75 = !(v73 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v74, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + ((int64_t)v51 << 2)) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v74) & 0x40c90fdb)));
                v76 = (uint32_t)v75 - 1;
                v30 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v76, v76, 0, 0, 0, 0), 0, 1, 6, 3);
            }
        }
        if ((*(uint64_u *)(v4 + ((int64_t)v55 << 3)) & v1) == 0 && ((uint8_t)(v64 >> 96) & 1) == 0) {
            *(v256_u *)local_168 = zext256_128(v30);
            if (v60 < 15) {
                v77 = v60;
                v47 = v55;
                v49 = (uint32_t)v55;
                v48 = *(float_u *)((void *)a1 + ((uint64_t)v77 << 2) + 1952);
            } else {
                v47 = v55;
                v48 = 1.1754944e-38f;
                v49 = (uint32_t)v55;
            }
        L_b25:
            v78 = *(float_u *)(a2->f0x68_64 + (v49 << 2));
            v79 = !(v48 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v78, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + (v47 << 2)) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v78) & 0x40c90fdb)));
            v80 = (uint32_t)v79 - 1;
            v30 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v80, v80, 0, 0, 0, 0), 0, 1, 2, 7);
        }
    L_b26:
        __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v30,   u128(0x300000003, 0x200000002),   0,   &v81,   &v82);
        *(v256_t *)v6 = or256(and256(v2, concat256_128(v81, v82)), v7);
    continue_b27:
        v3 = v3 + 4;
    } while ((uint64_t)(uint32_t)a4 << 2 != v3);
    return;
}
