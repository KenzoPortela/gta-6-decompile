#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376ece0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140217870.h"
#include "unsorted/14376e640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed5c40.h"

uint64_t sub_14376ece0(struct s_14376ece0_0 *a1, struct s_14376ece0_1 *a2, struct s_14376ece0_2 *a3, uint8_t a4)
{
    struct s_14376ece0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v13, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v52, v54, v58, v64, v67, v68, v70, v71, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v103, v105, v109;
    uint64_t v5, v8, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51, v55, v59, v60, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v100, v102, v106, v110;
    void *v10, *v12, *v14, *v21, *v48, *v50, *v53, *v56, *v61, *v63, *v65, *v72, *v99, *v101, *v104, *v107;
    struct s_14376ece0_33 *v11;
    bool v15, v66;
    uint8_t v18, v69;
    uint128_t v22, v57, v73, v108;
    struct s_14376ece0_34 *v62;

    v1 = (struct s_14376ece0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a3->f0x4_32;
    v3 = a2->f0x4_32 | v2;
    if (v3 == 0) {
        return v3;
    }
    v4 = 0;
    v5 = v2;
    v6 = v2;
    for (;;) {
        if ((int32_t)v4 >= (int32_t)v1->f0x3c_32) {
            v1 = (struct s_14376ece0_32 *)v5;
            break;
        }
        v7 = a2->f0x4_32;
        if (v7 != 0) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = (void *)a2->f0x8_64;
                v11 = (struct s_14376ece0_33 *)sub_144ed5c40(v1->f0x3c_32, v1->f0x40_64, v4);
                v12 = v10 + (v8 << 2);
                if (*(uint32_u *)v12 != v11->f0x20_32) goto continue_b43;
                for (;;) {
                    v13 = a1->f0x850_32;
                    v14 = (void *)a1->f0x858_64;
                    v15 = v13 == 0;
                    if (v15) {
                        v16 = 0;
                    } else {
                        v17 = *(uint32_u *)v12;
                        v18 = (uint8_t)v17 & 0x7f;
                        v19 = v17 >> 7;
                        for (;;) {
                            v20 = v19 & (v13 - 1);
                            v21 = v14 + (uint64_t)v20 * 144;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v23 != 0) {
                                v24 = (uint16_t)v23;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v17) goto continue_14376ee0f;
                                    v26 = v13 << 4;
                                    v27 = v25 | (v20 << 4);
                                    if (v27 == v26) {
                                        v28 = v26;
                                        goto break_b42;
                                    }
                                    v29 = v27;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                            v28 = v29;
                                            goto break_b42;
                                        }
                                        v30 = v29 + 1;
                                        v29 = v30;
                                    } while (v26 != v29);
                                    v28 = v26;
                                    goto break_b42;
                                continue_14376ee0f:
                                    v31 = (v24 - 1) & v24;
                                    v24 = v31;
                                } while (v24 != 0);
                            }
                            v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                            if (v32 != 0) break;
                            v19 = v20 + 1;
                        }
                        v33 = a1->f0x854_32;
                        if (v33 != v13 * 1392 / 100) {
                            v34 = ctz32(v32);
                            *(uint8_t *)(v21 + v34) = v18;
                            a1->f0x854_32 = a1->f0x854_32 + 1;
                            v35 = (v20 << 4) | v34;
                            v14 = (void *)a1->f0x858_64;
                            v36 = a1->f0x850_32 << 4;
                            if (v35 == v36) {
                                v28 = v35;
                            } else {
                                v28 = v35;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                                    v37 = v28 + 1;
                                    if (v36 == v37) {
                                        v28 = v36;
                                        break;
                                    }
                                    v28 = v37;
                                }
                            }
                            *(uint32_u *)(v14 + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) = *(uint32_u *)v12;
                            break;
                        }
                        v16 = v33;
                    }
                    v38 = v16 << 1;
                    v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                    v40 = (v39 >> 1) | v39;
                    v41 = (v40 >> 2) | v40;
                    v42 = (v41 >> 4) | v41;
                    v43 = (v42 >> 8) | v42;
                    v44 = ((v43 >> 16) | v43) + 1;
                    v45 = (v44 & 0xfffffffffffffff0) * 9;
                    v46 = sub_144d9c140(16, v45);
                    a1->f0x858_64 = v46;
                    a1->f0x850_32 = (uint32_t)(v44 >> 4);
                    v47 = 0;
                    do {
                        *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
                        v47 = v47 + 144;
                    } while (v45 != v47);
                    if (!v15) {
                        v48 = v14;
                        do {
                            v49 = 0;
                            do {
                                v50 = v48 + v49;
                                if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b29;
                                v51 = (uint64_t)v48 + (v49 << 3) + 16;
                                v52 = *(uint32_u *)v51;
                                v53 = (void *)a1->f0x858_64;
                                v54 = a1->f0x850_32 - 1;
                                v55 = (v52 >> 7) & v54;
                                for (;;) {
                                    v56 = v53 + v55 * 144;
                                    v57 = *(uint128_t *)v56;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    if (v58 != 0) break;
                                    v55 = ((uint32_t)v55 + 1) & v54;
                                }
                                v59 = ctz32(v58);
                                *(uint8_t *)(v56 + v59) = (uint8_t)v52 & 0x7f;
                                *(uint64_u *)(v56 + (v59 << 3) + 16) = *(uint64_u *)v51;
                                *(uint8_t *)v50 = 128;
                            continue_b29:
                                v49 = v49 + 1;
                            } while (v49 != 16);
                            v48 = v48 + 144;
                        } while ((uint64_t)v48 != (uint64_t)v13 * 144 + (uint64_t)v14);
                    }
                    if (v14 != NULL) {
                        sub_144d9c130(v14);
                    }
                }
            break_b42:
                *(uint8_t *)(v14 + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) = a4;
                v9 = a2->f0x4_32;
            continue_b43:
                v8 = v8 + 1;
            } while (v8 < v9);
            v5 = a3->f0x4_32;
            v6 = v5;
        }
        if ((uint32_t)v5 == 0) {
            v5 = 0;
        } else {
            v60 = 0;
            do {
                v61 = (void *)a3->f0x8_64;
                v62 = (struct s_14376ece0_34 *)sub_144ed5c40(v1->f0x3c_32, v1->f0x40_64, v4);
                v63 = v61 + (v60 << 2);
                if (*(uint32_u *)v63 != v62->f0x20_32) goto continue_b83;
                for (;;) {
                    v64 = a1->f0x850_32;
                    v65 = (void *)a1->f0x858_64;
                    v66 = v64 == 0;
                    if (v66) {
                        v67 = 0;
                    } else {
                        v68 = *(uint32_u *)v63;
                        v69 = (uint8_t)v68 & 0x7f;
                        v70 = v68 >> 7;
                        for (;;) {
                            v71 = v70 & (v64 - 1);
                            v72 = v65 + (uint64_t)v71 * 144;
                            v73 = *(uint128_t *)v72;
                            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v74 != 0) {
                                v75 = (uint16_t)v74;
                                do {
                                    v76 = ctz32(v75);
                                    if (*(uint32_u *)(v72 + ((uint64_t)v76 << 3) + 16) != v68) goto continue_14376f115;
                                    v77 = v64 << 4;
                                    v78 = v76 | (v71 << 4);
                                    if (v78 == v77) {
                                        v79 = v77;
                                        goto break_b82;
                                    }
                                    v80 = v78;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                                            v79 = v80;
                                            goto break_b82;
                                        }
                                        v81 = v80 + 1;
                                        v80 = v81;
                                    } while (v77 != v80);
                                    v79 = v77;
                                    goto break_b82;
                                continue_14376f115:
                                    v82 = (v75 - 1) & v75;
                                    v75 = v82;
                                } while (v75 != 0);
                            }
                            v83 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                            if (v83 != 0) break;
                            v70 = v71 + 1;
                        }
                        v84 = a1->f0x854_32;
                        if (v84 != v64 * 1392 / 100) {
                            v85 = ctz32(v83);
                            *(uint8_t *)(v72 + v85) = v69;
                            a1->f0x854_32 = a1->f0x854_32 + 1;
                            v86 = (v71 << 4) | v85;
                            v65 = (void *)a1->f0x858_64;
                            v87 = a1->f0x850_32 << 4;
                            if (v86 == v87) {
                                v79 = v86;
                            } else {
                                v79 = v86;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v79 >> 4) * 144 + (v79 & 0xf)))) break;
                                    v88 = v79 + 1;
                                    if (v87 == v88) {
                                        v79 = v87;
                                        break;
                                    }
                                    v79 = v88;
                                }
                            }
                            *(uint32_u *)(v65 + (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 16) = *(uint32_u *)v63;
                            break;
                        }
                        v67 = v84;
                    }
                    v89 = v67 << 1;
                    v90 = mulhi_u64((uint64_t)(v89 < 17 ? 16 : v89) * 100 + 86, 0x2f149902f149903) - 1;
                    v91 = (v90 >> 1) | v90;
                    v92 = (v91 >> 2) | v91;
                    v93 = (v92 >> 4) | v92;
                    v94 = (v93 >> 8) | v93;
                    v95 = ((v94 >> 16) | v94) + 1;
                    v96 = (v95 & 0xfffffffffffffff0) * 9;
                    v97 = sub_144d9c140(16, v96);
                    a1->f0x858_64 = v97;
                    a1->f0x850_32 = (uint32_t)(v95 >> 4);
                    v98 = 0;
                    do {
                        *(uint64_u *)(v97 + v98) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v97 + v98) + 8) = 0x8080808080808080;
                        v98 = v98 + 144;
                    } while (v96 != v98);
                    if (!v66) {
                        v99 = v65;
                        do {
                            v100 = 0;
                            do {
                                v101 = v99 + v100;
                                if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b69;
                                v102 = (uint64_t)v99 + (v100 << 3) + 16;
                                v103 = *(uint32_u *)v102;
                                v104 = (void *)a1->f0x858_64;
                                v105 = a1->f0x850_32 - 1;
                                v106 = (v103 >> 7) & v105;
                                for (;;) {
                                    v107 = v104 + v106 * 144;
                                    v108 = *(uint128_t *)v107;
                                    v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                    if (v109 != 0) break;
                                    v106 = ((uint32_t)v106 + 1) & v105;
                                }
                                v110 = ctz32(v109);
                                *(uint8_t *)(v107 + v110) = (uint8_t)v103 & 0x7f;
                                *(uint64_u *)(v107 + (v110 << 3) + 16) = *(uint64_u *)v102;
                                *(uint8_t *)v101 = 128;
                            continue_b69:
                                v100 = v100 + 1;
                            } while (v100 != 16);
                            v99 = v99 + 144;
                        } while ((uint64_t)v99 != (uint64_t)v64 * 144 + (uint64_t)v65);
                    }
                    if (v65 != NULL) {
                        sub_144d9c130(v65);
                    }
                }
            break_b82:
                *(uint8_t *)(v65 + (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 20) = a4 ^ 1;
                v6 = a3->f0x4_32;
            continue_b83:
                v60 = v60 + 1;
                v5 = v6;
            } while (v60 < v5);
        }
        v4 = v4 + 1;
    }
    return (uint64_t)v1;
}
