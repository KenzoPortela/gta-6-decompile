#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e76ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140054120.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/140196e10.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/14045f4a0.h"
#include "unsorted/141012b10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144decf20.h"
#include "unsorted/1455db8cc.h"

int32_t sub_144e76ec0(struct s_144e76ec0_0 *a1, struct s_144e76ec0_1 *a2)
{
    uint32_t v1, v10, v12, v13, v14, v17, v19, v22, v27, v30, v31, v32, v34, v36, v39, v40, v42, v43,
        v68, v70;
    uint128_t v2, v3, v4, v50, v51, v55, v60, v66;
    float v5;
    uint64_t v6, v15, v16, v18, v24, v28, v33, v35, v37, v38, v41, v44, v47, v52, v53, v58, v61, v62,
        v69, v71;
    struct s_144e76ec0_32 *v7;
    struct s_144e76ec0_33 *v8;
    uint8_t v9, v11, v20, v21, v23;
    struct s_144e76ec0_34 *v25, *v67;
    bool v26;
    void *v29, *v72;
    v256_t v45, v46, v48, v49, v54, v56, v57, v59, v63, v64, v65;

    v1 = a1->f0x8_32;
    if (v1 == 0x3afe93e || v1 == 0x67a92bf0) {
        return 0;
    }
    if ((uint8_t)sub_144ded180(a1->f0xa0_32, a1->f0xc4_8) != 0) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)((void *)a1 + 144));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)sub_144e773b0(a1, 0));
    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        if (((uint32_t)a1->f0xb0_16 & 0x1ff) == 0) {
            v6 = 0;
        } else if (a2->f0x10_64 != 0) {
            v6 = 1;
        } else {
            v6 = (uint32_t)sub_14045f4a0(__noarg);
        }
    } else {
        v6 = 0;
    }
    v7 = (struct s_144e76ec0_32 *)a2->f0x50_64;
    if (v7 != NULL) {
        v8 = (struct s_144e76ec0_33 *)v7->f0xc8_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x198_32;
            v9 = v10 == a1->f0x8_32;
        }
    } else {
        v9 = 0;
    }
    v11 = (uint8_t)v6 | v9;
    if (v11 != 1) {
        v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
        return v12;
    }
    v13 = a1->f0x8_32;
    v14 = *(uint32_u *)&g_1476d5148;
    if (v14 == 0 || v13 == 0) {
        v15 = v14;
    } else {
        v16 = *(uint64_u *)&g_1476d5150;
        v17 = v14 - 1;
        v18 = v17 & v13;
        v19 = *(uint32_u *)(v16 + (v18 << 3));
        v20 = v19 != 0;
        v21 = v20;
        if (((v19 != v13) & v20) == 1) {
            for (;;) {
                v18 = (uint32_t)((v16 + 8 + (v18 << 3) - v16) >> 3) & v17;
                v22 = *(uint32_u *)(v16 + (v18 << 3));
                v23 = v22 != 0;
                v21 = v23;
                if ((v23 & (v22 != v13)) == 0) break;
            }
        }
        if (v21 != 0) {
            v24 = v16 + (v18 << 3) + 4;
            *(uint8_t *)v24 = 1;
            v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
            return v12;
        }
        v15 = v14;
    }
    for (;;) {
        v25 = *(ptr_u *)&g_1476d5150;
        v26 = (uint32_t)v15 == 0;
        if (!v26) {
            v27 = v15 - 1;
            v28 = v13 & v27;
            v29 = (void *)v25 + (v28 << 3);
            v30 = *(uint32_u *)v29;
            if (v30 != v13) {
                v31 = v30;
                while (v31 != 0) {
                    v28 = v27 & (uint32_t)(((uint64_t)v29 - (uint64_t)v25 + 8) >> 3);
                    v29 = (void *)v25 + (v28 << 3);
                    v32 = *(uint32_u *)v29;
                    if (v32 == v13) goto L_b57;
                    v31 = v32;
                }
                if (*(uint32_u *)&g_1476d514c == (uint32_t)v15 * 75 / 100) goto L_b26;
                *(uint32_u *)v29 = v13;
                *(uint32_u *)&g_1476d514c = *(uint32_u *)&g_1476d514c + 1;
                v33 = *(uint64_u *)&g_1476d5150;
                v34 = *(uint32_u *)&g_1476d5148;
                v35 = (uint64_t)v29 - v33;
                v36 = v35 >> 3;
                if (v34 == (uint32_t)(v35 >> 3)) {
                    v37 = v33 + ((uint64_t)v36 << 3) + 4;
                    *(uint8_t *)v37 = 1;
                    v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                    return v12;
                }
                do {
                    if (*(uint32_u *)(v33 + ((uint64_t)v36 << 3)) == 0) goto continue_144e7735d;
                    v38 = v33 + ((uint64_t)v36 << 3) + 4;
                    *(uint8_t *)v38 = 1;
                    v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                    return v12;
                continue_144e7735d:
                    v39 = v36 + 1;
                    v36 = v39;
                } while (v34 != v36);
                v40 = v34;
                v41 = v33 + ((uint64_t)v40 << 3) + 4;
                *(uint8_t *)v41 = 1;
                v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                return v12;
            }
        L_b57:
            if ((uint32_t)v15 == (uint32_t)v28) {
                v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                return v12;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v25 + ((uint64_t)(uint32_t)v28 << 3)) != 0) {
                    v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                    return v12;
                }
                if (v27 != (uint32_t)v28) {
                    v28 = (uint32_t)(v28 + 1);
                } else {
                    break;
                }
            }
            v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
            return v12;
        }
    L_b26:
        v42 = v15 << 1;
        v43 = v42 > 32 ? v42 : 32;
        v44 = sub_144d9c140(4, (uint64_t)v43 << 3);
        *(uint64_u *)&g_1476d5150 = v44;
        *(uint32_u *)&g_1476d5148 = v43;
        v45 = zext256_64((uint64_t)v43 - 1);
        v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
        v47 = 0;
        do {
            v48 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
            v49 = or256(v48, *(v256_u *)&g_145f43780);
            v50 = trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000);
            v51 = v_sgt64x2(trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000), v50);
            v52 = v_truncsats32to16x4(v51);
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v_eq32x4(v51, v51));
            if (((uint8_t)v53 & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3)) = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 8) = 0;
            }
            v54 = xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v55 = v_truncsats32to16x8(v46);
            v56 = concat256_128(v55, v_truncsats32to16x8(v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
            v57 = v_shuffle64x4(v56, v56, 0, 2, 1, 3);
            v58 = v_truncsats32to16x4(extract128_256(v57, 128) ^ v_eq32x4(trunc128_256(v57), trunc128_256(v57)));
            if (((uint8_t)v58 & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 16) = 0;
            }
            if (((uint8_t)(v58 >> 16) & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 24) = 0;
            }
            v59 = or256(v48, *(v256_u *)&g_145f437a0);
            v60 = v_sgt64x2(trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000), v50);
            v61 = v_truncsats32to16x4(v60);
            v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v_eq32x4(v60, v60));
            if (((uint8_t)(v62 >> 32) & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 32) = 0;
            }
            if (((uint8_t)(v62 >> 48) & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 40) = 0;
            }
            v63 = v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54);
            v64 = concat256_128(v_truncsats32to16x8(v63), v55);
            v65 = v_shuffle64x4(v64, v64, 0, 2, 1, 3);
            v66 = v_eq32x4(trunc128_256(v65), trunc128_256(v65));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v65, 128) ^ v66) >> 32) & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v63, v63, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v66) >> 48) & 1) != 0) {
                *(uint32_u *)(v44 + (v47 << 3) + 56) = 0;
            }
            v47 = v47 + 8;
        } while ((((uint64_t)v43 + 7) & 0xfffffffffffffff8) != v47);
        if (!v26) {
            v67 = v25;
            do {
                v68 = v67->f0x0_32;
                if (v68 == 0) goto continue_b51;
                v69 = *(uint64_u *)&g_1476d5150;
                v70 = *(uint32_u *)&g_1476d5148 - 1;
                v71 = v70 & v68;
                while (*(uint32_u *)(v69 + (v71 << 3)) != 0) {
                    v71 = v70 & (uint32_t)((v69 + 8 + (v71 << 3) - v69) >> 3);
                }
                v72 = (void *)(v69 + (v71 << 3));
                *(uint32_u *)v72 = v68;
                *(uint8_t *)(v72 + 4) = v67->f0x4_8;
                v67->f0x0_32 = 0;
            continue_b51:
                v67 = (void *)v67 + 8;
            } while ((uint64_t)v67 != (uint64_t)v25 + ((uint64_t)(uint32_t)v15 << 3));
        }
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
        v15 = *(uint32_u *)&g_1476d5148;
    }
}

float sub_144e773b0(struct s_144e773b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    float v5, v6, v7;

    if (a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v2 = *(uint32_u *)v1;
        if (((uint8_t)v2 & 6) != 0) {
            v3 = 256;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint32_u *)v1;
            } else {
                v4 = v2;
            }
            v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
        }
        v5 = *(float_u *)(g_14a15e080 + v3);
    } else {
        v5 = 1.0f;
    }
    v6 = a1->f0x9c_f32;
    if (a1->f0x8_32 == 0x67a92bf0) {
        v7 = 80.0f;
    } else {
        v7 = 40.0f;
    }
    return f32_fma(v5, v7, v6) + 15.0f;
}
