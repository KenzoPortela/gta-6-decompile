#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c11970.h"
#include "unsorted/140066af0.h"
#include "unsorted/140196e10.h"
#include "unsorted/1402150f0.h"
#include "unsorted/1403446e0.h"
#include "unsorted/144d9a260.h"

void sub_142c11970(void *a1, struct s_142c11970_1 *a2)
{
    uint32_t v1, v2, v3, v7, v9, v11, v13, v14, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v31,
        v32, v33, v37, v38, v63, v65;
    uint64_t v4, v5, v12, v15, v16, v25, v34, v36, v42, v47, v48, v53, v56, v57, v64, v66;
    struct s_142c11970_34 *v6, *v10;
    uint8_t v8;
    struct s_142c11970_32 *v21, *v62;
    bool v22;
    void *v26, *v35, *v39;
    v256_t v40, v41, v43, v44, v49, v51, v52, v54, v58, v59, v60;
    uint128_t v45, v46, v50, v55, v61;
    struct s_142c11970_33 *v67;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    if (a2->f0x1_8 != 1) {
        if (a2->f0x2_8 == 0) {
            if (a2->f0x4_32 == -1) {
                v2 = *(uint32_u *)&g_149eddd68;
                if (v2 == 0) {
                    return;
                }
                v3 = v2 - 1;
                v4 = *(uint64_u *)&g_149eddd70;
                v5 = v3 & v1;
                v6 = (struct s_142c11970_34 *)(v4 + v5 * 12);
                v7 = v6->f0x0_32;
                v8 = v7 != 0;
                if (((v7 == v1) | (v7 == 0)) == 0) {
                    for (;;) {
                        v5 = ((uint32_t)((v4 + 12 + v5 * 12 - v4) >> 2) * 0xaaaaaaab) & v3;
                        v6 = (struct s_142c11970_34 *)(v4 + v5 * 12);
                        v9 = v6->f0x0_32;
                        v8 = v9 != 0;
                        if (v9 == 0) break;
                        if (v9 == v1) break;
                    }
                }
                if (v8 == 0) {
                    return;
                }
                v10 = (struct s_142c11970_34 *)(v4 + (uint64_t)(((uint32_t)(((uint64_t)v6 - v4 + 12) >> 2) * 0xaaaaaaab) & v3) * 12);
                v11 = v10->f0x0_32;
                v12 = v2;
                v13 = v11;
                while (v13 != 0) {
                    v14 = v12 - 1;
                    v15 = (uint32_t)v12;
                    v16 = v4 + (uint64_t)(v13 & v14) * 12;
                    if ((uint32_t)(((uint64_t)v6 + ((uint64_t)v6 < v16 ? v15 : 0) * 12 - v16) >> 2) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v10 + ((uint64_t)v10 >= v16 ? 0 : v15) * 12 - v16) >> 2) * 0xaaaaaaab) {
                        v17 = v14;
                    } else {
                        v6->f0x8_32 = v10->f0x8_32;
                        v6->f0x0_64 = v10->f0x0_64;
                        v18 = *(uint32_u *)&g_149eddd68;
                        v4 = *(uint64_u *)&g_149eddd70;
                        v17 = v18 - 1;
                        v12 = v18;
                        v6 = v10;
                    }
                    v10 = (struct s_142c11970_34 *)(v4 + (uint64_t)(((uint32_t)(((uint64_t)v10 - v4 + 12) >> 2) * 0xaaaaaaab) & v17) * 12);
                    v19 = v10->f0x0_32;
                    v13 = v19;
                }
                v6->f0x0_32 = 0;
                *(uint32_u *)&g_149eddd6c = *(uint32_u *)&g_149eddd6c - 1;
                return;
            }
        }
    }
    for (;;) {
        v20 = *(uint32_u *)&g_149eddd68;
        v21 = *(ptr_u *)&g_149eddd70;
        v22 = v20 == 0;
        if (!v22) {
            v23 = *(uint32_u *)a1;
            v24 = v20 - 1;
            v25 = v23 & v24;
            v26 = (void *)v21 + v25 * 12;
            v27 = *(uint32_u *)v26;
            if (v27 != v23) {
                v28 = v27;
                while (v28 != 0) {
                    v25 = v24 & ((uint32_t)(((uint64_t)v26 - (uint64_t)v21 + 12) >> 2) * 0xaaaaaaab);
                    v26 = (void *)v21 + v25 * 12;
                    v29 = *(uint32_u *)v26;
                    if (v29 == v23) goto L_b41;
                    v28 = v29;
                }
                if (*(uint32_u *)&g_149eddd6c == v20 * 75 / 100) goto L_b9;
                *(uint32_u *)v26 = v23;
                *(uint32_u *)&g_149eddd6c = *(uint32_u *)&g_149eddd6c + 1;
                v21 = *(ptr_u *)&g_149eddd70;
                v30 = (uint32_t)(((uint64_t)v26 - (uint64_t)v21) >> 2) * 0xaaaaaaab;
                v31 = *(uint32_u *)&g_149eddd68;
                if (v31 == v30) {
                    v32 = v30;
                } else {
                    v32 = v30;
                    for (;;) {
                        if (*(uint32_u *)((void *)v21 + (uint64_t)v32 * 12) != 0) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                v34 = v32;
                v35 = (void *)v21 + v34 * 12;
                *(uint16_u *)(v35 + 4) = 0;
                *(uint8_t *)(v35 + 6) = 0;
                *(uint32_u *)(v35 + 8) = 0xffffffff;
                break;
            }
            for (;;) {
            L_b41:
                if (v20 == (uint32_t)v25) {
                    v36 = v20;
                    break;
                }
                v36 = (uint32_t)v25;
                if (*(uint32_u *)((void *)v21 + v36 * 12) != 0) break;
                v25 = (uint32_t)v25 + 1;
            }
            v34 = (uint32_t)v36;
            *(uint64_u *)((void *)v21 + v34 * 12 + 4) = a2->f0x0_64;
            return;
        }
    L_b9:
        v37 = v20 << 1;
        v38 = v37 > 32 ? v37 : 32;
        v39 = (void *)sub_144d9c140(4, ((uint64_t)v38 << 2) + ((uint64_t)v38 << 3));
        *(ptr_u *)&g_149eddd70 = v39;
        *(uint32_u *)&g_149eddd68 = v38;
        v40 = zext256_64((uint64_t)v38 - 1);
        v41 = v_shuffle64x4(v40, v40, 0, 0, 0, 0);
        v42 = 0;
        do {
            v43 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
            v44 = or256(v43, *(v256_u *)&g_145f43780);
            v45 = trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000);
            v46 = v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v45);
            v47 = v_truncsats32to16x4(v46);
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v_eq32x4(v46, v46));
            if (((uint8_t)v48 & 1) != 0) {
                *(uint32_u *)v39 = 0;
            }
            if (((uint8_t)(v48 >> 16) & 1) != 0) {
                *(uint32_u *)(v39 + 12) = 0;
            }
            v49 = xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v50 = v_truncsats32to16x8(v41);
            v51 = concat256_128(v50, v_truncsats32to16x8(v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)));
            v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
            v53 = v_truncsats32to16x4(extract128_256(v52, 128) ^ v_eq32x4(trunc128_256(v52), trunc128_256(v52)));
            if (((uint8_t)v53 & 1) != 0) {
                *(uint32_u *)(v39 + 24) = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                *(uint32_u *)(v39 + 36) = 0;
            }
            v54 = or256(v43, *(v256_u *)&g_145f437a0);
            v55 = v_sgt64x2(trunc128_256(v54) ^ u128(0x8000000000000000, 0x8000000000000000), v45);
            v56 = v_truncsats32to16x4(v55);
            v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v_eq32x4(v55, v55));
            if (((uint8_t)(v57 >> 32) & 1) != 0) {
                *(uint32_u *)(v39 + 48) = 0;
            }
            if (((uint8_t)(v57 >> 48) & 1) != 0) {
                *(uint32_u *)(v39 + 60) = 0;
            }
            v58 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49);
            v59 = concat256_128(v_truncsats32to16x8(v58), v50);
            v60 = v_shuffle64x4(v59, v59, 0, 2, 1, 3);
            v61 = v_eq32x4(trunc128_256(v60), trunc128_256(v60));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v60, 128) ^ v61) >> 32) & 1) != 0) {
                *(uint32_u *)(v39 + 72) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v61) >> 48) & 1) != 0) {
                *(uint32_u *)(v39 + 84) = 0;
            }
            v42 = v42 + 8;
            v39 = v39 + 96;
        } while ((((uint64_t)v38 + 7) & 0xfffffffffffffff8) != v42);
        if (!v22) {
            v62 = v21;
            do {
                v63 = v62->f0x0_32;
                if (v63 == 0) goto continue_b36;
                v64 = *(uint64_u *)&g_149eddd70;
                v65 = *(uint32_u *)&g_149eddd68 - 1;
                v66 = v65 & v63;
                v67 = (struct s_142c11970_33 *)(v64 + v66 * 12);
                if (v67->f0x0_32 != 0) {
                    do {
                        v66 = v65 & ((uint32_t)((v64 + 12 + v66 * 12 - v64) >> 2) * 0xaaaaaaab);
                        v67 = (struct s_142c11970_33 *)(v64 + v66 * 12);
                    } while (v67->f0x0_32 != 0);
                }
                v67->f0x0_32 = v63;
                v67->f0x4_64 = v62->f0x4_64;
                v62->f0x0_32 = 0;
            continue_b36:
                v62 = (void *)v62 + 12;
            } while ((uint64_t)v62 != (uint64_t)v21 + (uint64_t)v20 * 12);
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
    }
    *(uint64_u *)((void *)v21 + v34 * 12 + 4) = a2->f0x0_64;
    return;
}
