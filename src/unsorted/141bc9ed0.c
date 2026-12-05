#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc9ed0.h"
#include "unsorted/140095400.h"
#include "unsorted/1403e0520.h"
#include "unsorted/144d9a260.h"

void sub_141bc9ed0(struct s_141bc9ed0_0 *a1)
{
    uint128_t xmm7;
    void *v1, *v2, *v4, *v36, *v67, *v71;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v19, v22, v23, v25, v27, v28, v35, v41, v48, v53, v56,
        v57, v60, v62, v63, v69, v70;
    uint32_t v12, v13, v14, v33, v34, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v66, v68;
    uint128_t v15, v31, v51, v58;
    v256_t v16, v17, v18, v20, v21, v24, v26, v29, v30, v49, v50, v52, v54, v55, v59, v61, v64, v65;
    bool v32;

    *(uint128_u *)&g_149aaefb0 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if ((uint32_t)(v3 >> 3) == 0) {
        v4 = NULL;
        v5 = 0;
    } else {
        v6 = mulhi_u64(((v3 >> 3) & 0xffffffff) * 100 + 74, 0x369d0369d0369d1) - 1;
        v7 = (v6 >> 1) | v6;
        v8 = (v7 >> 2) | v7;
        v9 = (v8 >> 4) | v8;
        v10 = (v9 >> 8) | v9;
        v11 = (v10 >> 16) | v10;
        v12 = (uint32_t)(v11 >> 32) | (uint32_t)v11;
        v13 = v12 + 1;
        if (v12 != -1) {
            v14 = v13 > 32 ? v13 : 32;
            v4 = (void *)sub_144d9c140(4, (uint64_t)v14 << 3);
            *(ptr_u *)&g_149aaefb8 = v4;
            v15 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            *(uint32_u *)&g_149aaefb0 = v14;
            v16 = zext256_64((uint64_t)v14 - 1);
            v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
            xmm7 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
            v18 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            do {
                v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
                v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), xmm7));
                v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v15);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3)) = 0;
                }
                if (((uint8_t)(v23 >> 16) & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 8) = 0;
                }
                v24 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v25 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v15);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 16) = 0;
                }
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 24) = 0;
                }
                v26 = or256(v20, v256(0x7, 0x6, 0x5, 0x4));
                v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), xmm7));
                v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v15);
                if (((uint8_t)(v28 >> 32) & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 32) = 0;
                }
                if (((uint8_t)(v28 >> 48) & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 40) = 0;
                }
                v29 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v30 = concat256_128(v_truncsats32to16x8(v29), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15) >> 48) & 1) != 0) {
                    *(uint32_u *)(v4 + (v19 << 3) + 56) = 0;
                }
                v19 = v19 + 8;
            } while ((((uint64_t)v14 + 7) & 0x1fffffff8) != v19);
            v2 = (void *)a1->f0x0_64;
            v1 = (void *)a1->f0x8_64;
            v5 = v14;
        } else {
            v4 = NULL;
            v5 = 0;
        }
    }
    if (v2 == v1) {
        return;
    }
    v31 = v_eq32x4(xmm7, xmm7);
    do {
        for (;;) {
            v32 = (uint32_t)v5 == 0;
            if (!v32) {
                v33 = *(uint32_u *)v2;
                v34 = v5 - 1;
                v35 = v33 & v34;
                v36 = v4 + (v35 << 3);
                v37 = *(uint32_u *)v36;
                if (v37 != v33) {
                    v38 = v37;
                    while (v38 != 0) {
                        v35 = (uint32_t)(((uint64_t)v36 - (uint64_t)v4 + 8) >> 3) & v34;
                        v36 = v4 + (v35 << 3);
                        v39 = *(uint32_u *)v36;
                        if (v39 == v33) goto L_b60;
                        v38 = v39;
                    }
                    if (*(uint32_u *)&g_149aaefb4 == (uint32_t)v5 * 75 / 100) goto L_b32;
                    *(uint32_u *)v36 = v33;
                    *(uint32_u *)&g_149aaefb4 = *(uint32_u *)&g_149aaefb4 + 1;
                    v4 = *(ptr_u *)&g_149aaefb8;
                    v40 = *(uint32_u *)&g_149aaefb0;
                    v41 = (uint64_t)v36 - (uint64_t)v4;
                    v42 = v41 >> 3;
                    if (v40 != (uint32_t)(v41 >> 3)) {
                        for (;;) {
                            if (*(uint32_u *)(v4 + ((uint64_t)v42 << 3)) != 0) break;
                            v43 = v42 + 1;
                            if (v40 == v43) {
                                v42 = v40;
                                break;
                            }
                            v42 = v43;
                        }
                    }
                    *(uint32_u *)(v4 + ((uint64_t)v42 << 3) + 4) = *(uint32_u *)(v2 + 4);
                    v5 = v40;
                    break;
                }
            L_b60:
                v44 = v5;
                v45 = v35;
                for (;;) {
                    if (v44 == v45) goto break_b63;
                    if (*(uint32_u *)(v4 + ((uint64_t)(uint32_t)v35 << 3)) != 0) goto break_b63;
                    v44 = v34;
                    v45 = v35;
                    v35 = (uint32_t)(v35 + 1);
                }
            }
        L_b32:
            v46 = v5 << 1;
            v47 = v46 < 33 ? 32 : v46;
            v48 = sub_144d9c140(4, (uint64_t)v47 << 3);
            *(uint64_u *)&g_149aaefb8 = v48;
            *(uint32_u *)&g_149aaefb0 = v47;
            v49 = zext256_64((uint64_t)v47 - 1);
            v50 = v_shuffle64x4(v49, v49, 0, 0, 0, 0);
            v51 = trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000);
            v52 = xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v53 = 0;
            do {
                v54 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                v55 = or256(v54, v256(0x3, 0x2, 0x1, 0x0));
                v56 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v51));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v31);
                if (((uint8_t)v57 & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3)) = 0;
                }
                if (((uint8_t)(v57 >> 16) & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 8) = 0;
                }
                v58 = v_truncsats32to16x8(zext256_128(v51));
                v59 = concat256_128(v58, v_truncsats32to16x8(v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                v60 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v31);
                if (((uint8_t)v60 & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 16) = 0;
                }
                if (((uint8_t)(v60 >> 16) & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 24) = 0;
                }
                v61 = or256(v54, v256(0x7, 0x6, 0x5, 0x4));
                v62 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v61) ^ u128(0x8000000000000000, 0x8000000000000000), v51));
                v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v31);
                if (((uint8_t)(v63 >> 32) & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 32) = 0;
                }
                if (((uint8_t)(v63 >> 48) & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 40) = 0;
                }
                v64 = v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52);
                v65 = concat256_128(v_truncsats32to16x8(v64), v58);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128) ^ v31) >> 32) & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v31) >> 48) & 1) != 0) {
                    *(uint32_u *)(v48 + (v53 << 3) + 56) = 0;
                }
                v53 = v53 + 8;
            } while ((((uint64_t)v47 + 7) & 0x1fffffff8) != v53);
            if (!v32) {
                v66 = v47 - 1;
                v67 = v4;
                do {
                    v68 = *(uint32_u *)v67;
                    if (v68 == 0) goto continue_141bca45b;
                    v69 = v66 & v68;
                    for (;;) {
                        v70 = v69 << 3;
                        v71 = (void *)(v48 + v70);
                        if (*(uint32_u *)v71 == 0) break;
                        v69 = v66 & (uint32_t)((v48 + 8 + v70 - v48) >> 3);
                    }
                    *(uint32_u *)v71 = v68;
                    *(uint32_u *)(v71 + 4) = *(uint32_u *)(v67 + 4);
                    *(uint32_u *)v67 = 0;
                continue_141bca45b:
                    v67 = v67 + 8;
                } while ((uint64_t)v67 != (uint64_t)v4 + ((uint64_t)(uint32_t)v5 << 3));
            }
            if (v4 == NULL) {
                v4 = (void *)v48;
                v5 = v47;
            } else {
                sub_144d9c130(v4);
                v4 = *(ptr_u *)&g_149aaefb8;
                v5 = *(uint32_u *)&g_149aaefb0;
            }
        }
    break_b63:
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
