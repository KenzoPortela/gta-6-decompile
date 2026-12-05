#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db5670.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14290b490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/1457429e0.h"
#include "unsorted/14574d1a0.h"

uint64_t sub_141db5670(uint32_t a1, uint32_t a2)
{
    uint128_t xmm7;
    uint64_t v1, v5, v6, v19, v29, v30, v39, v42, v43, v46, v48, v49, v54, v56;
    void *v2, *v12, *v15, *v16, *v20, *v24, *v33, *v52, *v57, *v58, *v59, *v60;
    uint32_t v3, v4, v8, v11, v14, v18, v21, v22, v23, v25, v26, v27, v28, v31, v32, v53, v55;
    struct s_141db5670_32 *v7;
    uint8_t v9, v10;
    uint128_t v13, v37, v44;
    bool v17;
    v256_t v34, v35, v36, v38, v40, v41, v45, v47, v50, v51;
    uint8_t local_ac[36];

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        if (a2 != 0) {
            v4 = v3 - 1;
            v5 = *(uint64_u *)(v1 + 32);
            v6 = v4 & a2;
            v7 = (struct s_141db5670_32 *)(v5 + v6 * 24);
            v8 = *(uint32_u *)v7;
            v9 = v8 != 0;
            if (((v8 != a2) & v9) != 1) {
                v10 = v9;
            } else {
                for (;;) {
                    v6 = ((uint32_t)((v5 + 24 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v4;
                    v7 = (struct s_141db5670_32 *)(v5 + v6 * 24);
                    v11 = *(uint32_u *)v7;
                    v10 = v11 != 0;
                    if (v11 == 0) break;
                    if (v11 == a2) break;
                }
            }
            if (v10 != 0) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                if (v7->f0x8_64 != 0) {
                    return v5;
                }
                v12 = (void *)v7 + 8;
                goto L_b56;
            }
        }
    }
    sub_14574d560(a1);
    v13 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_ac[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v14 = *(uint32_u *)v2;
        v15 = (void *)(v1 + 32);
        v16 = *(ptr_u *)v15;
        v17 = v14 == 0;
        if (!v17) {
            v18 = v14 - 1;
            v19 = v18 & a2;
            v20 = v16 + v19 * 24;
            v21 = *(uint32_u *)v20;
            if (v21 != a2) {
                v22 = v21;
                while (v22 != 0) {
                    v19 = ((uint32_t)(((uint64_t)v20 - (uint64_t)v16 + 24) >> 3) * 0xaaaaaaab) & v18;
                    v20 = v16 + v19 * 24;
                    v23 = *(uint32_u *)v20;
                    if (v23 == a2) goto L_b51;
                    v22 = v23;
                }
                v24 = (void *)(v1 + 28);
                if (*(uint32_u *)v24 == v14 * 75 / 100) goto L_141db57e8;
                *(uint32_u *)v20 = a2;
                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                v16 = *(ptr_u *)v15;
                v25 = *(uint32_u *)v2;
                v26 = (uint32_t)(((uint64_t)v20 - (uint64_t)v16) >> 3) * 0xaaaaaaab;
                if (v25 == v26) {
                    v27 = v26;
                } else {
                    v27 = v26;
                    for (;;) {
                        if (*(uint32_u *)(v16 + (uint64_t)v27 * 24) != 0) break;
                        v28 = v27 + 1;
                        if (v25 == v28) {
                            v27 = v25;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = v27;
                sub_1457429e0(v16 + v29 * 24 + 8);
                break;
            }
            for (;;) {
            L_b51:
                if (v14 == (uint32_t)v19) {
                    v30 = v14;
                    break;
                }
                v30 = (uint32_t)v19;
                if (*(uint32_u *)(v16 + v30 * 24) != 0) break;
                v19 = (uint32_t)v19 + 1;
            }
            v29 = (uint32_t)v30;
            break;
        }
    L_141db57e8:
        v31 = v14 << 1;
        v32 = v31 < 33 ? 32 : v31;
        v33 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
        v34 = *(v256_u *)&local_ac[4];
        *(ptr_u *)v15 = v33;
        *(uint32_u *)v2 = v32;
        v35 = zext256_64((uint64_t)v32 - 1);
        v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
        v37 = trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000);
        v38 = xor256(v34, v36);
        v39 = 0;
        do {
            v40 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
            v41 = or256(v40, v256(0x3, 0x2, 0x1, 0x0));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v13);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)v33 = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(v33 + 24) = 0;
            }
            v44 = v_truncsats32to16x8(zext256_128(v37));
            v45 = concat256_128(v44, v_truncsats32to16x8(v_sgt64x4(xor256(v34, v41), v38)));
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v13);
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)(v33 + 48) = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)(v33 + 72) = 0;
            }
            v47 = or256(v40, v256(0x7, 0x6, 0x5, 0x4));
            v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v13);
            if (((uint8_t)(v49 >> 32) & 1) != 0) {
                *(uint32_u *)(v33 + 96) = 0;
            }
            if (((uint8_t)(v49 >> 48) & 1) != 0) {
                *(uint32_u *)(v33 + 120) = 0;
            }
            v50 = v_sgt64x4(xor256(v34, v47), v38);
            v51 = concat256_128(v_truncsats32to16x8(v50), v44);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                *(uint32_u *)(v33 + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                *(uint32_u *)(v33 + 168) = 0;
            }
            v39 = v39 + 8;
            v33 = v33 + 192;
        } while ((((uint64_t)v32 + 7) & 0xfffffffffffffff8) != v39);
        if (!v17) {
            v52 = v16;
            do {
                v53 = *(uint32_u *)v52;
                if (v53 == 0) goto continue_b46;
                v54 = *(uint64_u *)v15;
                v55 = *(uint32_u *)v2 - 1;
                v56 = v55 & v53;
                v57 = (void *)(v54 + v56 * 24);
                if (*(uint32_u *)v57 != 0) {
                    do {
                        v56 = ((uint32_t)((v54 + 24 + v56 * 24 - v54) >> 3) * 0xaaaaaaab) & v55;
                        v57 = (void *)(v54 + v56 * 24);
                    } while (*(uint32_u *)v57 != 0);
                }
                *(uint32_u *)v57 = v53;
                *(uint128_u *)(v57 + 8) = *(uint128_u *)(v52 + 8);
                *(uint32_u *)v52 = 0;
            continue_b46:
                v52 = v52 + 24;
            } while ((uint64_t)v52 != (uint64_t)v16 + (uint64_t)v14 * 24);
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    }
    v58 = v16 + v29 * 24;
    v12 = v58 + 8;
    *(uint64_u *)v12 = 0;
    *(uint32_u *)(v58 + 16) = 1;
    v5 = v29 * 3;
L_b56:
    v59 = (void *)(v1 + 8);
    v60 = *(ptr_u *)v59;
    if (v60 == NULL) {
        return v5;
    }
    v5 = sub_144e7ac10(v60);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    sub_144f16940(*(uint64_u *)v59, local_ac);
    v5 = sub_14290bd10(*(uint32_u *)local_ac, a2);
    *(uint64_u *)v12 = v5;
    return v5;
}
