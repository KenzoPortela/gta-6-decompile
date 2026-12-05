#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb72d0.h"
#include "unsorted/140075230.h"
#include "unsorted/140291a00.h"
#include "unsorted/140af4350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145c6c5a0.h"

void sub_141eb72d0(struct s_141eb72d0_0 *a1)
{
    uint64_t r15;
    float v1;
    uint8_t v2;
    uint32_t v3, v6, v8, v9, v10, v11, v13, v29, v33, v35, v36, v39, v40, v41, v42, v44, v78, v80, v82,
        v84, v86, v88, v89, v90;
    uint64_t v4, v7, v16, v28, v31, v32, v43, v71, v72, v75, v81, v92;
    void *v5, *v12, *v14, *v15, *v17, *v18, *v19, *v21, *v26, *v30, *v37, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v54, *v63, *v73, *v74, *v76, *v77, *v79, *v83, *v85, *v87, *v91, *v93;
    uint128_t v20, v22, v23, v24, v25, v34, v38, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66;
    struct s_141eb72d0_33 *v27;
    v256_t v53;
    uint16_t v67, v70;
    struct s_141eb72d0_34 *v68, *v69;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = *(float_u *)(sub_144db8000(a1) + 280);
    if (v1 != 0.0f) {
        v2 = a1->f0x11c_8;
        if (v2 != 0) {
            v3 = a1->f0x134_32;
            local_d0 = (uint64_t)&a1->f0x130_32;
            if (v3 != 0) {
                v4 = (uint64_t)v3 * 304;
                v5 = (void *)a1->f0x138_64;
            } else {
                v6 = a1->f0x10c_32;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v8 = 0;
                    for (;;) {
                        if ((uint32_t)1 << ((uint8_t)v8 & 0x1f) == v2) break;
                        v9 = v8 + 1;
                        if (v6 == v9) {
                            v8 = 0;
                            break;
                        }
                        v8 = v9;
                    }
                    v7 = v8;
                }
                v10 = *(uint32_u *)(a1->f0x88_64 + (v7 << 2));
                if (a1->f0x130_32 >= v10) goto L_b18;
                sub_145c6c5a0(local_d0, v10);
                v11 = a1->f0x134_32;
                if (v11 == 0) goto L_b18;
                v4 = (uint64_t)v11 * 304;
                v5 = (void *)a1->f0x138_64;
            }
            v12 = v5;
            do {
                *(uint64_u *)(v12 + 272) = 8;
                *(uint64_u *)(v12 + 200) = 8;
                *(uint64_u *)(v12 + 176) = 8;
                *(uint64_u *)(v12 + 104) = 8;
                v12 = v12 + 304;
            } while ((uint64_t)v12 != v4 + (uint64_t)v5);
        L_b18:
            a1->f0x134_32 = 0;
            v13 = *(uint32_u *)&g_14856269c;
            if (v13 == 0) {
                return;
            }
            v14 = *(ptr_u *)&g_1485626a0;
            v15 = v14 + (uint64_t)v13 * 24;
            v16 = 0;
            do {
                v17 = v14 + 8;
                for (;;) {
                    v18 = *(ptr_u *)v17;
                    sub_144f2b0e0(&local_b8);
                    v19 = v18 + 16;
                    v20 = *(uint128_t *)v19;
                    v21 = v18 + 32;
                    v22 = *(uint128_t *)v21;
                    v23 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v22), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v22, v20), local_b8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v1 * v1) goto continue_141eb74f0;
                    v26 = *(ptr_u *)v17;
                    if (v26 != NULL) break;
                continue_141eb74f0:
                    if ((uint64_t)v17 + 16 == (uint64_t)v15) {
                        return;
                    }
                    v17 = v17 + 24;
                }
                v27 = *(ptr_u *)v26;
                v28 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
                v29 = *(uint32_u *)(g_14840d850 + v28);
                if (v29 == 0) {
                    r15 = 0;
                } else {
                    v30 = *(ptr_u *)(g_14840d858 + v28);
                    v31 = (((uint64_t)v27 >> 33) ^ (uint64_t)v27) * 0xff51afd7ed558ccd;
                    v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                    v33 = (v32 >> 33) ^ v32;
                    v34 = (uint8_t)v33 & 0x7f;
                    v35 = v33 >> 7;
                    for (;;) {
                        v36 = v35 & (v29 - 1);
                        v37 = v30 + (uint64_t)v36 * 1936;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = (uint16_t)v39;
                            do {
                                v41 = ctz32(v40);
                                if (*(uint64_u *)(v37 + 16 + (uint64_t)v41 * 120) != (uint64_t)v27) goto continue_141eb7872;
                                v42 = (v36 << 4) | v41;
                                if (v42 == -1) {
                                    r15 = 0;
                                    goto L_b33;
                                }
                                v43 = (uint64_t)(v41 & 0xf) * 120 + ((uint64_t)v30 + (uint64_t)(v42 >> 4) * 1936);
                                if (*(uint32_u *)(v43 + 76) == 0) {
                                    r15 = 0;
                                    goto L_b33;
                                }
                                r15 = (r15 & 0xffffffffffffff00) | (uint8_t)((*(uint64_u *)(v43 + 56) | *(uint64_u *)(v43 + 48)) != 0);
                                goto L_b33;
                            continue_141eb7872:
                                v44 = (v40 - 1) & v40;
                                v40 = v44;
                            } while (v40 != 0);
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                        v35 = v36 + 1;
                    }
                    r15 = 0;
                }
            L_b33:
                if ((uint32_t)v16 == *(uint32_u *)local_d0) {
                    sub_145c6c5a0(local_d0, ((uint32_t)v16 > 1 ? (uint32_t)v16 >> 1 : 1) + (uint32_t)v16);
                    v16 = a1->f0x134_32;
                }
                v45 = (void *)a1->f0x138_64;
                a1->f0x134_32 = v16 + 1;
                v46 = v45 + (uint64_t)(uint32_t)v16 * 304;
                *(uint64_u *)v46 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v46 + 8) = 0x7f7fffff7f7fffff;
                v47 = v46 + 16;
                *(uint64_u *)v47 = 0xff7fffffff7fffff;
                *(uint64_u *)(v47 + 8) = 0xff7fffffff7fffff;
                v48 = v46 + 32;
                *(v256_u *)v48 = v256(0, 0, 0, 0);
                v49 = v46 + 64;
                *(v256_u *)v49 = v256(0, 0, 0, 0);
                v50 = v46 + 96;
                *(uint64_u *)v50 = 0;
                v51 = v46 + 104;
                *(uint64_u *)v51 = 8;
                *(uint64_u *)(v46 + 176) = 8;
                *(uint64_u *)(v46 + 200) = 8;
                *(uint64_u *)(v46 + 272) = 8;
                *(uint128_t *)v46 = *(uint128_t *)v19;
                *(uint128_t *)v47 = *(uint128_t *)v21;
                *(ptr_u *)v50 = v27;
                v52 = *(ptr_u *)v17;
                v53 = *(v256_u *)(v52 + 80);
                *(v256_u *)v48 = *(v256_u *)(v52 + 48);
                *(v256_u *)v49 = v53;
                v54 = v46 + 48;
                v55 = *(uint128_t *)v54;
                v56 = *(uint128_t *)v48;
                v57 = *(uint128_t *)v49;
                v58 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
                v59 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
                v60 = v_shuffle32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v61 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                v62 = v_shuffle32x4(v58, v59, 2, 6, 3, 7);
                *(uint128_t *)v48 = v61;
                *(uint128_t *)v54 = v62;
                *(uint128_t *)v49 = v60;
                v63 = v46 + 80;
                v64 = *(uint32_u *)v63;
                v65 = *(uint32_u *)(v46 + 84);
                v66 = *(uint32_u *)(v46 + 88);
                *(uint128_t *)v63 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v61))));
                if ((uint8_t)r15 == 0) {
                    v67 = v27->f0x28_16;
                    if (v67 != 0) {
                        v68 = (struct s_141eb72d0_34 *)v27->f0x20_64;
                        v69 = v68;
                        for (;;) {
                            v70 = v69->f0x48_16;
                            v71 = v69->f0x58_16;
                            local_c8 = sub_144e333d0(((uint64_t)v70 << 2) + ((uint64_t)v70 << 3), 4, 1, 1);
                            local_c0 = v71;
                            v72 = (v71 << 1) + (v71 << 2);
                            v73 = (void *)sub_144e333d0(v72, 4, 1, 1);
                            if (v70 != 0) {
                                v74 = (void *)v69->f0x40_64;
                                v75 = 0;
                                v76 = (void *)(local_c8 + 8);
                                do {
                                    v77 = v74 + v75;
                                    v78 = *(uint32_u *)(v77 + 8);
                                    v75 = v75 + 16;
                                    *(uint64_u *)(v76 - 8) = *(uint64_u *)v77;
                                    *(uint32_u *)v76 = v78;
                                    v76 = v76 + 12;
                                } while ((uint32_t)v70 << 4 != v75);
                            }
                            memcpy(v73, v69->f0x50_64, v72);
                            v79 = v46 + 108;
                            v80 = *(uint32_u *)v79;
                            v81 = local_c8;
                            v82 = v80 + 1;
                            *(uint32_u *)v79 = v82;
                            *(uint64_u *)(v46 + ((uint64_t)v80 << 3) + 112) = v81;
                            v83 = v46 + 180;
                            v84 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v84 + 1;
                            *(uint16_u *)(v46 + ((uint64_t)v84 << 1) + 184) = v70;
                            v85 = v46 + 204;
                            v86 = *(uint32_u *)v85;
                            *(uint32_u *)v85 = v86 + 1;
                            *(ptr_u *)(v46 + ((uint64_t)v86 << 3) + 208) = v73;
                            v87 = v46 + 276;
                            v88 = *(uint32_u *)v87;
                            *(uint32_u *)v87 = v88 + 1;
                            *(uint16_u *)(v46 + ((uint64_t)v88 << 1) + 280) = local_c0;
                            if (v82 == *(uint32_u *)v51) {
                                r15 = v70;
                                break;
                            }
                            v69 = (void *)v69 + 128;
                            if ((uint64_t)v69 == ((uint32_t)v67 << 7) + (uint64_t)v68) {
                                r15 = v70;
                                break;
                            }
                        }
                    }
                }
                v89 = a1->f0x134_32;
                if (v89 == a1->f0x130_32) {
                    return;
                }
                v14 = v17 + 16;
                v16 = v89;
            } while (v14 != v15);
            return;
        }
    }
    v90 = a1->f0x134_32;
    if (v90 == 0) {
        return;
    }
    v91 = (void *)a1->f0x138_64;
    v92 = 0;
    do {
        v93 = v91 + v92;
        *(uint64_u *)(v93 + 272) = 8;
        *(uint64_u *)(v93 + 200) = 8;
        *(uint64_u *)(v93 + 176) = 8;
        *(uint64_u *)(v93 + 104) = 8;
        v92 = v92 + 304;
    } while ((uint64_t)v90 * 304 != v92);
    a1->f0x134_32 = 0;
    if (v91 != NULL) {
        sub_144d9c130(v91);
    }
    a1->f0x138_64 = 0;
    a1->f0x130_32 = 0;
    return;
}
