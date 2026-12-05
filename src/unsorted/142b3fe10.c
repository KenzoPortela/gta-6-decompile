#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3fe10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140576380.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/14131c000.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac2610.h"
#include "unsorted/142b3fcf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_142b3fe10(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v17, v22, v24, v25, v26, v28, v29, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v45, v46, v47, v48, v51, v52, v53, v54, v55,
        v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v87, v88, v89, v90, v91, v96,
        v101, v103, v112, v115, v116;
    void *v5, *v9, *v18, *v20, *v21, *v23, *v30, *v44, *v49, *v56, *v82, *v83, *v85, *v92, *v94, *v98,
        *v99, *v100, *v102, *v104, *v105, *v107, *v110, *v111, *v114, *v117;
    uint128_t v6, v10, v27, v31, v50, v95;
    uint64_t v15, v19, v60, v61, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v84, v86, v93, v97,
        v106, v108, v109, v113, v118;
    uint8_t v41;
    uint64_t local_a0;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[8];

    if (*(uint64_u *)a2 == 0) {
        sub_140644b10(local_80, 2);
        v1 = *(uint32_u *)&g_147bdbbb0;
        if (v1 == 0) {
            sub_140644920(local_80);
            return;
        }
        v2 = a1 * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = *(ptr_u *)&g_147bdbbb8;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_142b4020e;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        sub_140644920(local_80);
                        return;
                    }
                    v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                    v16 = *(uint32_u *)(v15 + 28);
                    if (v16 == 0) {
                        v17 = v1;
                    } else {
                        v18 = *(ptr_u *)(v15 + 32);
                        v19 = 0;
                        do {
                            v20 = v18 + v19;
                            v21 = *(ptr_u *)v20;
                            if (v21 != NULL) {
                                sub_14131d9d0(v21);
                                sub_144d9c130(v21);
                            }
                            *(uint64_u *)v20 = 0;
                            v19 = v19 + 8;
                        } while ((uint64_t)v16 << 3 != v19);
                        v17 = *(uint32_u *)&g_147bdbbb0;
                    }
                    if (v17 == 0) {
                        sub_140644920(local_80);
                        return;
                    }
                    v22 = *(uint32_u *)(v15 + 16);
                    v23 = *(ptr_u *)&g_147bdbbb8;
                    v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                    v26 = (v25 >> 16) ^ v25;
                    v27 = (uint8_t)v26 & 0x7f;
                    v28 = v26 >> 7;
                    for (;;) {
                        v29 = v28 & (v17 - 1);
                        v30 = v23 + (uint64_t)v29 * 400;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(v30 + 16 + (uint64_t)v34 * 24) != v22) goto continue_142b403ee;
                                v35 = v34 | (v29 << 4);
                                if (v35 == -1) {
                                    sub_140644920(local_80);
                                    return;
                                }
                                sub_142b404d0(v35);
                                sub_140644920(local_80);
                                return;
                            continue_142b403ee:
                                v36 = (v33 - 1) & v33;
                                v33 = v36;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                            sub_140644920(local_80);
                            return;
                        }
                        v28 = v29 + 1;
                    }
                continue_142b4020e:
                    v37 = (v12 - 1) & v12;
                    v12 = v37;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        sub_140644920(local_80);
    } else {
        local_a0 = (uint64_t)a2;
        local_8c = a1;
        v38 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
        v40 = (v39 >> 16) ^ v39;
        v41 = (uint8_t)v40 & 0x7f;
        local_90 = v40 >> 7;
        local_94 = ((uint64_t)v40 & 0xffffffffffffff00) | v41;
        v42 = a1;
        for (;;) {
            v43 = *(uint32_u *)&g_147bdbbb0;
            v44 = *(ptr_u *)&g_147bdbbb8;
            if (v43 == 0) {
                v45 = 0;
                v46 = 0;
            } else {
                v47 = local_90;
                for (;;) {
                    v48 = v47 & (v43 - 1);
                    v49 = v44 + (uint64_t)v48 * 400;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v51 != 0) {
                        v52 = (uint16_t)v51;
                        do {
                            v53 = ctz32(v52);
                            if (*(uint32_u *)(v49 + 16 + (uint64_t)v53 * 24) != v42) goto continue_142b3fef8;
                            v54 = v43 << 4;
                            v55 = v53 | (v48 << 4);
                            if (v55 != v54) {
                                v56 = (void *)local_a0;
                                v57 = v55;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) {
                                        v58 = v57;
                                        goto L_b47;
                                    }
                                    v59 = v57 + 1;
                                    v57 = v59;
                                } while (v54 != v57);
                                v58 = v54;
                            } else {
                                v58 = v54;
                                v56 = (void *)local_a0;
                            }
                        L_b47:
                            v60 = v58 >> 4;
                            v61 = v58 & 0xf;
                            goto break_b48;
                        continue_142b3fef8:
                            v62 = (v52 - 1) & v52;
                            v52 = v62;
                        } while (v52 != 0);
                    }
                    v63 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                    if (v63 != 0) break;
                    v47 = v48 + 1;
                }
                v64 = *(uint32_u *)&g_147bdbbb4;
                if (v64 != v43 * 1392 / 100) {
                    v65 = ctz32(v63);
                    v66 = v43 << 4;
                    v67 = (v48 << 4) | v65;
                    *(uint8_t *)(v49 + v65) = local_94;
                    *(uint32_u *)&g_147bdbbb4 = v64 + 1;
                    if (v67 != v66) {
                        v56 = (void *)local_a0;
                        v68 = v67;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v68 >> 4) * 400 + (v68 & 0xf)))) {
                                v69 = v68;
                                goto L_b78;
                            }
                            v70 = v68 + 1;
                            v68 = v70;
                        } while (v66 != v68);
                        v69 = v66;
                    } else {
                        v69 = v66;
                        v56 = (void *)local_a0;
                    }
                L_b78:
                    v61 = v69 & 0xf;
                    v60 = v69 >> 4;
                    v71 = v60 * 400 + (uint64_t)v44 + v61 * 24;
                    *(uint32_u *)(v71 + 16) = v42;
                    *(uint128_u *)(v71 + 24) = 0;
                    break;
                }
                v45 = v64;
                v46 = v43;
            }
            v72 = v45 << 1;
            local_88 = (uint64_t)v44;
            v73 = mulhi_u64((uint64_t)(v72 < 17 ? 16 : v72) * 100 + 86, 0x2f149902f149903) - 1;
            v74 = (v73 >> 1) | v73;
            v75 = (v74 >> 2) | v74;
            v76 = (v75 >> 4) | v75;
            v77 = (v76 >> 8) | v76;
            v78 = ((v77 >> 16) | v77) + 1;
            v79 = (v78 >> 4) * 400;
            v80 = sub_144d9c140(16, v79);
            *(uint64_u *)&g_147bdbbb8 = v80;
            *(uint32_u *)&g_147bdbbb0 = (uint32_t)(v78 >> 4);
            v81 = 0;
            do {
                *(uint64_u *)(v80 + v81) = 0x8080808080808080;
                *(uint64_u *)((void *)(v80 + v81) + 8) = 0x8080808080808080;
                v81 = v81 + 400;
            } while (v79 != v81);
            if (v46 != 0) {
                v82 = (void *)local_88;
                v83 = v82;
                do {
                    v84 = 0;
                    do {
                        v85 = v83 + v84;
                        if (sub_overflow_s8(0, *(uint8_t *)v85)) goto continue_b27;
                        v86 = (uint64_t)v83 + 16 + v84 * 24;
                        v87 = *(uint32_u *)v86;
                        v88 = *(uint32_u *)&g_147bdbbb0 - 1;
                        v89 = ((v87 >> 16) ^ v87) * 0x85ebca6b;
                        v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                        v91 = (v90 >> 16) ^ v90;
                        v92 = *(ptr_u *)&g_147bdbbb8;
                        v93 = (v91 >> 7) & v88;
                        for (;;) {
                            v94 = v92 + v93 * 400;
                            v95 = *(uint128_t *)v94;
                            v96 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                            if (v96 != 0) break;
                            v93 = ((uint32_t)v93 + 1) & v88;
                        }
                        v97 = ctz32(v96);
                        *(uint8_t *)(v94 + v97) = (uint8_t)v91 & 0x7f;
                        v98 = v94 + v97 * 24;
                        *(uint32_u *)(v98 + 16) = *(uint32_u *)v86;
                        v99 = v98 + 24;
                        *(uint128_u *)v99 = 0;
                        v100 = (void *)(v86 + 12);
                        v101 = *(uint32_u *)v100;
                        v102 = (void *)(v86 + 8);
                        v103 = *(uint32_u *)v102;
                        if (((v103 != 0) | (v101 == 0)) != 1) {
                            v104 = (void *)sub_144d9c140(8, (uint64_t)v101 << 3);
                            v105 = v98 + 32;
                            *(ptr_u *)v105 = v104;
                            if (v104 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v99 = v101;
                            memcpy(v104, *(uint64_u *)(v86 + 16), (uint64_t)*(uint32_u *)v100 << 3);
                            v106 = *(uint64_u *)v105;
                            *(uint64_u *)v99 = *(uint64_u *)v102;
                            *(uint64_u *)v102 = 0;
                            if (v106 != 0) {
                                sub_144d9c130(v106);
                            }
                        } else {
                            *(uint32_u *)v99 = v103;
                            *(uint32_u *)(v98 + 28) = v101;
                            *(uint32_u *)v100 = 0;
                        }
                        v107 = v98 + 32;
                        *(uint64_u *)v107 = 0;
                        *(uint64_u *)v107 = *(uint64_u *)(v86 + 16);
                        *(uint8_t *)v85 = 128;
                        *(uint128_u *)v102 = 0;
                    continue_b27:
                        v84 = v84 + 1;
                    } while (v84 != 16);
                    v83 = v83 + 400;
                } while ((uint64_t)v83 != (uint64_t)v46 * 400 + (uint64_t)v82);
            }
            v108 = local_88;
            v42 = local_8c;
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
        }
    break_b48:
        v109 = (uint64_t)v44 + v60 * 400 + v61 * 24;
        v110 = (void *)(v109 + 24);
        v111 = (void *)(v109 + 28);
        v112 = *(uint32_u *)v111;
        if (v112 != *(uint32_u *)v110) {
            v113 = v112;
            v114 = *(ptr_u *)(v109 + 32);
        } else {
            v115 = (v112 > 1 ? v112 >> 1 : 1) + v112;
            v114 = (void *)sub_144d9c140(8, (uint64_t)v115 << 3);
            v116 = *(uint32_u *)v111;
            if (v116 != 0) {
                memcpy(v114, *(uint64_u *)(v109 + 32), (uint64_t)v116 << 3);
            }
            v117 = (void *)(v109 + 32);
            v118 = *(uint64_u *)v117;
            if (v118 != 0) {
                sub_144d9c130(v118);
            }
            *(ptr_u *)v117 = v114;
            *(uint32_u *)v110 = v115;
            v113 = *(uint32_u *)v111;
        }
        *(uint32_u *)v111 = v113 + 1;
        *(uint64_u *)(v114 + ((uint64_t)(uint32_t)v113 << 3)) = *(uint64_u *)v56;
        *(uint64_u *)v56 = 0;
    }
    return;
}

void sub_142b404d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v27, v28, v32, v33;
    uint64_t v4, v6, v13, v18, v19, v20, v25, v30, v34, v38, v41, v43, v45, v46, v49;
    void *v5, *v7, *v21, *v22, *v23, *v24, *v26, *v29, *v35, *v36, *v37, *v39, *v40, *v42, *v44, *v47,
        *v48;
    uint128_t v8, v31;
    struct s_142b404d0_32 *v12;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_147bdbbb8;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147bdbbb0;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b28;
                }
                v12 = (void *)v12 + 24;
            }
            v19 = v3;
            v20 = (uint64_t)v2 * 400 + (uint64_t)v5;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = (void *)(v20 + v19 * 24);
            v22 = v21 + 16;
            *(uint32_u *)v22 = v12->f0x0_32;
            if (v12 != v22) {
                v23 = v21 + 28;
                *(uint32_u *)v23 = 0;
                v24 = v21 + 32;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
                v26 = v21 + 24;
                *(uint32_u *)v26 = 0;
                v27 = v12->f0xc_32;
                v28 = v12->f0x8_32;
                if (((v28 != 0) | (v27 == 0)) != 1) {
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                    *(ptr_u *)v24 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v26 = v27;
                    memcpy(v29, v12->f0x10_64, (uint64_t)v12->f0xc_32 << 3);
                    v30 = *(uint64_u *)v24;
                    *(uint64_u *)v26 = v12->f0x8_64;
                    v12->f0x8_64 = 0;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                } else {
                    *(uint32_u *)v26 = v28;
                    *(uint32_u *)v23 = v27;
                    v12->f0xc_32 = 0;
                }
                *(uint64_u *)v24 = 0;
                *(uint64_u *)v24 = v12->f0x10_64;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
                v5 = *(ptr_u *)&g_147bdbbb8;
            }
            v7 = v5 + v6;
            v31 = *(uint128_t *)v7;
            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            v18 = v32 == 0 ? 16 : ctz32(v32);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v33 = v18 - 1;
        if (v33 != (uint32_t)v13) {
            v34 = (uint32_t)v13;
            *(uint8_t *)(v7 + v34) = *(uint8_t *)(v7 + v33);
            v35 = v7 + (uint64_t)v33 * 24;
            v36 = v7 + v34 * 24;
            *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
            *(uint32_u *)(v36 + 28) = 0;
            v37 = v36 + 32;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint64_u *)v37 = 0;
            v39 = v36 + 24;
            *(uint32_u *)v39 = 0;
            v40 = v35 + 24;
            v41 = *(uint64_u *)v40;
            if ((((uint32_t)v41 != 0) | ((uint32_t)(v41 >> 32) == 0)) != 1) {
                *(uint64_u *)v37 = 0;
                *(uint32_u *)v39 = 0;
                v42 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v41 >> 32) << 3);
                *(ptr_u *)v37 = v42;
                if (v42 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = (uint32_t)(v41 >> 32);
                memcpy(v42, *(uint64_u *)(v35 + 32), (uint64_t)*(uint32_u *)(v35 + 28) << 3);
                v43 = *(uint64_u *)v37;
                *(uint64_u *)v39 = *(uint64_u *)v40;
                *(uint64_u *)v40 = 0;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            } else {
                *(uint64_u *)v39 = v41;
                *(uint64_u *)v40 = 0;
            }
            *(uint64_u *)v37 = 0;
            v44 = v35 + 32;
            *(uint64_u *)v37 = *(uint64_u *)v44;
            *(uint64_u *)v44 = 0;
            *(uint32_u *)v40 = 0;
            v2 = v4;
            v3 = v33;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b28:
        if ((uint32_t)v18 != 16) {
            v5 = *(ptr_u *)&g_147bdbbb8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_147bdbbb0 - 1);
    }
    v45 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v46 = v3;
    *(uint8_t *)(v46 + v45) = 128;
    v47 = (void *)(v45 + v46 * 24);
    *(uint32_u *)(v47 + 28) = 0;
    v48 = v47 + 32;
    v49 = *(uint64_u *)v48;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)(v47 + 24) = 0;
    *(uint64_u *)v48 = 0;
    *(uint32_u *)&g_147bdbbb4 = *(uint32_u *)&g_147bdbbb4 - 1;
    return;
}

void sub_142b40870(uint32_t a1, struct s_142b40870_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v28, v35, v61, v62, v63, v65, v66, v67, v69,
        v70, v73, v74, v75, v76, v77, v78;
    void *v5, *v9, *v19, *v23, *v27, *v49, *v55, *v56, *v57, *v58, *v59, *v64, *v71;
    uint128_t v6, v10, v68, v72;
    uint64_t v15, v20, v22, v25, v26, v30, v31, v32, v33, v36, v37, v38, v39, v40, v42, v43, v45, v46,
        v47, v48, v51, v52, v53, v54;
    struct s_142b40870_33 *v16;
    int32_t v17;
    struct s_142b40870_34 *v18;
    int64_t v21;
    struct s_142b40870_1 *v24, *v41;
    struct s_142b40870_36 *v29;
    uint8_t v34;
    struct s_142b40870_41 *v44;
    struct s_142b40870_42 *v50;
    struct s_142b40870_44 *v60;
    uint64_t local_88;
    uint8_t local_80[24];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    if (a2 == NULL) {
        sub_140644920(local_48);
        return;
    }
    v1 = *(uint32_u *)&g_147bdbbb0;
    if (v1 == 0) {
        sub_140644920(local_48);
        return;
    }
    v2 = a1 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147bdbbb8;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_142b40918;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    sub_140644920(local_48);
                    return;
                }
                v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = (struct s_142b40870_33 *)(v15 + 16);
                v17 = *(uint32_u *)(v15 + 28) - 1;
                if (v17 < 0) {
                    sub_140644920(local_48);
                    return;
                }
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                local_88 = (uint64_t)v16;
                v19 = (void *)v18 + 5232;
                *(ptr_u *)&local_80[16] = v19;
                v20 = (uint64_t)(uint32_t)v17 << 3;
                v21 = (uint32_t)v17;
                for (;;) {
                    v22 = *(uint64_u *)&g_14abce178;
                    v23 = (void *)v16->f0x10_64;
                    local_50 = (uint64_t)a2;
                    if (((v22 + 0x1fffff >= (uint64_t)a2) & (v22 <= (uint64_t)a2)) != 1) {
                        v24 = a2;
                    } else {
                        v25 = *(uint64_u *)&g_14abce1e8;
                        v26 = (uint64_t)&local_50 - v25;
                        if (((v26 > 0xffffff) | ((uint64_t)&local_50 < v25)) != 0) {
                            v24 = a2;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                            v24 = (struct s_142b40870_1 *)local_50;
                        }
                    }
                    v27 = v23 + v20;
                    v28 = *(uint32_u *)*(uint64_u *)v27;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = *(ptr_u *)&local_80[16];
                        v16 = (struct s_142b40870_33 *)local_88;
                    }
                    if ((int32_t)v28 > -1) {
                        v29 = NULL;
                    } else {
                        v30 = *(uint64_u *)v19 + ((v28 & 0xf) << 6);
                        v29 = (struct s_142b40870_36 *)(*(uint64_u *)(*(uint64_u *)(v30 + 5520) + ((v28 >> 4) & 0xffff) * *(uint32_u *)(v30 + 5532)) & 0xffffffffffffff);
                    }
                    v31 = *(uint64_u *)&g_14abce178;
                    local_58 = (uint64_t)v29;
                    if (((v31 + 0x1fffff >= (uint64_t)v29) & (v31 <= (uint64_t)v29)) == 1) {
                        v32 = *(uint64_u *)&g_14abce1e8;
                        v33 = (uint64_t)&local_58 - v32;
                        if (((v33 > 0xffffff) | ((uint64_t)&local_58 < v32)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v33 >> 9)) = 1;
                            v29 = (struct s_142b40870_36 *)local_58;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v35 = *(uint32_u *)*(uint64_u *)v27;
                        *(uint32_u *)&local_80[12] = *(uint32_u *)(*(uint64_u *)(v18->f0x1478_64 + 8) + 840);
                        if (v34 == 0) {
                            sub_1455db994();
                        }
                        v19 = *(ptr_u *)&local_80[16];
                        v16 = (struct s_142b40870_33 *)local_88;
                    } else {
                        v35 = *(uint32_u *)*(uint64_u *)v27;
                        *(uint32_u *)&local_80[12] = *(uint32_u *)(*(uint64_u *)(v18->f0x1478_64 + 8) + 840);
                    }
                    if ((int32_t)v35 > -1) {
                        v36 = 0;
                    } else {
                        v37 = *(uint64_u *)v19 + ((v35 & 0xf) << 6);
                        v36 = *(uint64_u *)(*(uint64_u *)(v37 + 5520) + ((v35 >> 4) & 0xffff) * *(uint32_u *)(v37 + 5532)) & 0xffffffffffffff;
                    }
                    v38 = *(uint64_u *)&g_14abce178;
                    local_60 = v36;
                    if (((v38 + 0x1fffff >= v36) & (v38 <= v36)) == 1) {
                        v39 = *(uint64_u *)&g_14abce1e8;
                        v40 = (uint64_t)&local_60 - v39;
                        if (((v40 > 0xffffff) | ((uint64_t)&local_60 < v39)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                            v38 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    local_68 = (uint64_t)a2;
                    if (((v38 + 0x1fffff >= (uint64_t)a2) & (v38 <= (uint64_t)a2)) != 1) {
                        v41 = a2;
                    } else {
                        v42 = *(uint64_u *)&g_14abce1e8;
                        v43 = (uint64_t)&local_68 - v42;
                        if (((v43 > 0xffffff) | ((uint64_t)&local_68 < v42)) != 0) {
                            v41 = a2;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v43 >> 9)) = 1;
                            v41 = (struct s_142b40870_1 *)local_68;
                        }
                    }
                    if (local_60 != (uint64_t)v41) {
                        if (v24 == NULL || v29 == NULL) goto continue_b40;
                        v44 = (struct s_142b40870_41 *)v29->f0x10_64;
                        if (v44 != NULL) {
                            v45 = v44->f0x28_64;
                            v46 = *(uint64_u *)&g_14abce178;
                            *(uint64_u *)local_80 = v45;
                            if (((v46 + 0x1fffff >= v45) & (v46 <= v45)) == 1) {
                                v47 = *(uint64_u *)&g_14abce1e8;
                                v48 = (uint64_t)local_80 - v47;
                                if (((v48 > 0xffffff) | ((uint64_t)local_80 < v47)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v48 >> 9)) = 1;
                                    v45 = *(uint64_u *)local_80;
                                }
                            }
                            v49 = (void *)(v45 == 0 ? v45 : v45 + 8);
                        } else {
                            v49 = (void *)v29 + 8;
                        }
                        v50 = (struct s_142b40870_42 *)v24->f0x10_64;
                        if (v50 != NULL) {
                            v51 = v50->f0x28_64;
                            v52 = *(uint64_u *)&g_14abce178;
                            *(uint64_u *)local_80 = v51;
                            if (((v52 + 0x1fffff >= v51) & (v52 <= v51)) == 1) {
                                v53 = *(uint64_u *)&g_14abce1e8;
                                v54 = (uint64_t)local_80 - v53;
                                if (((v54 > 0xffffff) | ((uint64_t)local_80 < v53)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v54 >> 9)) = 1;
                                    v51 = *(uint64_u *)local_80;
                                }
                            }
                            v55 = (void *)(v51 == 0 ? v51 : v51 + 8);
                        } else {
                            v55 = (void *)v24 + 8;
                        }
                        if (*(uint32_u *)(v49 + 16) != *(uint32_u *)(v55 + 16) || *(uint32_u *)(v49 + 20) != *(uint32_u *)(v55 + 20)) goto continue_b40;
                        if (*(uint128_u *)(v55 + 24) != *(uint128_u *)(v49 + 24) || *(uint32_u *)(*(uint64_u *)v27 + 4) != *(uint32_u *)&local_80[12]) goto continue_b40;
                    }
                    v56 = *(ptr_u *)v27;
                    if (v56 != NULL) {
                        sub_14131d9d0(v56);
                        sub_144d9c130(v56);
                        v16 = (struct s_142b40870_33 *)local_88;
                    }
                    *(uint64_u *)v27 = 0;
                    v57 = (void *)v16->f0x10_64;
                    v58 = v57 + (v21 << 3);
                    v59 = v58 + 8;
                    memmove(v58, v59, v57 + ((uint64_t)v16->f0xc_32 << 3) - (uint64_t)v59);
                    v60 = (struct s_142b40870_44 *)local_88;
                    v61 = v60->f0xc_32;
                    v60->f0xc_32 = v61 - 1;
                    if (v61 != 1) {
                        sub_140644920(local_48);
                        return;
                    }
                    v62 = *(uint32_u *)&g_147bdbbb0;
                    if (v62 == 0) {
                        sub_140644920(local_48);
                        return;
                    }
                    v63 = v60->f0x0_32;
                    v64 = *(ptr_u *)&g_147bdbbb8;
                    v65 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                    v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                    v67 = (v66 >> 16) ^ v66;
                    v68 = (uint8_t)v67 & 0x7f;
                    v69 = v67 >> 7;
                    for (;;) {
                        v70 = v69 & (v62 - 1);
                        v71 = v64 + (uint64_t)v70 * 400;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v73 != 0) {
                            v74 = (uint16_t)v73;
                            do {
                                v75 = ctz32(v74);
                                if (*(uint32_u *)(v71 + 16 + (uint64_t)v75 * 24) != v63) goto continue_142b40ed3;
                                v76 = v75 | (v70 << 4);
                                if (v76 == -1) {
                                    sub_140644920(local_48);
                                    return;
                                }
                                sub_142b404d0(v76);
                                sub_140644920(local_48);
                                return;
                            continue_142b40ed3:
                                v77 = (v74 - 1) & v74;
                                v74 = v77;
                            } while (v74 != 0);
                        }
                        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                            sub_140644920(local_48);
                            return;
                        }
                        v69 = v70 + 1;
                    }
                continue_b40:
                    if (v21 > 0) {
                        v20 = v20 - 8;
                        v21 = v21 - 1;
                    } else {
                        break;
                    }
                }
                sub_140644920(local_48);
                return;
            continue_142b40918:
                v78 = (v12 - 1) & v12;
                v12 = v78;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_140644920(local_48);
    return;
}

void sub_142b40f10(void)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v9;
    uint64_t v5, v6, v7;

    v1 = *(ptr_u *)&g_147bdbb90;
    v2 = *(uint32_u *)&g_147bdbb88 << 4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        return;
    }
    v7 = v6 + 16;
    for (;;) {
        v8 = v1 + v7;
        sub_142b41000(*(uint32_u *)v8, v8 + 4);
        if (v3 != v2) {
            v9 = v3 + 1;
            for (;;) {
                if (v9 >= v2) {
                    if (v9 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto L_b9;
                v9 = v9 + 1;
            }
            v9 = v2;
        } else {
            v9 = v2;
        }
    L_b9:
        v7 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 16;
        if (v7 == v5 + 16) break;
        v3 = v9;
    }
    return;
}

void sub_142b41000(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v11, v13, v14, v17, v18, v19, v20, v24, v28, v29;
    void *v2, *v5, *v12, *v15;
    uint128_t v6, v16;
    uint64_t v10, v21, v22, v26;
    struct s_142b41000_32 *v23;
    struct s_142b41000_33 *v25;
    struct s_142b41250_0 *v27;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[104];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bdbbb0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdbbb8;
    v3 = 0x10be168;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x2727272727272727, 0x2727272727272727)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != 3) goto continue_142b41080;
                if ((v9 | (v4 << 4)) == -1) {
                    return;
                }
                v10 = a1;
                sub_140644b10(local_b0, 2);
                v11 = *(uint32_u *)&g_147bdbbb0;
                if (v11 == 0) {
                    sub_140644920(local_b0);
                    return;
                }
                v12 = *(ptr_u *)&g_147bdbbb8;
                v13 = 0x10be168;
                for (;;) {
                    v14 = v13 & (v11 - 1);
                    v15 = v12 + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, u128(0x2727272727272727, 0x2727272727272727)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 24) != 3) goto continue_142b41115;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                sub_140644920(local_b0);
                                return;
                            }
                            v21 = (uint64_t)v12 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                            v22 = (uint64_t)*(uint32_u *)(v21 + 28) - 1;
                            do {
                                if ((int32_t)v22 < 0) {
                                    sub_140644920(local_b0);
                                    return;
                                }
                                v23 = *(ptr_u *)(*(uint64_u *)(v21 + 32) + ((uint64_t)((uint32_t)v22 & 0x7fffffff) << 3));
                                v22 = v22 - 1;
                            } while (v23 == NULL);
                            sub_140644b10(local_a8, 2);
                            sub_140644ef0();
                            sub_1454bfed0(&local_b4, v23->f0x4_32);
                            v24 = local_b4;
                            if (v24 != 0) {
                                v25 = (struct s_142b41000_33 *)sub_144f61f30(v24);
                                if (v25 != NULL) {
                                    if (v25->f0x344_8 != 7) {
                                        v26 = sub_144f61f30(local_b4) + 836;
                                        if (*(uint8_t *)v26 != 4 && *(uint8_t *)v26 != 5 && *(uint8_t *)v26 != 6) {
                                            v27 = (struct s_142b41250_0 *)sub_144f61f30(local_b4);
                                            *(uint128_u *)&local_a0[80] = 0;
                                            *(uint64_u *)&local_a0[96] = 0;
                                            sub_142b41250(v27, v23->f0x0_32, local_a0, v10, a2);
                                        }
                                    }
                                }
                            }
                            sub_140645130();
                            sub_140644920(local_a8);
                            sub_140644920(local_b0);
                            return;
                        continue_142b41115:
                            v28 = (v18 - 1) & v18;
                            v18 = v28;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                sub_140644920(local_b0);
                return;
            continue_142b41080:
                v29 = (v8 - 1) & v8;
                v8 = v29;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_142b41250(struct s_142b41250_0 *a1, uint32_t a2, struct s_142b41250_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v6, v7;
    uint128_t v4;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    *(uint32_u *)local_48 = a4;
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = v1;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v3 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v3;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v4;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(local_60);
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, local_f0);
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142b41420(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v13, v16, v21, v22, v23, v24, v25;
    void *v2, *v12, *v14, *v17, *v19, *v20;
    uint64_t v6, v7, v26;
    struct s_142b41420_33 *v8;
    struct s_142b41420_34 *v15;
    uint8_t v18;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    sub_140644b10(local_48, 2);
    v1 = *(uint32_u *)&g_147bdbbb0;
    v2 = *(ptr_u *)&g_147bdbbb8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_140644920(local_48);
        return;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_64 = a1;
    local_50 = v7 + 5208;
    local_58 = v7 + 5232;
    v8 = v2 + (v6 + 16);
    v9 = a1;
    v10 = v3;
    do {
        v11 = v8->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v8->f0x10_64;
            v13 = v11;
            v14 = v12;
            do {
                v15 = *(ptr_u *)v12;
                if (v15 != NULL) {
                    if (v15->f0x4_32 != v9) {
                        v12 = v12 + 8;
                        continue;
                    }
                    v16 = v15->f0x0_32;
                    if (v16 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v17 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_50 << 3)) + 136);
                        sub_140004b40(v17);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            local_60 = *(uint64_u *)local_58;
                            if (v18 == 0) {
                                sub_1455db994();
                            }
                            v19 = (void *)local_60;
                        } else {
                            v19 = *(ptr_u *)local_58;
                        }
                        sub_140c18c80(v19 + 5512, v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_50 << 3)) + 129) & 1);
                        sub_144d9dab0(v17);
                        v9 = local_64;
                    }
                    sub_144d9c130(v15);
                    v13 = v8->f0xc_32;
                }
                *(uint64_u *)v12 = 0;
                v20 = v12 + 8;
                memmove(v12, v20, ((uint64_t)v13 << 3) + v8->f0x10_64 - (uint64_t)v20);
                v21 = v8->f0xc_32 - 1;
                v8->f0xc_32 = v21;
                v13 = v21;
                v14 = (void *)v8->f0x10_64;
            } while ((uint64_t)v12 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            if (v13 != 0) {
                if (v4 == v10) {
                    v10 = v4;
                    goto continue_b42;
                }
                for (;;) {
                    v22 = v4 + 1;
                    if (v22 >= v10) {
                        if (v22 == v10) break;
                        v4 = v22;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                            v4 = v22;
                            goto continue_b42;
                        }
                        v4 = v22;
                    }
                }
                v4 = v10;
                goto continue_b42;
            }
        }
        if (v4 != v10) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                v23 = v4 + 1;
                if (v10 == v23) {
                    v4 = v10;
                    break;
                }
                v4 = v23;
            }
        }
        sub_142b404d0(v4);
        v2 = *(ptr_u *)&g_147bdbbb8;
        v24 = *(uint32_u *)&g_147bdbbb0 << 4;
        if (v4 != v24) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                    v10 = v24;
                    break;
                }
                v25 = v4 + 1;
                if (v24 == v25) {
                    v10 = v24;
                    v4 = v10;
                    break;
                }
                v4 = v25;
            }
        } else {
            v10 = v4;
        }
    continue_b42:
        v26 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_142b41420_33 *)(v26 + 16);
    } while (v26 != (uint64_t)(*(uint32_u *)&g_147bdbbb0 & 0xfffffff) * 400 + *(uint64_u *)&g_147bdbbb8);
    sub_140644920(local_48);
    return;
}

void sub_142b41780(uint32_t a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = sub_142b3fcf0(a2);
    sub_142b3fe10(a1, &local_10);
    return;
}

void sub_142b417b0(void)
{
    uint16_t v1, v2, v6, v8, v10;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = *(uint16_u *)&g_147bdbba8;
    v2 = *(uint16_u *)&g_147bdbbac;
    v3 = v1;
    for (; v1 != v2; v1 = *(uint16_u *)&g_147bdbbac, v2 = v3) {
        v4 = *(uint64_u *)&g_147bdbb98 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_147bdbbae;
        v6 = *(uint16_u *)&g_147bdbba8;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = *(uint16_u *)&g_147bdbba8;
            v9 = v6 == v8;
            *(uint16_u *)&g_147bdbba8 = v9 ? (uint16_t)v3 : v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
    }
    sub_142b40f10(); return;
}
