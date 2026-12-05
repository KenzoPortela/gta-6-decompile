#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cce0d0.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/140428a80.h"
#include "unsorted/140ddc690.h"
#include "unsorted/141b32f30.h"
#include "unsorted/141b33070.h"
#include "unsorted/143304010.h"
#include "unsorted/144d9a260.h"

void sub_141cce0d0(struct s_141cce0d0_0 *a1, struct s_141cce0d0_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint64_t v3;
    uint8_t local_48[24];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
            sub_141cce190(a1, local_48, v5, v5 + 8);
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b12;
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(v2 + (uint64_t)v6 * 24) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b12:
    sub_141b33070(a2);
    v7 = (void *)a2->f0x10_64;
    sub_141cce760((void *)a1 + 16, ((uint32_t)a1->f0x18_16 << 2) + a1->f0x10_64, v7, v7 + ((uint64_t)a2->f0x18_16 << 2));
    a2->f0x18_16 = 0;
    return;
}

void sub_141cce190(struct s_141cce190_0 *a1, struct s_141cce190_1 *a2, void *a3, struct s_141cce190_3 *a4)
{
    uint128_t xmm7;
    uint128_t v1, v35, v47, v54;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v41, v42, v43, v63, v65;
    struct s_141cce190_32 *v3, *v12, *v44, *v62, *v64;
    uint64_t v6, v24, v25, v27, v28, v39, v40, v49, v52, v53, v56, v58, v59, v66;
    void *v7, *v17, *v18, *v19, *v21, *v29, *v38;
    uint16_t v20, v37;
    v256_t v22, v23, v26, v30, v31, v32, v33, v34, v36, v45, v46, v48, v50, v51, v55, v57, v60, v61;
    struct s_141cce190_33 *v67;
    uint64_t local_c0;

    v1 = v_eq32x4(xmm7, xmm7);
    local_c0 = (uint64_t)a4;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_141cce190_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = v4 & v5;
            v7 = (void *)v3 + v6 * 24;
            v8 = *(uint32_u *)v7;
            if (v8 != v4) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v5;
                    v7 = (void *)v3 + v6 * 24;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b38;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = (struct s_141cce190_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v12) >> 3) * 0xaaaaaaab;
                if (v13 != v14) {
                    v15 = v14;
                    for (;;) {
                        if (*(uint32_u *)((void *)v12 + (uint64_t)v15 * 24) != 0) break;
                        v16 = v15 + 1;
                        if (v13 == v16) {
                            v15 = v13;
                            break;
                        }
                        v15 = v16;
                    }
                } else {
                    v15 = v14;
                }
                a2->f0x0_64 = (uint64_t)v12;
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 1;
                v17 = (void *)v12 + (uint64_t)v15 * 24;
                v18 = v17 + 8;
                *(uint64_u *)v18 = 0;
                v19 = v17 + 16;
                *(uint32_u *)v19 = 0;
                v20 = a4->f0x8_16;
                if (v20 == 0) break;
                *(uint16_u *)v19 = v20;
                *(uint16_u *)(v17 + 18) = v20;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v22 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
                v23 = v_eq32x8(v22, v22);
                v24 = (uint64_t)v20 + 0x3fffffffffffffff;
                v25 = v24 & 0x3fffffffffffffff;
                v26 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v27 = 0;
                v28 = 0;
                do {
                    v29 = v21 + v27;
                    v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                    v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 24), (uint128_t)((uint64_t)v29 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 8), (uint128_t)((uint64_t)v29 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v23);
                    v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                    v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v23);
                    v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                    v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v21,   v28,   0.0,   trunc128_256(v36),   0,   extract128_256(v36, 128));
                    v28 = v28 + 8;
                    v27 = v27 + 32;
                } while (v25 - ((uint32_t)v24 & 7) + 8 != v28);
                *(ptr_u *)v18 = v21;
                v37 = *(uint16_u *)v19;
                if (v37 == 0) break;
                v38 = (void *)a4->f0x0_64;
                v39 = 0;
                do {
                    *(uint32_u *)(v21 + v39) = *(uint32_u *)(v38 + v39);
                    v39 = v39 + 4;
                } while ((uint32_t)v37 << 2 != v39);
                break;
            }
        L_b38:
            if (v2 == (uint32_t)v6) {
                v40 = v2;
            } else {
                for (;;) {
                    v40 = (uint32_t)v6;
                    if (*(uint32_u *)((void *)v3 + v40 * 24) != 0) break;
                    v41 = (uint32_t)v6 + 1;
                    if (v2 == v41) {
                        v40 = v2;
                        goto L_b43;
                    }
                    v6 = v41;
                }
            }
        L_b43:
            a2->f0x0_64 = (uint64_t)v3;
            a2->f0x8_32 = v2;
            a2->f0xc_32 = v40;
            a2->f0x10_8 = 0;
            break;
        }
        v11 = 0;
    L_b8:
        v42 = v2 << 1;
        v43 = v42 < 33 ? 32 : v42;
        v44 = (struct s_141cce190_32 *)sub_144d9c140(8, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4));
        a1->f0x8_64 = (uint64_t)v44;
        a1->f0x0_32 = v43;
        v45 = zext256_64((uint64_t)v43 - 1);
        v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
        v47 = trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000);
        v48 = xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v49 = 0;
        do {
            v50 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v51 = or256(v50, v256(0x3, 0x2, 0x1, 0x0));
            v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v1);
            if (((uint8_t)v53 & 1) != 0) {
                v44->f0x0_32 = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                v44->f0x18_32 = 0;
            }
            v54 = v_truncsats32to16x8(zext256_128(v47));
            v55 = concat256_128(v54, v_truncsats32to16x8(v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
            v56 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v56 & 1) != 0) {
                v44->f0x30_32 = 0;
            }
            if (((uint8_t)(v56 >> 16) & 1) != 0) {
                v44->f0x48_32 = 0;
            }
            v57 = or256(v50, v256(0x7, 0x6, 0x5, 0x4));
            v58 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
            v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v1);
            if (((uint8_t)(v59 >> 32) & 1) != 0) {
                v44->f0x60_32 = 0;
            }
            if (((uint8_t)(v59 >> 48) & 1) != 0) {
                v44->f0x78_32 = 0;
            }
            v60 = v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v61 = concat256_128(v_truncsats32to16x8(v60), v54);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v44->f0x90_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v44->f0xa8_32 = 0;
            }
            v49 = v49 + 8;
            v44 = (void *)v44 + 192;
        } while ((((uint64_t)v43 + 7) & 0xfffffffffffffff8) != v49);
        if (v11 != 0) {
            v62 = v3;
            for (;;) {
                v63 = v62->f0x0_32;
                if (v63 == 0) goto continue_b35;
                v64 = (struct s_141cce190_32 *)a1->f0x8_64;
                v65 = a1->f0x0_32 - 1;
                v66 = v65 & v63;
                v67 = (void *)v64 + v66 * 24;
                if (v67->f0x0_32 != 0) {
                    do {
                        v66 = ((uint32_t)(((uint64_t)&v64->f0x18_32 + v66 * 24 - (uint64_t)v64) >> 3) * 0xaaaaaaab) & v65;
                        v67 = (void *)v64 + v66 * 24;
                    } while (v67->f0x0_32 != 0);
                }
                v67->f0x0_32 = v63;
                v67->f0x8_64 = v62->f0x8_64;
                v67->f0x10_32 = v62->f0x10_32;
                v62->f0x8_64 = 0;
                v62->f0x10_32 = 0;
                v62->f0x0_32 = 0;
            continue_b35:
                if ((uint64_t)&v62->f0x18_32 != (uint64_t)v3 + (uint64_t)v11 * 24) {
                    v62 = (void *)v62 + 24;
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void sub_141cce760(struct s_141cce760_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2, *v4;
    int64_t v3;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (void *)sub_143304120(a1, (a2 - a1->f0x0_64) >> 2, v1 >> 2);
    v3 = (int64_t)(v1 << 30) >> 30;
    if (v3 >= 1) {
        v4 = v2;
        do {
            *(uint32_u *)v4 = *(uint32_u *)a3;
            v4 = v4 + 4;
            a3 = a3 + 4;
        } while ((uint64_t)v4 < v3 + (uint64_t)v2);
    }
    return;
}
