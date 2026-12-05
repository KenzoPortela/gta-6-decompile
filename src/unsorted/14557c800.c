#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557c800.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140275110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"

void sub_14557c800(struct s_14557c800_0 *a1)
{
    void *v1, *v11, *v16, *v23, *v49, *v50, *v52, *v53, *v58;
    struct s_14557c800_32 *v2;
    uint32_t v3, v5, v7, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v39, v55, v56, v60, v61;
    uint64_t v4, v8, v27, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v54, v57, v62, v64;
    uint16_t v6;
    uint8_t v9;
    uint128_t v17, v59, v63;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[4];

    v1 = (void *)a1->f0x70_64;
    v2 = (struct s_14557c800_32 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x5c_32 != 0) {
        return;
    }
    if (a1->f0x2c_32 == 0) {
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 == 0) {
        return;
    }
    local_80 = (uint64_t)v2;
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint16_u *)(a1->f0x40_64 + (v4 << 1));
        if (v6 == 0xffff || v4 >= v2->f0x1d4_32 || a1->f0x2c_32 <= v6) goto continue_b6;
        v7 = *(uint32_u *)(sub_144da1090(v2, (uint32_t)v4, local_6c) + 28);
        v8 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6 + a1->f0x30_64;
        v9 = (uint8_t)v7 & 0x7f;
        local_84 = v7 >> 7;
        local_88 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
        local_90 = v8;
        for (;;) {
            v10 = a1->f0x58_32;
            v11 = (void *)a1->f0x60_64;
            if (v10 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = local_84;
                for (;;) {
                    v15 = v14 & (v10 - 1);
                    v16 = v11 + (uint64_t)v15 * 528;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v16 + 16 + (v20 << 5)) != v7) goto continue_14557c935;
                            v21 = v10 << 4;
                            v22 = v20 | (v15 << 4);
                            if (v22 != v21) {
                                v23 = (void *)local_90;
                                v24 = v22;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) {
                                        v25 = v24;
                                        goto L_b36;
                                    }
                                    v26 = v24 + 1;
                                    v24 = v26;
                                } while (v21 != v24);
                                v25 = v21;
                            } else {
                                v25 = v21;
                                v23 = (void *)local_90;
                            }
                        L_b36:
                            v27 = v25 >> 4;
                            v28 = v25 & 0xf;
                            v2 = (struct s_14557c800_32 *)local_80;
                            goto break_b37;
                        continue_14557c935:
                            v29 = (v19 - 1) & v19;
                            v19 = v29;
                        } while (v19 != 0);
                    }
                    v30 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v30 != 0) break;
                    v14 = v15 + 1;
                }
                v31 = a1->f0x5c_32;
                if (v31 != v10 * 1392 / 100) {
                    v32 = ctz32(v30);
                    *(uint8_t *)(v16 + v32) = local_88;
                    a1->f0x5c_32 = a1->f0x5c_32 + 1;
                    v11 = (void *)a1->f0x60_64;
                    v33 = (v15 << 4) | v32;
                    v34 = a1->f0x58_32 << 4;
                    if (v33 == v34) {
                        v35 = v33;
                    } else {
                        v35 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v35 >> 4) * 528 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v34 == v36) {
                                v35 = v34;
                                break;
                            }
                            v35 = v36;
                        }
                    }
                    v37 = v35 & 0xf;
                    v2 = (struct s_14557c800_32 *)local_80;
                    v27 = v35 >> 4;
                    v38 = (v37 << 5) + (v27 * 528 + (uint64_t)v11);
                    *(uint32_u *)(v38 + 16) = v7;
                    *(uint64_u *)(v38 + 36) = 0;
                    *(uint32_u *)(v38 + 44) = 0;
                    v23 = (void *)local_90;
                    v28 = v37;
                    break;
                }
                v12 = v31;
                v13 = v10;
            }
            v39 = v12 << 1;
            local_78 = (uint64_t)v11;
            v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
            v41 = (v40 >> 1) | v40;
            v42 = (v41 >> 2) | v41;
            v43 = (v42 >> 4) | v42;
            v44 = (v43 >> 8) | v43;
            v45 = ((v44 >> 16) | v44) + 1;
            v46 = (v45 >> 4) * 528;
            v47 = sub_144d9c140(16, v46);
            a1->f0x60_64 = v47;
            a1->f0x58_32 = (uint32_t)(v45 >> 4);
            v48 = 0;
            do {
                *(uint64_u *)(v47 + v48) = 0x8080808080808080;
                *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
                v48 = v48 + 528;
            } while (v46 != v48);
            if (v13 != 0) {
                v49 = (void *)local_78;
                v50 = v49;
                do {
                    v51 = 0;
                    do {
                        v52 = v50 + v51;
                        if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b26;
                        v53 = (void *)a1->f0x60_64;
                        v54 = (uint64_t)v50 + 16 + (v51 << 5);
                        v55 = *(uint32_u *)v54;
                        v56 = a1->f0x58_32 - 1;
                        v57 = (v55 >> 7) & v56;
                        for (;;) {
                            v58 = v53 + v57 * 528;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                            if (v60 != 0) break;
                            v57 = ((uint32_t)v57 + 1) & v56;
                        }
                        v61 = ctz32(v60);
                        *(uint8_t *)(v58 + v61) = (uint8_t)v55 & 0x7f;
                        *(v256_u *)(v58 + (v61 << 5) + 16) = *(v256_u *)v54;
                        *(uint8_t *)v52 = 128;
                    continue_b26:
                        v51 = v51 + 1;
                    } while (v51 != 16);
                    v50 = v50 + 528;
                } while ((uint64_t)v50 != (uint64_t)v13 * 528 + (uint64_t)v49);
            }
            v62 = local_78;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
        }
    break_b37:
        v63 = *(uint128_u *)v23;
        v64 = (v28 << 5) + (v27 * 528 + (uint64_t)v11);
        *(uint128_u *)(v64 + 32) = *(uint128_u *)(v23 + 12);
        *(uint128_u *)(v64 + 20) = v63;
        v5 = a1->f0x3c_32;
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
