#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455216c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140881a70.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140ec0cc0.h"
#include "unsorted/140ec1390.h"
#include "unsorted/14157fc30.h"
#include "unsorted/14157fdc0.h"
#include "unsorted/141580200.h"
#include "unsorted/141da33b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/141706660.h"

void sub_1455216c0(void)
{
    uint64_t v1, v2, v6, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v69, v70, v74, v80, v81,
        v82, v86, v88;
    struct s_14157fdc0_1 *v3;
    uint32_t v4, v23, v27, v30, v32, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50,
        v51, v65, v67, v68, v73, v75, v77, v78, v79, v84, v89;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v24, *v25, *v28, *v29, *v33, *v38, *v47, *v61, *v63, *v66, *v71, *v76, *v83;
    struct s_1455216c0_32 *v26;
    uint8_t v31;
    bool v34;
    uint128_t v39, v72;
    struct s_1455216c0_33 *v85;
    struct s_141da3460_0 *v87;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (*(uint16_u *)&g_14a0316e0 >= 2) {
        v1 = 560;
        v2 = 1;
        do {
            v3 = ((struct s_14157fdc0_1 *)(*(ptr_u *)&g_14a0316d8));
            sub_14157fdc0(((struct s_140088f00_0 *)(((char *)((void *)v3)) + v1)), v3);
            v2 = v2 + 1;
            v1 = v1 + 560;
        } while (v2 < *(uint16_u *)&g_14a0316e0);
    }
    v4 = *(uint32_u *)&g_149098f90;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149098f98;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v5)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 80;
            if (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) == v6) break;
        }
    }
    *(uint32_u *)&g_149098f94 = 0;
    sub_141580200();
    v23 = *(uint32_u *)&g_14909999c;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1490999a0;
        v25 = ((char *)(v24)) + ((uint64_t)v23 << 3);
        local_80 = (uint64_t)v25;
        do {
            v26 = ((struct s_14004cb50_0 *)(*(ptr_u *)v24));
            local_78 = (uint64_t)v24;
            sub_14157fc30();
            v27 = v26->f0xc_32;
            if (v27 == 0) goto continue_b37;
            v28 = (void *)v26->f0x10_64;
            v29 = ((char *)(v28)) + ((uint64_t)v27 << 2);
            local_70 = (uint64_t)v29;
            for (;;) {
                v30 = *(uint32_u *)v28;
                v31 = (uint8_t)v30 & 0x7f;
                local_84 = ((uint64_t)v30 & 0xffffffffffffff00) | v31;
                for (;;) {
                    v32 = *(uint32_u *)&g_149098f90;
                    v33 = *(ptr_u *)&g_149098f98;
                    v34 = v32 == 0;
                    if (v34) {
                        v35 = 0;
                    } else {
                        v36 = v32 - 1;
                        v37 = v36 & (v30 >> 7);
                        for (;;) {
                            v38 = ((char *)(v33)) + (uint64_t)v37 * 80;
                            v39 = *(uint128_t *)v38;
                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v40 != 0) {
                                v41 = (uint16_t)v40;
                                do {
                                    if (*(uint32_u *)(((char *)(v38)) + ((uint64_t)ctz32(v41) << 2) + 16) == v30) goto break_b32;
                                    v42 = (v41 - 1) & v41;
                                    v41 = v42;
                                } while (v41 != 0);
                            }
                            v43 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                            if (v43 != 0) break;
                            v37 = (v37 + 1) & v36;
                        }
                        v44 = *(uint32_u *)&g_149098f94;
                        if (v44 != v32 * 1392 / 100) {
                            v45 = ctz32(v43);
                            v46 = (v37 << 4) | v45;
                            *(uint8_t *)(((char *)(v38)) + v45) = v31;
                            *(uint32_u *)&g_149098f94 = *(uint32_u *)&g_149098f94 + 1;
                            v47 = *(ptr_u *)&g_149098f98;
                            v48 = *(uint32_u *)&g_149098f90 << 4;
                            if (v46 != v48) {
                                v49 = v46;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 80 + (v49 & 0xf)))) break;
                                    v50 = v49 + 1;
                                    if (v48 == v50) {
                                        v49 = v48;
                                        break;
                                    }
                                    v49 = v50;
                                }
                            } else {
                                v49 = v46;
                            }
                            *(uint32_u *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 80 + ((uint64_t)(v49 & 0xf) << 2) + 16) = v30;
                            break;
                        }
                        v35 = v44;
                    }
                    v51 = v35 << 1;
                    v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
                    v53 = (v52 >> 1) | v52;
                    v54 = (v53 >> 2) | v53;
                    v55 = (v54 >> 4) | v54;
                    v56 = (v55 >> 8) | v55;
                    v57 = ((v56 >> 16) | v56) + 1;
                    v58 = (v57 & 0xfffffffffffffff0) * 5;
                    v59 = sub_144d9c140(16, v58);
                    *(uint64_u *)&g_149098f98 = v59;
                    *(uint32_u *)&g_149098f90 = (uint32_t)(v57 >> 4);
                    v60 = 0;
                    do {
                        *(uint64_u *)(v59 + v60) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v59 + v60))) + 8) = 0x8080808080808080;
                        v60 = v60 + 80;
                    } while (v58 != v60);
                    if (!v34) {
                        v61 = v33;
                        do {
                            v62 = 0;
                            do {
                                v63 = ((char *)(v61)) + v62;
                                if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b27;
                                v64 = (uint64_t)v61 + (v62 << 2) + 16;
                                v65 = *(uint32_u *)v64;
                                v66 = *(ptr_u *)&g_149098f98;
                                v67 = *(uint32_u *)&g_149098f90 - 1;
                                v68 = (v65 >> 7) & v67;
                                v69 = v68 * 80;
                                v70 = v68;
                                for (;;) {
                                    v71 = ((char *)(v66)) + v69;
                                    v72 = *(uint128_t *)v71;
                                    v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                    if (v73 != 0) break;
                                    v70 = ((uint32_t)v70 + 1) & v67;
                                    v69 = v70 * 80;
                                }
                                v74 = ctz32(v73);
                                *(uint8_t *)(((char *)(v71)) + v74) = (uint8_t)v65 & 0x7f;
                                *(uint32_u *)(((char *)(v71)) + (v74 << 2) + 16) = *(uint32_u *)v64;
                                *(uint8_t *)v63 = 128;
                            continue_b27:
                                v62 = v62 + 1;
                            } while (v62 != 16);
                            v61 = ((char *)(v61)) + 80;
                        } while ((uint64_t)v61 != (uint64_t)v32 * 80 + (uint64_t)v33);
                    }
                    if (v33 != NULL) {
                        sub_144d9c130(((uint64_t)(v33)));
                    }
                }
            break_b32:
                v28 = ((char *)(v28)) + 4;
                if (v28 == v29) break;
            }
        continue_b37:
            v24 = ((char *)(v24)) + 8;
        } while (v24 != v25);
    }
    v75 = *(uint32_u *)&g_14a0317f8;
    v76 = *(ptr_u *)&g_14a031800;
    v77 = v75 << 4;
    if (v77 == 0) {
        v78 = 0;
    } else {
        v78 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v76)) + (uint64_t)(v78 >> 4) * 400 + (v78 & 0xf)))) break;
            v79 = v78 + 1;
            if (v77 == v79) {
                v78 = v77;
                break;
            }
            v78 = v79;
        }
    }
    v80 = (uint64_t)(v75 & 0xfffffff) * 400;
    v81 = (uint64_t)(v78 >> 4) * 400 + (v78 & 0xf) * 24;
    if (v81 == v80) {
        return;
    }
    v82 = v81 + 16;
    do {
        v83 = ((char *)(v76)) + v82;
        v84 = *(uint32_u *)(((char *)(v83)) + 12);
        if (v84 != 0) {
            v85 = ((struct s_140ec1010_34 *)(*(ptr_u *)(((char *)(v83)) + 16)));
            v86 = (uint64_t)v84 * 88;
            do {
                if (v85->f0x4c_32 != 0) {
                    v87 = ((struct s_141da3460_0 *)(*(ptr_u *)&g_14a9e88d0));
                    v88 = sub_140ec1250(v85);
                    ((struct class_1461c02a8 *)(v87))->sub_141da3460(v85->f0x40_32, (uint32_t)v88, ((struct s_1400095e0_32 *)(((char *)((void *)v85)) + 72)));
                }
                v85 = ((struct s_140ec1010_34 *)(((char *)((void *)v85)) + 88));
                v86 = v86 - 88;
            } while (v86 != 0);
        }
        if (v78 == v77) {
            v89 = v77;
            goto continue_b57;
        }
        v89 = v78 + 1;
        for (;;) {
            if (v89 >= v77) {
                if (v89 == v77) {
                    v89 = v77;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v76)) + (uint64_t)(v89 >> 4) * 400 + (v89 & 0xf)))) break;
            v89 = v89 + 1;
        }
    continue_b57:
        v82 = (uint64_t)(v89 >> 4) * 400 + (v89 & 0xf) * 24 + 16;
        v78 = v89;
    } while (v82 != v80 + 16);
    return;
}
