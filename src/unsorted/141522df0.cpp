#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141522df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1404bf860.h"
#include "unsorted/1415588a0.h"
#include "unsorted/144d9a260.h"

int8_t class_1463ea180::vf4()
{
    uint32_t v1, v21, v23, v24, v25, v29, v31, v32, v33, v34, v37, v39, v40, v41, v42, v45, v46, v47,
        v48, v49, v50, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v82, v83,
        v84, v85, v89, v91, v92, v97, v103, v104;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22, *v30, *v38, *v43, *v78, *v81, *v87, *v95, *v96, *v98, *v99, *v100, *v101, *v102;
    uint64_t v3, v26, v27, v28, v51, v52, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80,
        v86, v93, v94;
    struct s_141522df0_32 *v20;
    uint8_t v35, v53;
    struct s_1415235a0_1 *v36;
    uint128_t v44, v88, v90;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    sub_141558920(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 12));
    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint64_u *)(((char *)(v4)) + 24) = 40;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v4)) + 360) = 40;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v4)) + 696) = 40;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v4)) + 1032) = 40;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v4)) + 1368) = 40;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v4)) + 1704) = 40;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v4)) + 2040) = 40;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v4)) + 2376) = 40;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v4)) + 2712) = 40;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v4)) + 3048) = 40;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v4)) + 3384) = 40;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v4)) + 3720) = 40;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v4)) + 4056) = 40;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v4)) + 4392) = 40;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v4)) + 4728) = 40;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v4)) + 5064) = 40;
            }
            v3 = v3 + 5392;
            if ((uint64_t)v1 * 5392 == v3) break;
        }
    }
    this->f0x34_32 = 0;
    v20 = (struct s_141522df0_32 *)this->f0x10_64;
    v21 = v20->f0x50_32;
    v22 = (void *)v20->f0x58_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 400;
    local_b8 = v26;
    v27 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
    if (v27 == v26) {
        return 1;
    }
    local_b8 = local_b8 + 16;
    local_e0 = v23;
    local_d8 = (uint64_t)v22;
    v28 = v27 + 16;
    v29 = v23;
    do {
        v30 = ((char *)(v22)) + v28;
        v31 = *(uint16_u *)v30;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        local_dc = v31;
        v32 = v31 * 0x85ebca6b;
        v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
        v34 = (v33 >> 16) ^ v33;
        v35 = (uint8_t)v34 & 0x7f;
        v36 = ((struct s_1400095e0_32 *)(((char *)(v30)) + 8));
        for (;;) {
            v37 = this->f0x30_32;
            v38 = (void *)this->f0x38_64;
            if (v37 == 0) {
                v39 = 0;
                v40 = 0;
            } else {
                v41 = v34 >> 7;
                for (;;) {
                    v42 = v41 & (v37 - 1);
                    v43 = ((char *)(v38)) + (uint64_t)v42 * 5392;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        local_d0 = (uint64_t)v43 + 16;
                        v46 = (uint16_t)v45;
                        for (;;) {
                            v47 = ctz32(v46);
                            *(uint32_u *)local_c0 = v46;
                            if (*(uint16_u *)(local_d0 + (uint64_t)v47 * 336) == (uint16_t)local_dc) {
                                v48 = v37 << 4;
                                v49 = v47 | (v42 << 4);
                                if (v49 == v48) {
                                    v50 = v48;
                                    v51 = v50 >> 4;
                                    v52 = v50 & 0xf;
                                    v29 = local_e0;
                                    v22 = (void *)local_d8;
                                    v53 = 0;
                                    goto break_b31;
                                }
                                v54 = v49;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v54 >> 4) * 5392 + (v54 & 0xf)))) goto continue_1415231f2;
                                    v55 = v54;
                                    v51 = v55 >> 4;
                                    v52 = v55 & 0xf;
                                    v29 = local_e0;
                                    v22 = (void *)local_d8;
                                    v53 = 0;
                                    goto break_b31;
                                continue_1415231f2:
                                    v56 = v54 + 1;
                                    v54 = v56;
                                } while (v48 != v54);
                                v57 = v48;
                                v51 = v57 >> 4;
                                v52 = v57 & 0xf;
                                v29 = local_e0;
                                v22 = (void *)local_d8;
                                v53 = 0;
                                goto break_b31;
                            }
                            v58 = *(uint32_u *)local_c0;
                            v59 = (v58 - 1) & v58;
                            if (v59 == 0) {
                                v22 = (void *)local_d8;
                                break;
                            }
                            v46 = v59;
                        }
                    }
                    v60 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                    if (v60 != 0) break;
                    v41 = v42 + 1;
                }
                v61 = this->f0x34_32;
                if (v61 != v37 * 1392 / 100) {
                    v62 = ctz32(v60);
                    *(uint8_t *)(((char *)(v43)) + v62) = v35;
                    this->f0x34_32 = this->f0x34_32 + 1;
                    v63 = (v42 << 4) | v62;
                    v38 = (void *)this->f0x38_64;
                    v64 = this->f0x30_32 << 4;
                    if (v63 == v64) {
                        v65 = v63;
                    } else {
                        v65 = v63;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v65 >> 4) * 5392 + (v65 & 0xf)))) break;
                            v66 = v65 + 1;
                            if (v64 == v66) {
                                v65 = v64;
                                break;
                            }
                            v65 = v66;
                        }
                    }
                    v52 = v65 & 0xf;
                    v51 = v65 >> 4;
                    v67 = v52 * 336 + (v51 * 5392 + (uint64_t)v38);
                    *(uint16_u *)(v67 + 16) = local_dc;
                    *(uint64_u *)(v67 + 24) = 40;
                    v53 = 0;
                    break;
                }
                v39 = v61;
                v40 = v37;
            }
            v68 = v39 << 1;
            local_c8 = (uint64_t)v36;
            v69 = mulhi_u64((uint64_t)(v68 < 17 ? 16 : v68) * 100 + 86, 0x2f149902f149903) - 1;
            v70 = (v69 >> 1) | v69;
            v71 = (v70 >> 2) | v70;
            v72 = (v71 >> 4) | v71;
            v73 = (v72 >> 8) | v72;
            v74 = ((v73 >> 16) | v73) + 1;
            v75 = (v74 >> 4) * 5392;
            v76 = sub_144d9c140(16, v75);
            this->f0x38_64 = v76;
            this->f0x30_32 = (uint32_t)(v74 >> 4);
            v77 = 0;
            do {
                *(uint64_u *)(v76 + v77) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v76 + v77))) + 8) = 0x8080808080808080;
                v77 = v77 + 5392;
            } while (v75 != v77);
            v36 = (struct s_1415235a0_1 *)local_c8;
            v29 = local_e0;
            v22 = (void *)local_d8;
            if (v40 != 0) {
                local_b0 = (uint64_t)v40 * 5392 + (uint64_t)v38;
                v78 = v38;
                do {
                    *(ptr_u *)local_c0 = v78;
                    local_d0 = (uint64_t)v78 + 16;
                    v79 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v78)) + v79))) goto continue_b23;
                        v80 = v79 * 336;
                        v81 = (void *)this->f0x38_64;
                        v82 = this->f0x30_32 - 1;
                        v83 = (uint32_t)*(uint16_u *)(local_d0 + v80) * 0x85ebca6b;
                        v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                        v85 = (v84 >> 16) ^ v84;
                        v86 = (v85 >> 7) & v82;
                        v87 = ((char *)(v81)) + v86 * 5392;
                        v88 = *(uint128_t *)v87;
                        v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                        if (v89 == 0) {
                            for (;;) {
                                v86 = ((uint32_t)v86 + 1) & v82;
                                v87 = ((char *)(v81)) + v86 * 5392;
                                v90 = *(uint128_t *)v87;
                                v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                if (v91 != 0) {
                                    v92 = v91;
                                    break;
                                }
                            }
                        } else {
                            v92 = v89;
                        }
                        v93 = ctz32(v92);
                        v94 = v80 + local_d0;
                        *(uint8_t *)(((char *)(v87)) + v93) = (uint8_t)v85 & 0x7f;
                        v95 = ((char *)(v87)) + v93 * 336;
                        *(uint16_u *)(((char *)(v95)) + 16) = *(uint16_u *)v94;
                        v96 = ((char *)(v95)) + 24;
                        *(uint64_u *)v96 = 40;
                        v97 = *(uint32_u *)(v94 + 12);
                        if (v97 != 0) {
                            if (*(uint32_u *)(v94 + 8) <= 40) {
                                if (v97 > 40) {
                                    *(uint32_u *)v96 = v97;
                                    v98 = (void *)(v94 + 16);
                                    v99 = ((char *)(v95)) + 32;
                                    memcpy(v99, v98, (uint64_t)v97 << 3);
                                    v36 = (struct s_1415235a0_1 *)local_c8;
                                } else {
                                    v100 = ((char *)(v95)) + 32;
                                    v101 = (void *)(v94 + 16);
                                    if (v97 != 1) {
                                        memcpy(v100, v101, (uint64_t)v97 << 3);
                                        v36 = (struct s_1415235a0_1 *)local_c8;
                                    } else {
                                        *(uint64_u *)v100 = *(uint64_u *)v101;
                                    }
                                }
                            }
                        }
                        v102 = (void *)(v94 + 8);
                        v78 = *(ptr_u *)local_c0;
                        *(uint64_u *)v96 = *(uint64_u *)v102;
                        *(uint8_t *)(((char *)(v78)) + v79) = 128;
                        *(uint64_u *)v102 = 40;
                        v29 = local_e0;
                        v22 = (void *)local_d8;
                    continue_b23:
                        v79 = v79 + 1;
                    } while (v79 != 16);
                    v78 = ((char *)(v78)) + 5392;
                } while ((uint64_t)v78 != local_b0);
            }
            if (v38 != NULL) {
                sub_144d9c130(((uint64_t)(v38)));
                v36 = (struct s_1415235a0_1 *)local_c8;
            }
        }
    break_b31:
        sub_1415235a0(((struct s_140001550_33 *)(((char *)(v38)) + v51 * 5392 + v52 * 336 + 24)), v36, ((struct s_140007b80_0 *)(local_a8)), ((struct s_140007b80_0 *)(local_88)));
        v103 = v29;
        if (v24 == v29) goto continue_b36;
        v104 = v24 + 1;
        for (;;) {
            if (v104 >= v29) {
                if (v104 == v29) break;
            } else if (!sub_overflow_s8(v53, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v104 >> 4) * 400 + (v104 & 0xf)))) {
                v103 = v104;
                break;
            }
            v104 = v104 + 1;
        }
    continue_b36:
        v28 = (uint64_t)(v103 >> 4) * 400 + (v103 & 0xf) * 24 + 16;
        v24 = v103;
    } while (v28 != local_b8);
    return 1;
}

void sub_1415235a0(struct s_1415235a0_0 *a1, struct s_1415235a0_1 *a2, struct s_1415235a0_2 *a3, struct s_1415235a0_3 *a4)
{
    uint32_t v1, v5, v6, v10, v14, v15, v16, v23;
    void *v2, *v3, *v7, *v8;
    struct s_1415235a0_32 *v4;
    uint64_t v9, v13, v17, v18, v19, v20, v21, v22;
    struct s_1415235a0_33 *v11;
    int32_t v12;
    uint64_t local_48;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2;
    do {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
        v5 = *(uint32_u *)v3;
        if (((v5 == 0) | (v4 == NULL)) != 0) goto continue_b31;
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = v4->f0x14_32;
            if (v6 == 0) goto continue_b31;
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v7)) + v9);
                v11 = ((struct s_140049890_34 *)(((char *)(v8)) + v10));
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                v9 = v9 + 4;
                if ((uint64_t)v6 << 2 == v9) goto continue_b31;
            }
        } else {
            v12 = v4->f0x14_32 - 1;
            if (v12 < 0) goto continue_b31;
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = 0;
            v13 = (uint32_t)v12;
            for (;;) {
                v14 = (uint32_t)(v9 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v14 << 2));
                v11 = ((struct s_140049890_34 *)(((char *)(v8)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v11 : (uint64_t)v15) + 32);
                if (v16 == v5) break;
                if (v16 > v5) {
                    v13 = v14 - 1;
                } else {
                    v9 = v14 + 1;
                }
                if ((int32_t)v9 > (int32_t)v13) goto continue_b31;
            }
        }
        if (v11 == NULL || v11->f0x19_8 != 1) goto continue_b31;
        local_48 = (uint64_t)v11;
        v17 = a3->f0x8_64;
        if (v17 != 0) {
            v18 = a3->f0x0_64;
            if (v18 == 0) {
                v19 = ((fn_t)v17)(&local_48, v7, v8, v9);
            } else {
                v19 = ((fn_t)v17)(v18, &local_48, v8, v9);
            }
            if ((uint8_t)v19 == 0) goto continue_b31;
        }
        v20 = a4->f0x8_64;
        if (v20 != 0) {
            v21 = a4->f0x0_64;
            if (v21 == 0) {
                v22 = ((fn_t)v20)(&local_48);
            } else {
                v22 = ((fn_t)v20)(v21, &local_48);
            }
            if ((uint8_t)v22 == 0) goto continue_b31;
        }
        v23 = a1->f0x4_32;
        a1->f0x4_32 = v23 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v23 << 3) + 8) = local_48;
    continue_b31:
        v3 = ((char *)(v3)) + 4;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return;
}
