#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e74c0.h"
#include "unsorted/14032aaa0.h"
#include "unsorted/14032aab0.h"
#include "unsorted/14032aad0.h"
#include "unsorted/142a5f4f0.h"
#include "unsorted/144d9a260.h"

void sub_1451e74c0(struct s_1451e74c0_0 *a1)
{
    uint32_t v1, v6, v8, v10, v12, v13, v16, v17, v18, v19, v22, v23, v27, v28, v30, v31, v34, v35, v36,
        v37, v43, v44, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v75, v76, v81;
    void *v2, *v5, *v7, *v14, *v20, *v21, *v26, *v32, *v40, *v41, *v48, *v69, *v71, *v73, *v79, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100;
    uint64_t v3, v4, v24, v25, v61, v62, v63, v64, v65, v66, v67, v68, v70, v72, v74, v77, v78, v82, v83,
        v84;
    bool v9, v42;
    uint128_t v11, v15, v29, v33, v49, v80;
    int32_t v38;
    int64_t v39;
    uint8_t v45;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x28_8 = 1;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    local_68 = (uint64_t)a1;
    v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
    local_60 = v3;
    local_6c = 0;
    v4 = 0;
    v5 = NULL;
    v6 = 0;
    v7 = NULL;
    v8 = 0;
    do {
        if (*(uint32_u *)(v2 + 4) == 0) goto continue_b54;
        v9 = (uint32_t)v4 == 0;
        if (!v9) {
            v10 = *(uint32_u *)v2;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (uint32_t)(v4 - 1);
                v14 = v5 + (uint64_t)v13 * 80;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) == v10) {
                            if ((v18 | (v13 << 4)) == -1) goto break_b7;
                            goto continue_b54;
                        }
                        v19 = (v17 - 1) & v17;
                        if (v19 == 0) break;
                        v17 = v19;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b7:
        if (v6 == 0) {
            v20 = (void *)sub_144d9c140(8, 8);
            if (v7 == NULL) {
                v7 = v20;
                v6 = 1;
            } else {
                sub_144d9c130(v7);
                v6 = 1;
                v7 = v20;
            }
        }
        *(ptr_u *)v7 = v2;
        local_88 = (uint64_t)v7;
        v21 = v2;
        v22 = 1;
        do {
            v23 = *(uint32_u *)(v21 + 4);
            if (v23 == 0) break;
            v21 = (void *)sub_14032aaa0(a1, v23);
            if (v21 == NULL) {
                v6 = v6;
                break;
            }
            v24 = v6;
            if (v22 == v6) {
                local_78 = (uint64_t)v21;
                v25 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v26 = (void *)sub_144d9c140(8, v25 << 3);
                if (v6 != 1) {
                    if (v6 != 2) {
                        if (v6 != 0) {
                            memcpy(v26, v7, v24 << 3);
                        }
                        if (v7 == NULL) {
                            local_88 = (uint64_t)v26;
                            v24 = v25;
                            v7 = v26;
                        } else {
                            sub_144d9c130(v7);
                            local_88 = (uint64_t)v26;
                            v24 = v25;
                            v7 = v26;
                        }
                    } else {
                        *(uint128_u *)v26 = *(uint128_u *)v7;
                        sub_144d9c130(v7);
                        local_88 = (uint64_t)v26;
                        v24 = v25;
                        v7 = v26;
                    }
                } else {
                    *(uint64_u *)v26 = *(uint64_u *)v7;
                    sub_144d9c130(v7);
                    local_88 = (uint64_t)v26;
                    v24 = v25;
                    v7 = v26;
                }
            }
            *(ptr_u *)(v7 + ((uint64_t)v22 << 3)) = v21;
            if (v9) {
                v27 = 0xffffffff;
                v6 = v24;
                goto continue_b20;
            }
            v28 = *(uint32_u *)v21;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & (uint32_t)(v4 - 1);
                v32 = v5 + (uint64_t)v31 * 80;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v32 + ((uint64_t)v36 << 2) + 16) != v28) goto continue_1451e7963;
                        v27 = v36 | (v31 << 4);
                        v6 = v24;
                        goto continue_b20;
                    continue_1451e7963:
                        v37 = (v35 - 1) & v35;
                        v35 = v37;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v27 = 0xffffffff;
                    break;
                }
                v30 = v31 + 1;
            }
            v6 = v24;
        continue_b20:
            v22 = v22 + 1;
        } while (v27 == -1);
        v38 = v22 - 2;
        if (v38 >= 0) {
            local_7c = v6;
            v39 = (uint32_t)v38;
            for (;;) {
                v40 = v7 + (v39 << 3);
                sub_1451e7bb0(*(uint64_u *)v40, *(uint64_u *)(v40 + 8));
                v41 = *(ptr_u *)v40;
                local_78 = (uint64_t)v41;
                for (;;) {
                    v42 = (uint32_t)v4 == 0;
                    if (v42) {
                        v43 = 0;
                    } else {
                        v44 = *(uint32_u *)v41;
                        v45 = (uint8_t)v44 & 0x7f;
                        v46 = v44 >> 7;
                        for (;;) {
                            v47 = v46 & (uint32_t)(v4 - 1);
                            v48 = v5 + (uint64_t)v47 * 80;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = (uint16_t)v50;
                                do {
                                    if (*(uint32_u *)(v48 + ((uint64_t)ctz32(v51) << 2) + 16) == v44) {
                                        v52 = v6;
                                        goto break_b48;
                                    }
                                    v53 = (v51 - 1) & v51;
                                    v51 = v53;
                                } while (v51 != 0);
                            }
                            v54 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                            if (v54 != 0) break;
                            v46 = v47 + 1;
                        }
                        if (v8 != (uint32_t)v4 * 1392 / 100) {
                            v55 = ctz32(v54);
                            *(uint8_t *)(v48 + v55) = v45;
                            v56 = (v47 << 4) | v55;
                            v57 = (uint32_t)v4 << 4;
                            if (v56 != v57) {
                                v52 = v6;
                                v58 = v56;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v58 >> 4) * 80 + (v58 & 0xf)))) break;
                                    v59 = v58 + 1;
                                    if (v57 == v59) {
                                        v58 = v57;
                                        break;
                                    }
                                    v58 = v59;
                                }
                            } else {
                                v58 = v56;
                                v52 = v6;
                            }
                            v8 = v8 + 1;
                            local_6c = v8;
                            *(uint32_u *)(v5 + (uint64_t)(v58 >> 4) * 80 + ((uint64_t)(v58 & 0xf) << 2) + 16) = *(uint32_u *)v41;
                            break;
                        }
                        v43 = v8;
                    }
                    v60 = v43 << 1;
                    v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
                    v62 = (v61 >> 1) | v61;
                    v63 = (v62 >> 2) | v62;
                    v64 = (v63 >> 4) | v63;
                    v65 = (v64 >> 8) | v64;
                    v66 = ((v65 >> 16) | v65) + 1;
                    v67 = (v66 & 0xfffffffffffffff0) * 5;
                    v68 = v66 >> 4;
                    v69 = (void *)sub_144d9c140(16, v67);
                    v70 = 0;
                    do {
                        *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                        *(uint64_u *)(v69 + v70 + 8) = 0x8080808080808080;
                        v70 = v70 + 80;
                    } while (v67 != v70);
                    if (!v42) {
                        v71 = v5;
                        do {
                            v72 = 0;
                            do {
                                v73 = v71 + v72;
                                if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b39;
                                v74 = (uint64_t)v71 + (v72 << 2) + 16;
                                v75 = *(uint32_u *)v74;
                                v76 = (v75 >> 7) & (uint32_t)(v68 + 0x1ffffff);
                                v77 = v76 * 80;
                                v78 = v76;
                                for (;;) {
                                    v79 = v69 + v77;
                                    v80 = *(uint128_t *)v79;
                                    v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                    if (v81 != 0) break;
                                    v78 = ((uint32_t)v78 + 1) & (uint32_t)(v68 - 1);
                                    v77 = v78 * 80;
                                }
                                v82 = ctz32(v81);
                                *(uint8_t *)(v79 + v82) = (uint8_t)v75 & 0x7f;
                                *(uint32_u *)(v79 + (v82 << 2) + 16) = *(uint32_u *)v74;
                                *(uint8_t *)v73 = 128;
                            continue_b39:
                                v72 = v72 + 1;
                            } while (v72 != 16);
                            v71 = v71 + 80;
                        } while ((uint64_t)v71 != (uint64_t)(uint32_t)v4 * 80 + (uint64_t)v5);
                    }
                    v4 = (uint32_t)(v66 >> 4);
                    if (v5 == NULL) {
                        v5 = v69;
                    } else {
                        sub_144d9c130(v5);
                        v5 = v69;
                    }
                }
            break_b48:
                if (v39 < 1) break;
                v39 = v39 - 1;
            }
            v6 = v52;
        }
    continue_b54:
        v2 = v2 + 88;
    } while ((uint64_t)v2 != v3);
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    if ((uint32_t)v4 == 0) {
        if (v5 != NULL) {
            sub_144d9c130(v5); return;
        }
        return;
    }
    v83 = (uint32_t)v4;
    v84 = 0;
    do {
        v85 = v5 + v84;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = v85 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = v85 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = v85 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v85 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = v85 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v85 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v85 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v85 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v85 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v85 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v85 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v85 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v85 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v85 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v85 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v84 = v84 + 80;
    } while ((v83 << 4) + (v83 << 6) != v84);
    if (v5 != NULL) {
        sub_144d9c130(v5); return;
    }
    return;
}

void sub_1451e7bb0(struct s_1451e7bb0_0 *a1, struct s_1451e7bb0_1 *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v3;
    struct s_1451e7bb0_32 *v6;
    uint64_t v7;

    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x20_8 = a2->f0x20_8;
        a1->f0x21_8 = a2->f0x21_8;
        a1->f0x22_8 = a2->f0x22_8;
    }
    if (a1->f0x24_32 == 0) {
        a1->f0x24_32 = a2->f0x24_32;
    }
    if (a1->f0x18_32 == 0) {
        a1->f0x18_32 = a2->f0x18_32;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2;
    do {
        v4 = a2->f0xc_32;
        if (v4 == 0) goto continue_b14;
        v5 = *(uint32_u *)v3;
        v6 = (struct s_1451e7bb0_32 *)a2->f0x10_64;
        v7 = (uint64_t)v4 * 184;
        while (v6->f0x0_32 != v5) {
            if (v7 == 184) goto continue_b14;
            v6 = (void *)v6 + 184;
            v7 = v7 - 184;
        }
        if ((uint8_t)sub_14032aad0(v3 + 8, v6->f0x8_64) == 0) {
            sub_14032aab0(v3 + 16, v6->f0x10_64);
            sub_14032aab0(v3 + 24, v6->f0x18_64);
            sub_14032aab0(v3 + 32, v6->f0x20_64);
        }
    continue_b14:
        v3 = v3 + 184;
    } while ((uint64_t)v3 != (uint64_t)v1 * 184 + (uint64_t)v2);
    return;
}
