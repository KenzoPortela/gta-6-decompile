#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550a450.h"
#include "unsorted/140188d30.h"
#include "unsorted/1412d3fe0.h"
#include "unsorted/1412d41b0.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/14258df30.h"
#include "unsorted/144da2350.h"
#include "unsorted/144f8ea40.h"

void class_1461fdf30::vf2(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v9, v10, v16, v17, v31, v32, v33, v38, v41, v49, v50, v51, v52, v54,
        v55, v60, v64, v65, v79, v80, v81, v84, v85;
    void *v5, *v11, *v13, *v22, *v39, *v40, *v42, *v48, *v56, *v61, *v62, *v67, *v71, *v83, *v89, *v90,
        *v93, *v99, *v104;
    uint8_t v7, v87;
    uint32_t v8, v12, v14, v15, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v34, v35, v36, v37,
        v44, v45, v46, v47, v53, v58, v59, v63, v66, v69, v70, v73, v74, v75, v76, v77, v78, v86, v88,
        v91, v92, v95, v96, v97, v98, v100, v101, v102, v103, v105, v106, v107;
    uint128_t v19, v23, v43, v57, v68, v72, v94;
    bool v82;
    uint32_t local_7c;
    uint64_t local_78;

    v1 = this->f0x28_64;
    v2 = 8;
    v3 = (uint64_t)&g_1461fe070;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + (v4 << 2));
        v6 = *(uint32_u *)v5;
        v2 = v1 <= v6 ? v4 : ~v4 + v2;
        v3 = v1 > v6 ? (uint64_t)v5 + 4 : v3;
    } while ((int64_t)v2 > 0);
    v7 = this->f0x30_8;
    v8 = *(uint32_u *)v3;
    v9 = a2 & 0xfffffffffffff000;
    v10 = ((uint32_t)v7 << 8) + (uint64_t)this + ((v3 + 0xfffffffeb9e01f90) << 3);
    v11 = (void *)(v10 + 112);
    v12 = *(uint32_u *)v11;
    if (v12 == 0) {
        v13 = *(ptr_u *)(v10 + 120);
        v14 = v12 << 4;
        v15 = v14;
    } else {
        v13 = *(ptr_u *)(v10 + 120);
        v16 = ((a2 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v18 = (v17 >> 33) ^ v17;
        v19 = (uint8_t)v18 & 0x7f;
        v20 = v18 >> 7;
        for (;;) {
            v21 = v20 & (v12 - 1);
            v22 = ((char *)(v13)) + (uint64_t)v21 * 272;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(((char *)(v22)) + 16 + (v26 << 4)) != v9) goto continue_14550a989;
                    v27 = v26 | (v21 << 4);
                    if (v27 == -1) {
                        v14 = v12 << 4;
                        v15 = v14;
                        goto L_b11;
                    }
                    v28 = v12 << 4;
                    if (v27 == v28) {
                        v15 = v27;
                        v14 = v27;
                        goto L_b11;
                    }
                    v15 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                            v14 = v28;
                            goto L_b11;
                        }
                        v29 = v15 + 1;
                        if (v28 == v29) {
                            v14 = v28;
                            v15 = v14;
                            goto L_b11;
                        }
                        v15 = v29;
                    }
                continue_14550a989:
                    v30 = (v25 - 1) & v25;
                    v25 = v30;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
        v14 = v12 << 4;
        v15 = v14;
    }
L_b11:
    v31 = *(uint64_u *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
    v32 = ((uint64_t)(sub_144da2350(((void *)(((uint32_t)a2 & 0xfff) / v8)))));
    v33 = v31 + ((uint64_t)((uint32_t)v32 >> 5) << 2) + 8;
    *(uint32_u *)v33 = *(uint32_u *)v33 & rol32(0xfffffffe, (uint8_t)v32 & 0x1f);
    if (*(uint32_u *)(v31 + 8) == 0) {
        this->f0x270_64 = this->f0x270_64 - 4096;
        sub_144f8eb60(v9, 4096, v7);
        while (v14 != v15) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                v14 = v15;
                goto L_b30;
            }
            v34 = v15 + 1;
            v15 = v34;
        }
    L_b30:
        v35 = v14 >> 4;
        v36 = v35;
        v37 = v14 & 0xf;
        for (;;) {
            v38 = v35;
            v39 = (void *)(v10 + 120);
            v40 = *(ptr_u *)v39;
            v41 = v38 * 272;
            v42 = ((char *)(v40)) + v41;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
            v45 = v44 == 0 ? 16 : ctz32(v44);
            if (v35 != v36) {
                if (v45 == 0) break;
                v46 = *(uint32_u *)v11;
                v47 = v46 - 1;
                local_7c = v47;
                v48 = ((char *)(v42)) + 16;
                v49 = 0;
                for (;;) {
                    v50 = *(uint64_u *)v48;
                    local_78 = (uint64_t)v48;
                    v51 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v52 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
                    v53 = (((uint32_t)(v52 >> 33) ^ (uint32_t)v52) >> 7) & v47;
                    if ((v36 < v53 ? v46 : 0) + (v36 - v53) <= (v35 < v53 ? v46 : 0) + (v35 - v53)) break;
                    v49 = v49 + 1;
                    if (v45 == v49) {
                        v54 = v45;
                        goto L_b35;
                    }
                    v48 = ((char *)(v48)) + 16;
                }
                v55 = v37;
                v56 = ((char *)(v40)) + (uint64_t)v36 * 272;
                *(uint8_t *)(((char *)(v56)) + v55) = *(uint8_t *)(((char *)(v42)) + v49);
                *(uint128_u *)(((char *)(v56)) + (v55 << 4) + 16) = *(uint128_u *)v48;
                v42 = (void *)(*(uint64_u *)v39 + v41);
                v57 = *(uint128_t *)v42;
                v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                v54 = v58 != 0 ? ctz32(v58) : 16;
            } else {
                v54 = v45;
                v49 = v37;
            }
            v59 = v54 - 1;
            if (v59 == (uint32_t)v49) {
                v36 = v38;
                v37 = v49;
            } else {
                v60 = (uint32_t)v49;
                *(uint8_t *)(((char *)(v42)) + v60) = *(uint8_t *)(((char *)(v42)) + v59);
                *(uint128_u *)(((char *)(v42)) + (v60 << 4) + 16) = *(uint128_u *)(((char *)(v42)) + ((uint64_t)v59 << 4) + 16);
                v36 = v38;
                v37 = v59;
            }
        L_b35:
            if ((uint32_t)v54 != 16) {
                v40 = *(ptr_u *)v39;
                break;
            }
            v35 = (v35 + 1) & (*(uint32_u *)v11 - 1);
        }
        *(uint8_t *)(((char *)(v40)) + (uint64_t)v36 * 272 + v37) = 128;
        v61 = (void *)(v10 + 116);
        *(uint32_u *)v61 = *(uint32_u *)v61 - 1;
        v62 = (void *)(v10 + 128);
        v63 = *(uint32_u *)v62;
        if (v63 != 0) {
            v64 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
            v65 = ((v64 >> 33) ^ v64) * 0xc4ceb9fe1a85ec53;
            v66 = (v65 >> 33) ^ v65;
            v67 = *(ptr_u *)(v10 + 136);
            v68 = (uint8_t)v66 & 0x7f;
            v69 = v66 >> 7;
            for (;;) {
                v70 = v69 & (v63 - 1);
                v71 = ((char *)(v67)) + (uint64_t)v70 * 144;
                v72 = *(uint128_t *)v71;
                v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v73 != 0) {
                    v74 = (uint16_t)v73;
                    do {
                        v75 = ctz32(v74);
                        if (*(uint64_u *)(((char *)(v71)) + ((uint64_t)v75 << 3) + 16) != v31) goto continue_14550aa86;
                        v76 = v75 | (v70 << 4);
                        if (v76 == -1) goto break_b46;
                        sub_1412d3fe0(((struct s_140003fc0_0 *)(v62)), v76);
                        goto break_b46;
                    continue_14550aa86:
                        v77 = (v74 - 1) & v74;
                        v74 = v77;
                    } while (v74 != 0);
                }
                if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                v69 = v70 + 1;
            }
        }
    break_b46:
        if (v31 == 0) {
            this->f0x20_64 = a2;
            return;
        }
        v78 = (v31 - this->f0x38_64) / this->f0x40_32;
        v79 = this->f0x60_64 + (v78 >> 3);
        *(uint8_t *)v79 = *(uint8_t *)v79 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v78 & 7));
        v80 = this->f0x58_64;
        this->f0x48_32 = this->f0x48_32 - 1;
        for (;;) {
            *(uint32_u *)(this->f0x38_64 + this->f0x40_32 * v78) = v80;
            v81 = this->f0x58_64;
            v82 = v80 == v81;
            this->f0x58_64 = v82 ? ((v80 & 0xffffffff00000000) | v78) + 0x100000000 : v81;
            if (v80 != v81) {
                v80 = v82 ? v80 : v81;
            } else {
                break;
            }
        }
        if (this->f0x50_64 != 0) {
            sub_140189080(((struct class_146628a10 *)(((char *)((void *)this)) + 56)), ((void *)(v31)));
        }
    } else {
        v83 = (void *)(v10 + 128);
        v84 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
        v85 = ((v84 >> 33) ^ v84) * 0xc4ceb9fe1a85ec53;
        v86 = (v85 >> 33) ^ v85;
        v87 = (uint8_t)v86 & 0x7f;
        for (;;) {
            v88 = *(uint32_u *)v83;
            if (v88 != 0) {
                v89 = (void *)(v10 + 136);
                v90 = *(ptr_u *)v89;
                v91 = v88 - 1;
                v92 = v91 & (v86 >> 7);
                for (;;) {
                    v93 = ((char *)(v90)) + (uint64_t)v92 * 144;
                    v94 = *(uint128_t *)v93;
                    v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v95 != 0) {
                        v96 = (uint16_t)v95;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v93)) + ((uint64_t)ctz32(v96) << 3) + 16) == v31) {
                                this->f0x20_64 = a2;
                                return;
                            }
                            v97 = (v96 - 1) & v96;
                            if (v97 == 0) break;
                            v96 = v97;
                        }
                    }
                    v98 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                    if (v98 != 0) break;
                    v92 = (v92 + 1) & v91;
                }
                v99 = (void *)(v10 + 132);
                v100 = *(uint32_u *)v99;
                if (v100 == v88 * 1392 / 100) {
                    v101 = v100;
                    goto continue_b66;
                }
                v102 = ctz32(v98);
                *(uint8_t *)(((char *)(v93)) + v102) = v87;
                *(uint32_u *)v99 = *(uint32_u *)v99 + 1;
                v103 = (v92 << 4) | v102;
                v104 = *(ptr_u *)v89;
                v105 = *(uint32_u *)v83 << 4;
                if (v103 == v105) {
                    v106 = v103;
                } else {
                    v106 = v103;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v104)) + (uint64_t)(v106 >> 4) * 144 + (v106 & 0xf)))) break;
                        v107 = v106 + 1;
                        if (v105 == v107) {
                            v106 = v105;
                            break;
                        }
                        v106 = v107;
                    }
                }
                *(uint64_u *)(((char *)(v104)) + (uint64_t)(v106 >> 4) * 144 + ((uint64_t)(v106 & 0xf) << 3) + 16) = v31;
                break;
            }
            v101 = 0;
        continue_b66:
            sub_1412d41b0(((struct s_1400262f0_0 *)(v83)), v101 << 1);
        }
    }
    this->f0x20_64 = a2;
    return;
}
