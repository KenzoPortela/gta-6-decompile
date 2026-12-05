#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c99d10.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/1431a6710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f880.h"

void sub_141c99d10(void)
{
    uint16_t v1;
    struct s_141c99d10_32 *v2;
    uint32_t v3, v9, v11, v12;
    uint64_t v4;
    int32_t v5;
    void *v6, *v8, *v10;
    struct s_141c99e00_0 *v7;
    uint8_t local_48[36];

    v1 = *(uint16_u *)&g_148008a58;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_48[32] = 19;
    if (v1 != 0) {
        v2 = (struct s_141c99d10_32 *)&g_148008a48;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
            if (v4 != 0) {
                *(uint64_u *)local_48 = v4;
                sub_141c99df0(local_48);
            }
            v5 = v3 + 1;
            if (v5 < v2->f0x10_16) {
                v3 = v5;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    v6 = *(ptr_u *)&g_14ab73b78;
    if (v6 != NULL) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_141c99e00(v7);
        }
    }
    v8 = *(ptr_u *)&local_48[24];
    v9 = *(uint32_u *)&local_48[20];
    if (v9 != 0) {
        v10 = v8;
        v11 = v9;
        for (;;) {
            if (*(uint32_u *)v10 != 0) {
                v12 = v11 - 1;
                *(uint32_u *)v10 = 0;
                *(uint32_u *)&local_48[20] = v12;
                v11 = v12;
            }
            if (v11 == 0) break;
            v10 = v10 + 8;
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_141c99df0(void *a1)
{
    sub_1431a6710(a1, *(uint64_u *)a1); return;
}

void sub_141c99e00(struct s_141c99e00_0 *a1)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v4, *v9, *v14, *v27, *v43, *v45, *v48, *v53, *v60, *v65, *v90, *v92, *v95, *v100, *v105;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v5;
    uint32_t v6, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v47, v49, v50, v55, v57, v59, v61, v62, v63, v64, v67, v68, v69, v70, v71, v73,
        v74, v75, v76, v77, v78, v79, v80, v94, v96, v97, v102;
    uint8_t v7, v58;
    uint128_t v15, v54, v66, v101;
    uint64_t v21, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v51, v52, v56, v72, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v91, v93, v98, v99, v103, v106;
    uint16_t v104;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 10)(a1);
    v2 = *(ptr_u *)&g_146cee3e8;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a1, 10)(a1, v2);
        v4 = *(ptr_u *)&g_146d10570;
        if ((uint8_t)sub_144d9f880(v3, v4) == 0) {
            v5 = (struct s_144d9f880_0 *)VCALL(a1, 10)(a1, v4);
            if ((uint8_t)sub_144d9f880(v5, *(uint64_u *)&g_146d105f8) == 0) {
                return;
            }
            v6 = a1->f0x14_32;
            v7 = (uint8_t)v6 & 0x7f;
            for (;;) {
                v8 = *(uint32_u *)&g_14ab73ba8;
                v9 = *(ptr_u *)&g_14ab73bb0;
                if (v8 == 0) {
                    v10 = 0;
                    v11 = 0;
                } else {
                    v12 = v6 >> 7;
                    for (;;) {
                        v13 = v12 & (v8 - 1);
                        v14 = v9 + (uint64_t)v13 * 80;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = (uint16_t)v16;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) != v6) goto continue_141c9a13d;
                                v19 = v8 << 4;
                                v20 = v18 | (v13 << 4);
                                if (v20 == v19) {
                                    return;
                                }
                                v21 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)((uint32_t)v21 >> 4) * 80 + ((uint32_t)v21 & 0xf)))) {
                                        return;
                                    }
                                    if (v19 - 1 != (uint32_t)v21) {
                                        v21 = (uint32_t)(v21 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return;
                            continue_141c9a13d:
                                v22 = (v17 - 1) & v17;
                                v17 = v22;
                            } while (v17 != 0);
                        }
                        v23 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                        if (v23 != 0) break;
                        v12 = v13 + 1;
                    }
                    v24 = *(uint32_u *)&g_14ab73bac;
                    if (v24 != v8 * 1392 / 100) {
                        v25 = ctz32(v23);
                        *(uint8_t *)(v14 + v25) = v7;
                        *(uint32_u *)&g_14ab73bac = *(uint32_u *)&g_14ab73bac + 1;
                        v26 = (v13 << 4) | v25;
                        v27 = *(ptr_u *)&g_14ab73bb0;
                        v28 = *(uint32_u *)&g_14ab73ba8 << 4;
                        if (v26 == v28) {
                            v29 = v26;
                            v30 = v6;
                            *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v30;
                            return;
                        }
                        v29 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) {
                                v30 = v6;
                                *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v30;
                                return;
                            }
                            v31 = v29 + 1;
                            if (v28 == v31) {
                                v32 = v28;
                                v30 = v6;
                                v29 = v32;
                                *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v30;
                                return;
                            }
                            v29 = v31;
                        }
                    } else {
                        v10 = v24;
                        v11 = v8;
                    }
                }
                v33 = v10 << 1;
                v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
                v35 = (v34 >> 1) | v34;
                v36 = (v35 >> 2) | v35;
                v37 = (v36 >> 4) | v36;
                v38 = (v37 >> 8) | v37;
                v39 = ((v38 >> 16) | v38) + 1;
                v40 = (v39 & 0xfffffffffffffff0) * 5;
                v41 = sub_144d9c140(16, v40);
                *(uint64_u *)&g_14ab73bb0 = v41;
                *(uint32_u *)&g_14ab73ba8 = (uint32_t)(v39 >> 4);
                v42 = 0;
                do {
                    *(uint64_u *)(v41 + v42) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
                    v42 = v42 + 80;
                } while (v40 != v42);
                if (v11 != 0) {
                    v43 = v9;
                    do {
                        v44 = 0;
                        do {
                            v45 = v43 + v44;
                            if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b52;
                            v46 = (uint64_t)v43 + (v44 << 2) + 16;
                            v47 = *(uint32_u *)v46;
                            v48 = *(ptr_u *)&g_14ab73bb0;
                            v49 = *(uint32_u *)&g_14ab73ba8 - 1;
                            v50 = (v47 >> 7) & v49;
                            v51 = v50 * 80;
                            v52 = v50;
                            for (;;) {
                                v53 = v48 + v51;
                                v54 = *(uint128_t *)v53;
                                v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                if (v55 != 0) break;
                                v52 = ((uint32_t)v52 + 1) & v49;
                                v51 = v52 * 80;
                            }
                            v56 = ctz32(v55);
                            *(uint8_t *)(v53 + v56) = (uint8_t)v47 & 0x7f;
                            *(uint32_u *)(v53 + (v56 << 2) + 16) = *(uint32_u *)v46;
                            *(uint8_t *)v45 = 128;
                        continue_b52:
                            v44 = v44 + 1;
                        } while (v44 != 16);
                        v43 = v43 + 80;
                    } while ((uint64_t)v43 != (uint64_t)v11 * 80 + (uint64_t)v9);
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
        }
        v57 = a1->f0x14_32;
        v58 = (uint8_t)v57 & 0x7f;
        for (;;) {
            v59 = *(uint32_u *)&g_14ab73b98;
            v60 = *(ptr_u *)&g_14ab73ba0;
            if (v59 == 0) {
                v61 = 0;
                v62 = 0;
            } else {
                v63 = v57 >> 7;
                for (;;) {
                    v64 = v63 & (v59 - 1);
                    v65 = v60 + (uint64_t)v64 * 80;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = (uint16_t)v67;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint32_u *)(v65 + ((uint64_t)v69 << 2) + 16) != v57) goto continue_141c99f0f;
                            v70 = v59 << 4;
                            v71 = v69 | (v64 << 4);
                            if (v71 == v70) {
                                return;
                            }
                            v72 = v71;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)((uint32_t)v72 >> 4) * 80 + ((uint32_t)v72 & 0xf)))) {
                                    return;
                                }
                                if (v70 - 1 != (uint32_t)v72) {
                                    v72 = (uint32_t)(v72 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        continue_141c99f0f:
                            v73 = (v68 - 1) & v68;
                            v68 = v73;
                        } while (v68 != 0);
                    }
                    v74 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                    if (v74 != 0) break;
                    v63 = v64 + 1;
                }
                v75 = *(uint32_u *)&g_14ab73b9c;
                if (v75 != v59 * 1392 / 100) {
                    v76 = ctz32(v74);
                    *(uint8_t *)(v65 + v76) = v58;
                    *(uint32_u *)&g_14ab73b9c = *(uint32_u *)&g_14ab73b9c + 1;
                    v77 = (v64 << 4) | v76;
                    v27 = *(ptr_u *)&g_14ab73ba0;
                    v78 = *(uint32_u *)&g_14ab73b98 << 4;
                    if (v77 == v78) {
                        v29 = v77;
                        v30 = v57;
                        *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v30;
                        return;
                    }
                    v29 = v77;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) {
                            v30 = v57;
                            *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v30;
                            return;
                        }
                        v79 = v29 + 1;
                        v29 = v79;
                    } while (v78 != v29);
                    v32 = v78;
                    v30 = v57;
                    break;
                }
                v61 = v75;
                v62 = v59;
            }
            v80 = v61 << 1;
            v81 = mulhi_u64((uint64_t)(v80 < 17 ? 16 : v80) * 100 + 86, 0x2f149902f149903) - 1;
            v82 = (v81 >> 1) | v81;
            v83 = (v82 >> 2) | v82;
            v84 = (v83 >> 4) | v83;
            v85 = (v84 >> 8) | v84;
            v86 = ((v85 >> 16) | v85) + 1;
            v87 = (v86 & 0xfffffffffffffff0) * 5;
            v88 = sub_144d9c140(16, v87);
            *(uint64_u *)&g_14ab73ba0 = v88;
            *(uint32_u *)&g_14ab73b98 = (uint32_t)(v86 >> 4);
            v89 = 0;
            do {
                *(uint64_u *)(v88 + v89) = 0x8080808080808080;
                *(uint64_u *)((void *)(v88 + v89) + 8) = 0x8080808080808080;
                v89 = v89 + 80;
            } while (v87 != v89);
            if (v62 != 0) {
                v90 = v60;
                do {
                    v91 = 0;
                    do {
                        v92 = v90 + v91;
                        if (sub_overflow_s8(0, *(uint8_t *)v92)) goto continue_b27;
                        v93 = (uint64_t)v90 + (v91 << 2) + 16;
                        v94 = *(uint32_u *)v93;
                        v95 = *(ptr_u *)&g_14ab73ba0;
                        v96 = *(uint32_u *)&g_14ab73b98 - 1;
                        v97 = (v94 >> 7) & v96;
                        v98 = v97 * 80;
                        v99 = v97;
                        for (;;) {
                            v100 = v95 + v98;
                            v101 = *(uint128_t *)v100;
                            v102 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                            if (v102 != 0) break;
                            v99 = ((uint32_t)v99 + 1) & v96;
                            v98 = v99 * 80;
                        }
                        v103 = ctz32(v102);
                        *(uint8_t *)(v100 + v103) = (uint8_t)v94 & 0x7f;
                        *(uint32_u *)(v100 + (v103 << 2) + 16) = *(uint32_u *)v93;
                        *(uint8_t *)v92 = 128;
                    continue_b27:
                        v91 = v91 + 1;
                    } while (v91 != 16);
                    v90 = v90 + 80;
                } while ((uint64_t)v90 != (uint64_t)v62 * 80 + (uint64_t)v60);
            }
            if (v60 != NULL) {
                sub_144d9c130(v60);
            }
        }
        v29 = v32;
        *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v30;
        return;
    }
    v104 = a1->f0x18_16;
    if (v104 != 0) {
        v105 = (void *)a1->f0x10_64;
        v106 = 0;
        do {
            sub_141c99e00(*(uint64_u *)(v105 + v106));
            v106 = v106 + 8;
        } while ((uint32_t)v104 << 3 != v106);
    }
    return;
}
