#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fe8fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c50.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400739a0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/1401e5630.h"
#include "unsorted/1401e6890.h"
#include "unsorted/140301860.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140609a20.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140d25920.h"
#include "unsorted/1412333c0.h"
#include "unsorted/141558d80.h"
#include "unsorted/141a88c70.h"
#include "unsorted/141febe30.h"
#include "unsorted/142c8c4b0.h"
#include "unsorted/142cbd780.h"
#include "unsorted/142f75220.h"
#include "unsorted/142f77e70.h"
#include "unsorted/142f7c7c0.h"
#include "unsorted/1430527d0.h"
#include "unsorted/1440b7190.h"
#include "unsorted/1443144f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145372710.h"
#include "unsorted/1455db8cc.h"

void sub_142fe8fb0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v3, v5, v18, v32, v35, v36, v37, v38, v39, v40, v41, v43, v45;
    uint64_t v2, v7, v13, v24;
    bool v4, v42, v47, v51;
    void *v6, *v19, *v33, *v34;
    v256_t v8, v9, v10, v14, v15, v16, v17, v21, v22, v27, v28, v30;
    uint128_t v11, v12, v20, v23, v25, v26, v29;
    struct s_142fe8fb0_36 *v31;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_60;

    *(uint32_u *)&g_147f00b90 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_147f00b58;
            v4 = v1 == v3;
            *(uint32_u *)&g_147f00b58 = v4 ? v1 + 1 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e24c9c;
            v6 = *(ptr_u *)&g_147f00b88;
            if (v5 == 0) {
                v7 = 0;
            } else {
                v8 = concat256_128(ymm3h, a4);
                v9 = zext256_64((uint64_t)v5 - 1);
                v10 = zext256_64(*(uint64_u *)&g_149e24ca0);
                v11 = u128(0x1, 0x0);
                v12 = u128(0x3, 0x2);
                v13 = 0;
                do {
                    v14 = concat256_128(v12, v11);
                    v15 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
                    v16 = v_add64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v_shl64x4(v14, 6));
                    v17 = xor256(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v8, v8));
                    __unknown("unlifted vpmaskmovq mem=rw",   v6,   v13,   trunc128_256(v17),   trunc128_256(v16),   extract128_256(v17, 128),   extract128_256(v16, 128));
                    v13 = v13 + 32;
                    v11 = trunc128_256(v15);
                    v12 = extract128_256(v15, 128);
                } while (((uint64_t)v5 + 3) >> 2 << 5 != v13);
                v7 = v5;
            }
            sub_142fe92f0(v6, v6 + (v7 << 3), v7);
            v18 = *(uint32_u *)&g_149e24c9c;
            if (v18 != 0) {
                v19 = *(ptr_u *)&g_147f00b88;
                v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v21 = zext256_64((uint64_t)v18 - 1);
                v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
                v23 = u128(0x1, 0x0);
                v24 = 0;
                v25 = u128(0x3, 0x2);
                do {
                    v26 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v19 + (v24 << 3)) + 56) = v24;
                    }
                    if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v19 + (v24 << 3) + 8) + 56) = v24 + 1;
                    }
                    v27 = concat256_128(v25, v23);
                    v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v29 = extract64_256(v28, 128);
                    if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v20) >> 64) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v19 + (v24 << 3) + 16) + 56) = v24 + 2;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v19 + (v24 << 3) + 24) + 56) = v24 + 3;
                    }
                    v24 = v24 + 4;
                    v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
                    v23 = trunc128_256(v30);
                    v25 = extract128_256(v30, 128);
                } while ((((uint64_t)v18 + 3) & 0xfffffffffffffffc) != v24);
            }
            v31 = *(ptr_u *)&g_1499aaee8;
            *(uint32_u *)&g_147f00b94 = 0;
            v32 = v31->f0xc_32;
            if (v32 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v33 = (void *)v31->f0x0_64;
            v34 = (void *)v31->f0x28_64;
            v35 = v31->f0x30_32;
            v36 = 0;
            v37 = 0;
            do {
                v38 = v36 & 0x1ffff;
                if ((((~*(uint32_u *)(v34 + ((uint64_t)v38 << 2)) & v35) != 0) | (v33 == NULL)) == 0 && (*(uint8_t *)(v33 + v38 * v31->f0x8_32 + 18) & 2) == 0) {
                    v39 = v37 + 1;
                    *(uint32_u *)&g_147f00b94 = v39;
                    v37 = v39;
                }
                v40 = v36 + 1;
                v36 = v40;
            } while (v32 != v36);
            sub_140323580(&g_147f00b58); return;
        }
        v41 = *(uint32_u *)&g_147f00b58;
        v42 = v1 == v41;
        *(uint32_u *)&g_147f00b58 = v42 ? v1 + 256 : v41;
        if (v1 != v41) {
            v1 = v42 ? v2 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_147f00b60;
        v45 = v43;
        while (v45 != 0) {
            if (v44 < 4294967296) {
                pause();
                v44 = *(uint64_u *)&g_147f00b60;
            } else {
                v46 = *(uint64_u *)&g_147f00b60;
                v47 = v44 == v46;
                *(uint64_u *)&g_147f00b60 = v47 ? v44 + -4294967296 : v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) goto L_b16;
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_147f00b60;
        do {
            local_60 = v49;
            for (; v49 <= 4294967295; v49 = local_60, a4 = __clobbered_xmm3, ymm3h = __clobbered_ymm3h) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_60) != 0) {
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                    goto L_b16;
                }
            }
            v50 = *(uint64_u *)&g_147f00b60;
            v51 = v49 == v50;
            *(uint64_u *)&g_147f00b60 = v51 ? v49 + -4294967296 : v50;
            v49 = v51 ? v49 : v50;
        } while (local_60 != (uint64_t)v49);
    L_b16:
        v1 = v2;
    }
}

void sub_142fe92f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v10, v13, v22, v27, v33, v52, v53, v56, v68, v83, v117, v123, v124, v126, v127,
        v128;
    void *v2, *v38, *v39, *v47, *v54, *v60, *v70, *v73, *v78, *v81, *v85, *v92, *v105, *v108, *v111, *v112,
        *v113, *v118, *v122, *v125, *v129, *v130, *v133, *v138;
    int64_t v3, v5, v8, v9, v16, v21, v23, v24, v25, v26, v30, v34, v40;
    struct s_142fe92f0_47 *v7;
    struct s_142fe92f0_48 *v11, *v14;
    float v12, v15, v18, v19, v29, v32, v36, v37, v42, v44, v46, v49, v51, v57, v59, v62, v64, v66, v69,
        v72, v75, v77, v80, v84, v87, v89, v91, v94, v96, v98, v100, v102, v104, v106, v107, v109, v110,
        v114, v116, v120, v121, v132, v134, v136, v137;
    struct s_142fe92f0_49 *v17;
    struct s_142fe92f0_32 *v20, *v41, *v43, *v45, *v48, *v50, *v55, *v58, *v61, *v65, *v88, *v90, *v115,
        *v119, *v131, *v135;
    struct s_142fe92f0_50 *v28, *v31;
    struct s_142fe92f0_51 *v35;
    struct s_142fe92f0_33 *v63;
    struct s_142fe92f0_34 *v67;
    struct s_142fe92f0_35 *v71;
    struct s_142fe92f0_36 *v74, *v76;
    struct s_142fe92f0_37 *v79;
    struct s_142fe92f0_38 *v82;
    struct s_142fe92f0_39 *v86;
    struct s_142fe92f0_40 *v93;
    struct s_142fe92f0_41 *v95;
    struct s_142fe92f0_42 *v97;
    struct s_142fe92f0_43 *v99;
    struct s_142fe92f0_44 *v101;
    struct s_142fe92f0_45 *v103;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = *(ptr_u *)(a1 + (v9 << 4) + 16);
                            v12 = v11->f0x34_f32;
                            if (0.0f > v12) goto continue_b128;
                            v13 = v10 + 1;
                            v14 = *(ptr_u *)(a1 + (v13 << 3));
                            v15 = v14->f0x34_f32;
                            if (0.0f > v15 || v15 > v12) {
                                v11 = v14;
                                v8 = v13;
                            }
                        continue_b128:
                            *(ptr_u *)(a1 + (v9 << 3)) = v11;
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v16 = (v8 - 1) >> 1;
                            v17 = *(ptr_u *)(a1 + (v16 << 3));
                            v18 = v17->f0x34_f32;
                            if (0.0f > v18) break;
                            v19 = v7->f0x34_f32;
                            if (!(0.0f > v19) && !(v19 > v18)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v17;
                            if (v16 < v3) {
                                v8 = v16;
                                goto continue_b134;
                            }
                            v8 = v16;
                        }
                    }
                continue_b134:
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v20 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    v23 = v22 - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v25 = v27 + 2;
                            v28 = *(ptr_u *)(a1 + (v26 << 4) + 16);
                            v29 = v28->f0x34_f32;
                            if (0.0f > v29) goto continue_b148;
                            v30 = v27 + 1;
                            v31 = *(ptr_u *)(a1 + (v30 << 3));
                            v32 = v31->f0x34_f32;
                            if (0.0f > v32 || v32 > v29) {
                                v28 = v31;
                                v25 = v30;
                            }
                        continue_b148:
                            *(ptr_u *)(a1 + (v26 << 3)) = v28;
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)(a1 + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b160;
                    for (;;) {
                        v33 = v25 - 1;
                        v34 = v33 >> 1;
                        v35 = *(ptr_u *)(a1 + (v34 << 3));
                        v36 = v35->f0x34_f32;
                        if (0.0f > v36) break;
                        v37 = v20->f0x34_f32;
                        if (!(0.0f > v37) && !(v37 > v36)) break;
                        *(ptr_u *)(a1 + (v25 << 3)) = v35;
                        if (v33 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v34;
                    }
                continue_b160:
                    *(ptr_u *)(a1 + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v38 = a2 - 8;
            v39 = a1 + (v3 << 3);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 3;
            if (v40 < 41) {
                v41 = *(ptr_u *)v39;
                v42 = v41->f0x34_f32;
                if (!(0.0f > v42)) {
                    v43 = *(ptr_u *)a1;
                    v44 = v43->f0x34_f32;
                    if (0.0f > v44 || v44 > v42) {
                        *(ptr_u *)v39 = v43;
                        *(ptr_u *)a1 = v41;
                    }
                }
                v45 = *(ptr_u *)v38;
                v46 = v45->f0x34_f32;
                if (0.0f > v46) {
                    v47 = v39;
                } else {
                    v48 = *(ptr_u *)v39;
                    v49 = v48->f0x34_f32;
                    if (0.0f > v49 || v49 > v46) {
                        *(ptr_u *)v38 = v48;
                        *(ptr_u *)v39 = v45;
                        v50 = *(ptr_u *)a1;
                        v51 = v50->f0x34_f32;
                        if (0.0f > v51 || v51 > v46) {
                            *(ptr_u *)v39 = v50;
                            *(ptr_u *)a1 = v45;
                            v47 = v39;
                        } else {
                            v47 = v39;
                        }
                    } else {
                        v47 = v39;
                    }
                }
            } else {
                v52 = v40 + 1;
                v53 = v52 & 0xfffffffffffffff8;
                v54 = a1 + v53;
                v55 = *(ptr_u *)v54;
                v56 = v52 >> 3;
                v57 = v55->f0x34_f32;
                if (!(0.0f > v57)) {
                    v58 = *(ptr_u *)a1;
                    v59 = v58->f0x34_f32;
                    if (0.0f > v59 || v59 > v57) {
                        *(ptr_u *)v54 = v58;
                        *(ptr_u *)a1 = v55;
                    }
                }
                v60 = a1 + (v56 << 4);
                v61 = *(ptr_u *)v60;
                v62 = v61->f0x34_f32;
                if (!(0.0f > v62)) {
                    v63 = *(ptr_u *)v54;
                    v64 = v63->f0x34_f32;
                    if (0.0f > v64 || v64 > v62) {
                        *(ptr_u *)v60 = v63;
                        *(ptr_u *)v54 = v61;
                        v65 = *(ptr_u *)a1;
                        v66 = v65->f0x34_f32;
                        if (0.0f > v66 || v66 > v62) {
                            *(ptr_u *)v54 = v65;
                            *(ptr_u *)a1 = v61;
                        }
                    }
                }
                v67 = *(ptr_u *)v39;
                v68 = -v56;
                v69 = v67->f0x34_f32;
                if (!(0.0f > v69)) {
                    v70 = v39 + (v68 << 3);
                    v71 = *(ptr_u *)v70;
                    v72 = v71->f0x34_f32;
                    if (0.0f > v72 || v72 > v69) {
                        *(ptr_u *)v39 = v71;
                        *(ptr_u *)v70 = v67;
                    }
                }
                v73 = v39 + v53;
                v74 = *(ptr_u *)v73;
                v75 = v74->f0x34_f32;
                if (!(0.0f > v75)) {
                    v76 = *(ptr_u *)v39;
                    v77 = v76->f0x34_f32;
                    if (0.0f > v77 || v77 > v75) {
                        *(ptr_u *)v73 = v76;
                        *(ptr_u *)v39 = v74;
                        v78 = v39 + (v68 << 3);
                        v79 = *(ptr_u *)v78;
                        v80 = v79->f0x34_f32;
                        if (0.0f > v80 || v80 > v75) {
                            *(ptr_u *)v39 = v79;
                            *(ptr_u *)v78 = v74;
                        }
                    }
                }
                v81 = v38 + (v68 << 3);
                v82 = *(ptr_u *)v81;
                v83 = -(v56 << 1);
                v84 = v82->f0x34_f32;
                if (!(0.0f > v84)) {
                    v85 = v38 + (v83 << 3);
                    v86 = *(ptr_u *)v85;
                    v87 = v86->f0x34_f32;
                    if (0.0f > v87 || v87 > v84) {
                        *(ptr_u *)v81 = v86;
                        *(ptr_u *)v85 = v82;
                    }
                }
                v88 = *(ptr_u *)v38;
                v89 = v88->f0x34_f32;
                if (!(0.0f > v89)) {
                    v90 = *(ptr_u *)v81;
                    v91 = v90->f0x34_f32;
                    if (0.0f > v91 || v91 > v89) {
                        *(ptr_u *)v38 = v90;
                        *(ptr_u *)v81 = v88;
                        v92 = v38 + (v83 << 3);
                        v93 = *(ptr_u *)v92;
                        v94 = v93->f0x34_f32;
                        if (0.0f > v94 || v94 > v89) {
                            *(ptr_u *)v81 = v93;
                            *(ptr_u *)v92 = v88;
                        }
                    }
                }
                v95 = *(ptr_u *)v39;
                v96 = v95->f0x34_f32;
                if (!(0.0f > v96)) {
                    v97 = *(ptr_u *)v54;
                    v98 = v97->f0x34_f32;
                    if (0.0f > v98 || v98 > v96) {
                        *(ptr_u *)v39 = v97;
                        *(ptr_u *)v54 = v95;
                    }
                }
                v99 = *(ptr_u *)v81;
                v100 = v99->f0x34_f32;
                if (0.0f > v100) {
                    v47 = v39;
                } else {
                    v101 = *(ptr_u *)v39;
                    v102 = v101->f0x34_f32;
                    if (0.0f > v102 || v102 > v100) {
                        *(ptr_u *)v81 = v101;
                        *(ptr_u *)v39 = v99;
                        v103 = *(ptr_u *)v54;
                        v104 = v103->f0x34_f32;
                        if (0.0f > v104 || v104 > v100) {
                            *(ptr_u *)v39 = v103;
                            *(ptr_u *)v54 = v99;
                            v47 = v39;
                        } else {
                            v47 = v39;
                        }
                    } else {
                        v47 = v39;
                    }
                }
            }
            while ((uint64_t)v47 > (uint64_t)a1) {
                v105 = v47 - 8;
                v106 = *(float_u *)(*(uint64_u *)v105 + 52);
                v107 = *(float_u *)(*(uint64_u *)v47 + 52);
                if (!(0.0f > v106) && (0.0f > v107 || v107 > v106)) break;
                if (0.0f > v107) {
                    v47 = v105;
                } else {
                    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v106), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v106))) & 1) != 0) break;
                    v47 = v105;
                }
            }
            v108 = v39 + 8;
            while ((uint64_t)v108 < (uint64_t)a2) {
                v109 = *(float_u *)(*(uint64_u *)v108 + 52);
                v110 = *(float_u *)(*(uint64_u *)v47 + 52);
                if (!(0.0f > v109) && (0.0f > v110 || v110 > v109)) break;
                v111 = v108 + 8;
                if (0.0f > v110) {
                    v108 = v111;
                } else {
                    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v109), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v109))) & 1) != 0) break;
                    v108 = v111;
                }
            }
            v112 = v108;
            v113 = v47;
            for (;;) {
                if ((uint64_t)v108 < (uint64_t)a2) {
                    v114 = *(float_u *)(*(uint64_u *)v47 + 52);
                    v115 = *(ptr_u *)v108;
                    v116 = v115->f0x34_f32;
                    if (0.0f > v114 || (!(0.0f > v116) && !(v116 > v114))) {
                        if (!(0.0f > v116)) {
                            if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v114), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v116), (uint128_t)as_u32(v114))) & 1) != 0) goto L_b78;
                        }
                        if (v108 != v112) {
                            v117 = *(uint64_u *)v112;
                            *(ptr_u *)v112 = v115;
                            *(uint64_u *)v108 = v117;
                        }
                        v112 = v112 + 8;
                    }
                    v108 = v108 + 8;
                    continue;
                }
            L_b78:
                if ((uint64_t)v113 <= (uint64_t)a1) {
                    v118 = v113;
                } else {
                    do {
                        v118 = v113 - 8;
                        v119 = *(ptr_u *)v118;
                        v120 = *(float_u *)(*(uint64_u *)v47 + 52);
                        v121 = v119->f0x34_f32;
                        if (0.0f > v121 || (!(0.0f > v120) && !(v120 > v121))) {
                            if (!(0.0f > v120)) {
                                if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v121), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v120), (uint128_t)as_u32(v121))) & 1) != 0) {
                                    v118 = v113;
                                    goto L_b91;
                                }
                            }
                            v122 = v47 - 8;
                            if (v113 == v47) {
                                v47 = v122;
                            } else {
                                v123 = *(uint64_u *)v122;
                                *(ptr_u *)v122 = v119;
                                *(uint64_u *)v118 = v123;
                                v47 = v122;
                            }
                        }
                        v113 = v118;
                    } while ((uint64_t)v113 > (uint64_t)a1);
                }
            L_b91:
                if (v108 == a2 && v118 == a1) break;
                if (v118 == a1) {
                    v124 = *(uint64_u *)v47;
                    if (v112 != v108) {
                        *(uint64_u *)v47 = *(uint64_u *)v112;
                        *(uint64_u *)v112 = v124;
                        v124 = *(uint64_u *)v47;
                    }
                    *(uint64_u *)v47 = *(uint64_u *)v108;
                    *(uint64_u *)v108 = v124;
                    v108 = v108 + 8;
                    v47 = v47 + 8;
                    v112 = v112 + 8;
                    v113 = v118;
                } else {
                    v113 = v118 - 8;
                    if (v108 == a2) {
                        v125 = v47 - 8;
                        v126 = *(uint64_u *)v125;
                        if (v118 != v47) {
                            v127 = *(uint64_u *)v113;
                            *(uint64_u *)v113 = v126;
                            *(uint64_u *)v125 = v127;
                            v126 = v127;
                        }
                        v112 = v112 - 8;
                        *(uint64_u *)v125 = *(uint64_u *)v112;
                        *(uint64_u *)v112 = v126;
                        v47 = v125;
                    } else {
                        v128 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = *(uint64_u *)v113;
                        *(uint64_u *)v113 = v128;
                        v108 = v108 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v47 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v112)) {
                sub_142fe92f0(v112, a2, a3);
                v2 = v47;
                a2 = v47;
                v112 = a1;
            } else {
                sub_142fe92f0(a1, v47, a3);
                v2 = a2;
                a1 = v112;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v112;
    }
    if (a1 == a2) {
        return;
    }
    v129 = a1 + 8;
    if (v129 == a2) {
        return;
    }
    v130 = a1;
    do {
        v131 = *(ptr_u *)(v130 + 8);
        v132 = v131->f0x34_f32;
        if (0.0f > v132) {
            v133 = v129;
            goto continue_b119;
        }
        v134 = *(float_u *)(*(uint64_u *)a1 + 52);
        if (0.0f > v134 || v134 > v132) {
            sub_140301860(a1, v129, v130 + 16);
            v133 = a1;
        } else {
            v135 = *(ptr_u *)(v129 - 8);
            v136 = v135->f0x34_f32;
            if (0.0f > v136) {
                v133 = v129;
            } else {
                if (!(v136 > v132)) {
                    v133 = v129;
                    goto continue_b119;
                }
                v133 = v129;
            }
            do {
                *(ptr_u *)v133 = v135;
                v135 = *(ptr_u *)(v133 - 16);
                v133 = v133 - 8;
                v137 = v135->f0x34_f32;
            } while (0.0f > v137 || v137 > v132);
        }
    continue_b119:
        *(ptr_u *)v133 = v131;
        v138 = v129 + 8;
        v130 = v129;
        v129 = v138;
    } while (v129 != a2);
    return;
}

void sub_142fe9ac0(struct s_142fe9ac0_0 *a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v5;
    uint64_t v6, v8, v12;
    struct s_142fe9ac0_32 *v9;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147f00b58;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00b58 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v5 = *(ptr_u *)&g_149e24ca0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v5 + v6);
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_142fe9c33;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) goto continue_142fe9c33;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_142fe9c33;
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11 || (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 != (uint64_t)a1) goto continue_142fe9c33;
                sub_140323580(&g_147f00b58);
                if ((a1->f0xed_8 & 1) == 0) {
                    sub_141a88c70(a1);
                }
                sub_142fe9c90(a1); return;
            continue_142fe9c33:
                v6 = v6 + 64;
            } while ((uint64_t)v4 << 6 != v6);
            sub_140323580(&g_147f00b58); return;
        }
        v12 = v1;
        v13 = *(uint32_u *)&g_147f00b58;
        v14 = v1 == v13;
        *(uint32_u *)&g_147f00b58 = v14 ? v1 + 256 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_147f00b60;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_147f00b60;
            } else {
                v18 = *(uint64_u *)&g_147f00b60;
                v19 = v16 == v18;
                *(uint64_u *)&g_147f00b60 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b17;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v22 = *(uint64_u *)&g_147f00b60;
            v23 = v21 == v22;
            *(uint64_u *)&g_147f00b60 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_142fe9c90(struct s_142fe9c90_0 *a1)
{
    uint32_t v1, v3, v5, v8, v10, v11, v15;
    uint64_t v2, v4, v6;
    struct s_142fe9c90_32 *v7;
    void *v9;
    bool v12;
    uint8_t v13;
    struct s_142fe9c90_33 *v14;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    v3 = 0xffffffff;
    for (;;) {
        v4 = v2 << 3;
        v5 = *(uint32_u *)(g_147f00bc0 + v4);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = v7->f0x30_32;
                v9 = (void *)v7->f0x0_64;
                v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v11 = v10 & v8;
                v12 = ((v10 >> 17) & 0x3ff) != v5 >> 22;
                if (!v12 && v11 == v8 && (uint32_t)v6 * v7->f0x8_32 + (uint64_t)v9 == (uint64_t)a1) {
                    *(uint32_u *)(g_147f00bc4 + (v2 << 3)) = v1 + 500;
                    return;
                }
                if ((int32_t)v3 > -1) goto continue_b14;
                if (v12) {
                    v3 = v2;
                    goto continue_b14;
                }
                if (v11 != v8) {
                    v3 = v2;
                    goto continue_b14;
                }
                if (v9 == NULL) {
                    v3 = v2;
                    goto continue_b14;
                }
                if (*(uint32_u *)(g_147f00bc4 + v4) <= v1) {
                    v3 = v2;
                    goto continue_b14;
                }
                goto continue_b14;
            }
        }
        if ((int32_t)v3 <= -1) {
            v3 = v2;
        }
    continue_b14:
        if (v2 == 7) {
            if ((int32_t)v3 < 0) break;
            v13 = a1->f0x30_8;
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v2 = v3;
            v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            *(uint32_u *)(g_147f00bc0 + (v2 << 3)) = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)(g_147f00bc4 + (v2 << 3)) = v1 + 500;
            return;
        }
        v2 = v2 + 1;
    }
    return;
}

void sub_142fe9dc0(struct s_142fe9dc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10, v12, v14, v21, v25, v28, v31, v32, v33, v37, v40, v41, v43, v44,
        v46, v47, v50, v52, v54, v62, v64, v66, v74, v76, v78;
    uint64_t v2, v9, v22, v24, v26, v29, v34, v35, v36, v49, v61, v73;
    struct s_142fe9dc0_35 *v3;
    bool v8, v11, v16, v20, v42, v45, v48, v51, v56, v60, v63, v68, v72, v75, v80, v84;
    int64_t v13, v15, v17, v18, v19, v53, v55, v57, v58, v59, v65, v67, v69, v70, v71, v77, v79, v81,
        v82, v83;
    void *v23, *v27;
    struct s_142fe9dc0_36 *v30;
    struct s_142fe9dc0_37 *v38;
    struct s_142fe9dc0_38 *v39;
    uint64_t local_e0;
    uint8_t local_d8[48];
    uint8_t local_a8[60];
    uint128_t local_68;
    uint8_t local_58[24];

    *(uint32_u *)local_a8 = 0x1ffff;
    *(uint128_t *)&local_a8[16] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_a8[32] = 0;
    }
    *(uint64_u *)&local_a8[41] = 0;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint64_u *)&local_a8[52] = 0xffffffffbf800000;
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_14509d280(local_a8, a1, local_58, 0);
    if ((*(uint8_t *)&local_a8[48] & 2) == 0) {
        v1 = *(uint32_u *)local_a8;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                        if (*(uint32_u *)&local_a8[32] != 0) {
                            v6 = *(uint32_u *)&g_147f00b58;
                            for (;;) {
                                if ((v6 & 0x10000ff) == 0) {
                                    v7 = *(uint32_u *)&g_147f00b58;
                                    v8 = v6 == v7;
                                    *(uint32_u *)&g_147f00b58 = v8 ? v6 | 0x1000000 : v7;
                                    if (v6 == v7) break;
                                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                                } else {
                                    v9 = v6;
                                    v10 = *(uint32_u *)&g_147f00b58;
                                    v11 = v6 == v10;
                                    *(uint32_u *)&g_147f00b58 = v11 ? v6 + 0x10000 : v10;
                                    if (v6 != v10) {
                                        v6 = v11 ? v9 : (uint64_t)v10;
                                        continue;
                                    }
                                    v12 = ((uint32_t)*(uint64_u *)&g_147f00b68 >> 7) & 0xffffff;
                                    v13 = *(uint64_u *)&g_147f00b68;
                                    v14 = v12;
                                    while (v14 != 0) {
                                        if (v13 < 4294967296) {
                                            pause();
                                            v13 = *(uint64_u *)&g_147f00b68;
                                        } else {
                                            v15 = *(uint64_u *)&g_147f00b68;
                                            v16 = v13 == v15;
                                            *(uint64_u *)&g_147f00b68 = v16 ? v13 + -4294967296 : v15;
                                            v17 = v16 ? v13 : v15;
                                            if (v13 == v17) goto L_b27;
                                            v13 = v17;
                                        }
                                        v14 = v14 - 1;
                                    }
                                    v18 = *(uint64_u *)&g_147f00b68;
                                    do {
                                        *(uint64_u *)local_d8 = v18;
                                        for (; v18 <= 4294967295; v18 = *(uint64_u *)local_d8) {
                                            if ((uint8_t)sub_140006180(&g_147f00b68, 1, local_d8) != 0) goto L_b27;
                                        }
                                        v19 = *(uint64_u *)&g_147f00b68;
                                        v20 = v18 == v19;
                                        *(uint64_u *)&g_147f00b68 = v20 ? v18 + -4294967296 : v19;
                                        v18 = v20 ? v18 : v19;
                                    } while (*(uint64_u *)local_d8 != (uint64_t)v18);
                                L_b27:
                                    v6 = v9;
                                }
                            }
                            v21 = *(uint32_u *)&g_149e24c9c;
                            *(ptr_u *)&local_d8[40] = a1;
                            if (v21 != 0) {
                                v22 = 0;
                                v23 = *(ptr_u *)&g_149e24ca0;
                                v24 = 0;
                                v25 = v21;
                                do {
                                    v26 = v22 << 6;
                                    v27 = v23 + v26;
                                    v28 = *(uint32_u *)v27;
                                    v29 = (uint64_t)v28 & 0x1ffff;
                                    if (v29 == 0x1ffff) goto continue_b40;
                                    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                                    if (v30 == NULL) goto continue_b40;
                                    v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                                    if (((v31 >> 17) & 0x3ff) != v28 >> 22 || (v32 = v30->f0x30_32, (v31 & v32) != v32) || (uint32_t)v29 * v30->f0x8_32 + v30->f0x0_64 != *(uint64_u *)&local_d8[40]) goto continue_b40;
                                    sub_141febe30(v27);
                                    v33 = *(uint32_u *)&g_149e24c9c;
                                    v23 = *(ptr_u *)&g_149e24ca0;
                                    v34 = (uint64_t)v33 << 6;
                                    if ((uint64_t)v23 + v26 + 64 != (uint64_t)v23 + v34) {
                                        v35 = v24;
                                        do {
                                            v36 = (uint64_t)v23 + 100 + v35;
                                            *(v256_u *)(v36 - 100) = *(v256_u *)(v36 - 36);
                                            *(uint32_u *)(v36 - 68) = *(uint32_u *)(v36 - 4);
                                            *(uint128_u *)(v36 - 64) = *(uint128_u *)v36;
                                            *(uint64_u *)(v36 - 48) = *(uint64_u *)(v36 + 16);
                                            v35 = v35 + 64;
                                        } while (v34 - 64 != v35);
                                    }
                                    v37 = v33 - 1;
                                    v38 = *(ptr_u *)&local_d8[40];
                                    *(uint32_u *)&g_149e24c9c = v37;
                                    *(uint32_u *)(v23 + ((uint64_t)v37 << 6)) = 0x1ffff;
                                    v39 = (struct s_142fe9dc0_38 *)sub_144dd11e0(v38->f0x9c_32);
                                    if (v39 != NULL) {
                                        v39->f0x307_8 = v39->f0x307_8 & 0xbf;
                                    }
                                    v25 = v37;
                                continue_b40:
                                    v22 = v22 + 1;
                                    v24 = v24 + 64;
                                } while (v22 < v25);
                            }
                            sub_140465670(&g_147f00b58);
                            a1 = *(ptr_u *)&local_d8[40];
                        }
                    }
                }
            }
        }
    }
    v40 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if ((v40 & 0x10000ff) == 0) {
            v41 = *(uint32_u *)&g_147f00c00;
            v42 = v40 == v41;
            *(uint32_u *)&g_147f00c00 = v42 ? v40 | 0x1000000 : v41;
            if (v40 != v41) {
                v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                continue;
            }
            sub_142fea470(&g_147f00c18, a1);
            sub_140465670(&g_147f00c00);
            v43 = *(uint32_u *)&g_147f00c30;
            for (;;) {
                if ((v43 & 0x10000ff) == 0) {
                    v44 = *(uint32_u *)&g_147f00c30;
                    v45 = v43 == v44;
                    *(uint32_u *)&g_147f00c30 = v45 ? v43 | 0x1000000 : v44;
                    if (v43 != v44) {
                        v43 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                        continue;
                    }
                    sub_142fea470(&g_147f00c48, a1);
                    sub_140465670(&g_147f00c30);
                    if (a1->f0x30_8 != 4) {
                        return;
                    }
                    sub_14509d1f0(local_d8, 1);
                    if ((uint8_t)sub_144e8f2f0(a1, local_d8) == 0) {
                        return;
                    }
                    v46 = *(uint32_u *)&g_147f00c60;
                    for (;;) {
                        if ((v46 & 0x10000ff) == 0) {
                            v47 = *(uint32_u *)&g_147f00c60;
                            v48 = v46 == v47;
                            *(uint32_u *)&g_147f00c60 = v48 ? v46 | 0x1000000 : v47;
                            if (v46 == v47) {
                                sub_142fea530(a1);
                                sub_140465670(&g_147f00c60);
                                break;
                            }
                            v46 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                        } else {
                            v49 = v46;
                            v50 = *(uint32_u *)&g_147f00c60;
                            v51 = v46 == v50;
                            *(uint32_u *)&g_147f00c60 = v51 ? v46 + 0x10000 : v50;
                            if (v46 != v50) {
                                v46 = v51 ? v49 : (uint64_t)v50;
                                continue;
                            }
                            v52 = ((uint32_t)*(uint64_u *)&g_147f00c70 >> 7) & 0xffffff;
                            v53 = *(uint64_u *)&g_147f00c70;
                            v54 = v52;
                            while (v54 != 0) {
                                if (v53 < 4294967296) {
                                    pause();
                                    v53 = *(uint64_u *)&g_147f00c70;
                                } else {
                                    v55 = *(uint64_u *)&g_147f00c70;
                                    v56 = v53 == v55;
                                    *(uint64_u *)&g_147f00c70 = v56 ? v53 + -4294967296 : v55;
                                    v57 = v56 ? v53 : v55;
                                    if (v53 == v57) goto L_b92;
                                    v53 = v57;
                                }
                                v54 = v54 - 1;
                            }
                            v58 = *(uint64_u *)&g_147f00c70;
                            do {
                                local_e0 = v58;
                                for (; v58 <= 4294967295; v58 = local_e0) {
                                    if ((uint8_t)sub_140006180(&g_147f00c70, 1, &local_e0) != 0) goto L_b92;
                                }
                                v59 = *(uint64_u *)&g_147f00c70;
                                v60 = v58 == v59;
                                *(uint64_u *)&g_147f00c70 = v60 ? v58 + -4294967296 : v59;
                                v58 = v60 ? v58 : v59;
                            } while (local_e0 != (uint64_t)v58);
                        L_b92:
                            v46 = v49;
                        }
                    }
                    return;
                }
                v61 = v43;
                v62 = *(uint32_u *)&g_147f00c30;
                v63 = v43 == v62;
                *(uint32_u *)&g_147f00c30 = v63 ? v43 + 0x10000 : v62;
                if (v43 != v62) {
                    v43 = v63 ? v61 : (uint64_t)v62;
                    continue;
                }
                v64 = ((uint32_t)*(uint64_u *)&g_147f00c40 >> 7) & 0xffffff;
                v65 = *(uint64_u *)&g_147f00c40;
                v66 = v64;
                while (v66 != 0) {
                    if (v65 < 4294967296) {
                        pause();
                        v65 = *(uint64_u *)&g_147f00c40;
                    } else {
                        v67 = *(uint64_u *)&g_147f00c40;
                        v68 = v65 == v67;
                        *(uint64_u *)&g_147f00c40 = v68 ? v65 + -4294967296 : v67;
                        v69 = v68 ? v65 : v67;
                        if (v65 == v69) goto L_b74;
                        v65 = v69;
                    }
                    v66 = v66 - 1;
                }
                v70 = *(uint64_u *)&g_147f00c40;
                do {
                    *(uint64_u *)local_d8 = v70;
                    for (; v70 <= 4294967295; v70 = *(uint64_u *)local_d8) {
                        if ((uint8_t)sub_140006180(&g_147f00c40, 1, local_d8) != 0) goto L_b74;
                    }
                    v71 = *(uint64_u *)&g_147f00c40;
                    v72 = v70 == v71;
                    *(uint64_u *)&g_147f00c40 = v72 ? v70 + -4294967296 : v71;
                    v70 = v72 ? v70 : v71;
                } while (*(uint64_u *)local_d8 != (uint64_t)v70);
            L_b74:
                v43 = v61;
            }
        } else {
            v73 = v40;
            v74 = *(uint32_u *)&g_147f00c00;
            v75 = v40 == v74;
            *(uint32_u *)&g_147f00c00 = v75 ? v40 + 0x10000 : v74;
            if (v40 != v74) {
                v40 = v75 ? v73 : (uint64_t)v74;
                continue;
            }
            v76 = ((uint32_t)*(uint64_u *)&g_147f00c10 >> 7) & 0xffffff;
            v77 = *(uint64_u *)&g_147f00c10;
            v78 = v76;
            while (v78 != 0) {
                if (v77 < 4294967296) {
                    pause();
                    v77 = *(uint64_u *)&g_147f00c10;
                } else {
                    v79 = *(uint64_u *)&g_147f00c10;
                    v80 = v77 == v79;
                    *(uint64_u *)&g_147f00c10 = v80 ? v77 + -4294967296 : v79;
                    v81 = v80 ? v77 : v79;
                    if (v77 == v81) goto L_b58;
                    v77 = v81;
                }
                v78 = v78 - 1;
            }
            v82 = *(uint64_u *)&g_147f00c10;
            do {
                *(uint64_u *)local_d8 = v82;
                for (; v82 <= 4294967295; v82 = *(uint64_u *)local_d8) {
                    if ((uint8_t)sub_140006180(&g_147f00c10, 1, local_d8) != 0) goto L_b58;
                }
                v83 = *(uint64_u *)&g_147f00c10;
                v84 = v82 == v83;
                *(uint64_u *)&g_147f00c10 = v84 ? v82 + -4294967296 : v83;
                v82 = v84 ? v82 : v83;
            } while (*(uint64_u *)local_d8 != (uint64_t)v82);
        L_b58:
            v40 = v73;
        }
    }
}

void sub_142fea470(struct s_142fea470_0 *a1, void *a2)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v4, *v10;
    uint64_t v3, v6;
    struct s_142fea470_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + (v3 << 2);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_142fea4f1;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_142fea4f1;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2) {
            v10 = v4 + 4;
            memmove(v4, v10, v2 + ((uint64_t)v1 << 2) - (uint64_t)v10);
            a1->f0x4_32 = a1->f0x4_32 - 1;
            break;
        }
    continue_142fea4f1:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_142fea530(void *a1)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v5, *v9;
    struct s_142fea530_32 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147f00c7c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147f00c80;
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = 0;
    do {
        v5 = v2 + (v4 << 3);
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_142fea594;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_142fea594;
        if (v7 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a1) goto continue_142fea594;
        v9 = v5 + 8;
        while ((uint64_t)v9 != (uint64_t)v2 + ((uint64_t)v1 << 3)) {
            *(uint64_u *)(v9 - 8) = *(uint64_u *)v9;
            v9 = v9 + 8;
        }
        *(uint32_u *)&g_147f00c7c = v1 - 1;
        break;
    continue_142fea594:
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}

void sub_142fea5d0(void *a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v5;
    uint64_t v6, v8, v12;
    struct s_142fea5d0_32 *v9;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147f00b58;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00b58 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v5 = *(ptr_u *)&g_149e24ca0;
            v6 = v4;
            do {
                v7 = *(uint32_u *)v5;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_142fea737;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) goto continue_142fea737;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1) {
                    *(uint32_u *)v5 = 0x1ffff;
                    break;
                }
            continue_142fea737:
                v5 = v5 + 64;
                v6 = v6 - 1;
            } while (v6 != 0);
            sub_140323580(&g_147f00b58); return;
        }
        v12 = v1;
        v13 = *(uint32_u *)&g_147f00b58;
        v14 = v1 == v13;
        *(uint32_u *)&g_147f00b58 = v14 ? v1 + 256 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_147f00b60;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_147f00b60;
            } else {
                v18 = *(uint64_u *)&g_147f00b60;
                v19 = v16 == v18;
                *(uint64_u *)&g_147f00b60 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b16;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b16;
            }
            v22 = *(uint64_u *)&g_147f00b60;
            v23 = v21 == v22;
            *(uint64_u *)&g_147f00b60 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b16:
        v1 = v12;
    }
}

void sub_142fea770(void *a1)
{
    uint32_t v1, v2, v4, v8, v11, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v6;
    uint64_t v7, v9, v13, v14;
    struct s_142fea770_32 *v10;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147f00b58;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00b58 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v5 = *(ptr_u *)&g_149e24ca0;
            v6 = v5;
            v7 = 0;
            do {
                v8 = *(uint32_u *)v6;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_142fea8e6;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto continue_142fea8e6;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_142fea8e6;
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12 && (uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a1) {
                    v13 = (uint64_t)v5 + (v7 << 6) + 48;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
                    break;
                }
            continue_142fea8e6:
                v7 = v7 + 1;
                v6 = v6 + 64;
            } while (v4 != v7);
            sub_140323580(&g_147f00b58); return;
        }
        v14 = v1;
        v15 = *(uint32_u *)&g_147f00b58;
        v16 = v1 == v15;
        *(uint32_u *)&g_147f00b58 = v16 ? v1 + 256 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_147f00b60;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_147f00b60;
            } else {
                v20 = *(uint64_u *)&g_147f00b60;
                v21 = v18 == v20;
                *(uint64_u *)&g_147f00b60 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b17;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v24 = *(uint64_u *)&g_147f00b60;
            v25 = v23 == v24;
            *(uint64_u *)&g_147f00b60 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void sub_142fea920(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v20;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v33, v35, v37;
    bool v4, v34, v39, v43;
    uint64_t v6, v9, v30, v31, v32;
    struct s_142fea920_32 *v10;
    void *v13, *v14;
    uint128_t v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_142fea920_33 *v29;
    int64_t v36, v38, v40, v41, v42;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;

    v1 = as_f32(a5);
    v2 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_147f00c00;
            v4 = v2 == v3;
            *(uint32_u *)&g_147f00c00 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147f00c1c;
            if (v5 == 0) {
                sub_140323580(&g_147f00c00);
                return;
            }
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(uint32_u *)(*(uint64_u *)&g_147f00c20 + (v6 << 2));
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_b34;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto continue_b34;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b34;
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) goto continue_b34;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) goto continue_b34;
                v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                sub_145071840(&local_128);
                if ((uint8_t)sub_143054cf0(&local_128, v14, a1) != 0) {
                    sub_144fa06a0(&local_128, &local_148);
                    v15 = local_148;
                    v16 = *(uint128_t *)a1;
                    v17 = v_fsub32x4(v16, v15);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    if (v20 >= as_f32((uint32_t)a2) * as_f32((uint32_t)a2) && as_f32((uint32_t)a3) * as_f32((uint32_t)a3) >= v20) {
                        v21 = v_fsub32x4(v15, v16);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = rsqrtps(v24);
                        v26 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
                        v27 = v_shuffle32x4(v26, v26, 2, 3, 4, 5);
                        if (!(as_f32((uint32_t)v27) > -1.0f)) {
                            v28 = 0xbfc90fdb;
                        } else if (!(1.0f > as_f32((uint32_t)v27))) {
                            v28 = 0x3fc90fdb;
                        } else {
                            v28 = asinf(v27);
                        }
                        if (v1 * 0.017453292f > as_f32((uint32_t)v28) && as_f32((uint32_t)v28) > as_f32((uint32_t)a4) * 0.017453292f) {
                            v29 = (struct s_142fea920_33 *)a6;
                            if ((v29->f0x10_64 | v29->f0x0_64) != 0) {
                                v30 = v29->f0x18_64;
                                v31 = a7;
                                local_138 = v16;
                                if ((uint8_t)((fn_t)v30)(v29, v14, &local_138, v31)   == 0) break;
                            }
                        }
                    }
                }
                v7 = *(uint32_u *)&g_147f00c1c;
            continue_b34:
                v6 = v6 + 1;
            } while (v6 < v7);
            sub_140323580(&g_147f00c00);
            return;
        }
        v32 = v2;
        v33 = *(uint32_u *)&g_147f00c00;
        v34 = v2 == v33;
        *(uint32_u *)&g_147f00c00 = v34 ? v2 + 256 : v33;
        if (v2 != v33) {
            v2 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)*(uint64_u *)&g_147f00c08 >> 7) & 0xffffff;
        v36 = *(uint64_u *)&g_147f00c08;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = *(uint64_u *)&g_147f00c08;
            } else {
                v38 = *(uint64_u *)&g_147f00c08;
                v39 = v36 == v38;
                *(uint64_u *)&g_147f00c08 = v39 ? v36 + -4294967296 : v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) goto L_b16;
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = *(uint64_u *)&g_147f00c08;
        do {
            local_128 = v41;
            for (; v41 <= 4294967295; v41 = local_128) {
                if ((uint8_t)sub_140006180(&g_147f00c08, 1, &local_128) != 0) goto L_b16;
            }
            v42 = *(uint64_u *)&g_147f00c08;
            v43 = v41 == v42;
            *(uint64_u *)&g_147f00c08 = v43 ? v41 + -4294967296 : v42;
            v41 = v43 ? v41 : v42;
        } while (local_128 != (uint64_t)v41);
    L_b16:
        v2 = v32;
    }
}

void sub_142fead00(void *a1, struct s_142fead00_1 *a2, float a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v8, v9, v20, v22, v24;
    bool v3, v21, v26, v30;
    uint64_t v4, v6, v17, v18, v19;
    struct s_142fead00_32 *v7;
    void *v10, *v11;
    uint128_t v12, v13, v14;
    struct s_142fead00_33 *v15;
    struct s_142fead00_34 *v16;
    int64_t v23, v25, v27, v28, v29;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint128_t local_68;

    *(uint64_u *)&local_88[24] = a4;
    v1 = *(uint32_u *)&g_147f00c30;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147f00c30;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00c30 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147f00c4c == 0) {
                sub_140323580(&g_147f00c30);
                return;
            }
            v4 = 0;
            do {
                v5 = *(uint32_u *)(*(uint64_u *)&g_147f00c50 + (v4 << 2));
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 == 0x1ffff) goto continue_b30;
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 == NULL) goto continue_b30;
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b30;
                v9 = v7->f0x30_32;
                if ((v8 & v9) != v9) goto continue_b30;
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) goto continue_b30;
                v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
                if ((void *)a2 != &g_14aad4060) {
                    if ((((uint128_t)a2->f0x10_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)a2 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                        if ((uint8_t)sub_144e8f2f0(v11, a2) == 0) goto continue_b30;
                    }
                }
                if ((uint8_t)sub_1443165e0(v11) == 0) goto continue_b30;
                local_8c = 0;
                sub_1443160f0(&local_68, v11, &local_8c, a1, 0xbf800000, 0xbf800000);
                v12 = *(uint128_t *)a1;
                v13 = v_fsub32x4(v12, local_68);
                v14 = v_fmul32x4(v13, v13);
                if (a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) && (v15 = *(uint64_u *)&local_88[24], (v15->f0x10_64 | v15->f0x0_64) != 0)) {
                    v16 = *(ptr_u *)&local_88[24];
                    v17 = a5;
                    v18 = v16->f0x18_64;
                    *(uint128_t *)local_88 = v12;
                    if ((uint8_t)((fn_t)v18)(v16, v11, local_88, v17)   == 0) break;
                }
            continue_b30:
                v4 = v4 + 1;
            } while (v4 < *(uint32_u *)&g_147f00c4c);
            sub_140323580(&g_147f00c30);
            return;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_147f00c30;
        v21 = v1 == v20;
        *(uint32_u *)&g_147f00c30 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_147f00c38 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_147f00c38;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_147f00c38;
            } else {
                v25 = *(uint64_u *)&g_147f00c38;
                v26 = v23 == v25;
                *(uint64_u *)&g_147f00c38 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_147f00c38;
        do {
            *(uint64_u *)local_88 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_147f00c38, 1, local_88) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_147f00c38;
            v30 = v28 == v29;
            *(uint64_u *)&g_147f00c38 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_88 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}

void sub_142feafb0(void *a1, void *a2, float a3, struct s_142feafb0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v7, v9, v11, v12, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v8, *v13, *v14;
    uint64_t v6, v18, v19, v20;
    struct s_142feafb0_32 *v10;
    uint128_t v15, v16, v17;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_147f00c60;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147f00c60;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00c60 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00c7c;
            if (v4 == 0) {
                sub_140323580(&g_147f00c60);
                return;
            }
            v5 = *(ptr_u *)&g_147f00c80;
            v6 = 0;
            v7 = v4;
            do {
                v8 = v5 + (v6 << 3);
                v9 = *(uint32_u *)v8;
                if (v9 == 0x1ffff) goto continue_b28;
                v10 = *(ptr_u *)&g_14abbe2e8;
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b28;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL || (*(uint32_u *)a2 & *(uint32_u *)(v8 + 4)) == 0) goto continue_b28;
                v14 = v13 + v11 * v10->f0x8_32;
                if ((uint8_t)sub_142feb1f0(*(uint32_u *)(v14 + 156)) == 0) goto continue_b28;
                local_78 = *(uint128_t *)(v14 + 112);
                sub_144dc3790(&local_78, &local_68);
                v15 = *(uint128_t *)a1;
                v16 = v_fsub32x4(v15, local_68);
                v17 = v_fmul32x4(v16, v16);
                if (!(a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) || (a4->f0x10_64 | a4->f0x0_64) == 0) goto continue_b28;
                v18 = a4->f0x18_64;
                v19 = a5;
                *(uint128_t *)local_88 = v15;
                if ((uint8_t)((fn_t)v18)(a4, v14, local_88, v19)   == 0) break;
                v7 = *(uint32_u *)&g_147f00c7c;
                v5 = *(ptr_u *)&g_147f00c80;
            continue_b28:
                v6 = v6 + 1;
            } while (v6 < v7);
            sub_140323580(&g_147f00c60);
            return;
        }
        v20 = v1;
        v21 = *(uint32_u *)&g_147f00c60;
        v22 = v1 == v21;
        *(uint32_u *)&g_147f00c60 = v22 ? v1 + 256 : v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147f00c68 >> 7) & 0xffffff;
        v24 = *(uint64_u *)&g_147f00c68;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = *(uint64_u *)&g_147f00c68;
            } else {
                v26 = *(uint64_u *)&g_147f00c68;
                v27 = v24 == v26;
                *(uint64_u *)&g_147f00c68 = v27 ? v24 + -4294967296 : v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) goto L_b16;
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = *(uint64_u *)&g_147f00c68;
        do {
            *(uint64_u *)local_88 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_147f00c68, 1, local_88) != 0) goto L_b16;
            }
            v30 = *(uint64_u *)&g_147f00c68;
            v31 = v29 == v30;
            *(uint64_u *)&g_147f00c68 = v31 ? v29 + -4294967296 : v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_88 != (uint64_t)v29);
    L_b16:
        v1 = v20;
    }
}

int8_t sub_142feb1f0(uint32_t a1)
{
    struct s_142feb1f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142feb1f0_32 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x307_8 & 0x20) == 0;
    }
    return v2;
}

void sub_142feb220(struct s_144fa4d10_0 *a1, uint32_t a2)
{
    struct s_142feb220_34 *v1;
    uint16_t v2;
    struct s_142c8c4b0_0 *v3;
    uint64_t v4, v5, v6;
    uint32_t v7, v8, v9, v10, v11;
    uint32_t local_3c;

    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_149dc62c0;
    v2 = v1->f0x238_16;
    v3 = (struct s_142c8c4b0_0 *)v1->f0x230_64;
    v4 = (uint8_t)sub_142c8c4b0(v3, v2, a2, 0);
    v5 = v4 + ((uint64_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 1) << 1);
    v6 = v5 + ((uint64_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 2) << 2);
    v7 = v6 + ((uint64_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 3) << 3);
    v8 = ((uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 4) << 4) | v7;
    v9 = (uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 5) << 5;
    v10 = ((uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 6) << 6) | v9 | v8;
    v11 = ((uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 7) << 7) | v10;
    local_3c = v11;
    if (v11 != 0) {
        sub_1401e5630(a1, &local_3c);
    }
    return;
}

void sub_142feb370(struct s_142feb370_0 *a1)
{
    void *v1, *v8, *v9, *v10;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_142feb370_32 *v4;
    struct s_1440b93b0_0 *v11;
    uint128_t local_68;
    uint8_t local_58[24];

    if (*(uint32_u *)&g_149e24c9c == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e24ca0;
    do {
        v2 = *(uint32_u *)v1;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) goto continue_b11;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) goto continue_b11;
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        v6 = (v5 >> 17) & 0x3ff;
        if (v6 != v2 >> 22 || (v7 = v4->f0x30_32, (v5 & v7) != v7)) goto continue_b11;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b11;
        v9 = v8 + (uint32_t)v3 * v4->f0x8_32;
        local_68 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_68, local_58);
        v10 = (void *)a1->f0x18_64;
        if (v10 == NULL) goto continue_b11;
        if ((uint8_t)VCALL(v10, 8)(v10, local_58, v6)   == 0) goto continue_b11;
        v11 = (struct s_1440b93b0_0 *)sub_1450da490(*(uint32_u *)(v9 + 156));
        if (v11 != NULL) {
            sub_1440b93b0(v11);
        }
    continue_b11:
        v1 = v1 + 64;
    } while ((uint64_t)v1 != ((uint64_t)*(uint32_u *)&g_149e24c9c << 6) + *(uint64_u *)&g_149e24ca0);
    return;
}

void sub_142feb480(void *a1, float a2)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4;
    uint64_t v6;

    v1 = *(uint32_u *)&g_147f00d38;
    if (v1 != 5) {
        if (v1 > 4) {
            return;
        }
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_147f00d34;
        *(uint32_u *)&g_147f00d34 = v3 != 4 ? v3 + 1 : 0;
        v2 = 4;
    }
    v4 = *(uint32_u *)&g_147f00d30;
    v5 = v4 != 4 ? v4 + 1 : 0;
    v6 = (int64_t)v5 << 5;
    *(uint128_t *)(g_147f00c90 + v6) = *(uint128_t *)a1;
    *(float_u *)(g_147f00ca0 + v6) = a2;
    *(float_u *)(g_147f00ca4 + v6) = a2 * a2;
    *(uint32_u *)&g_147f00d30 = v5;
    *(uint32_u *)&g_147f00d38 = v2 + 1;
    return;
}

void sub_142feb500(void *a1, float a2)
{
    int32_t v1, v5, v12;
    uint128_t v2, v10;
    uint32_t v3, v6, v15;
    uint64_t v4, v7, v8, v13, v14;
    float v9, v11;

    v1 = *(uint32_u *)&g_147f00d38;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = v1 - 1;
    v4 = *(uint32_u *)&g_147f00d34 + 1;
    v5 = 1;
    v6 = v3;
    do {
        v7 = (int64_t)(int32_t)v4 * 1717986919;
        v8 = (int64_t)(int32_t)((uint32_t)v4 - ((uint32_t)((int64_t)v7 >> 33) + (uint32_t)(v7 >> 63)) * 5) << 5;
        v9 = *(float_u *)(g_147f00ca0 + v8) - a2;
        if (!(0.001f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) goto continue_142feb5a9;
        v10 = v_fsub32x4(*(uint128_t *)(g_147f00c90 + v8), v2);
        if (!(0.001f >= f32_max_x86(as_f32((uint32_t)v10 ^ 0x80000000), as_f32((uint32_t)v10))) || (v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)), !(0.001f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) goto continue_142feb5a9;
        if (v5 < v1) {
            do {
                v12 = v4 + 1;
                v13 = (int64_t)v12 * 1717986919;
                v14 = (int64_t)(int32_t)v4 * 1717986919;
                *(v256_u *)(g_147f00c90 + ((int64_t)(int32_t)((uint32_t)v4 - ((uint32_t)((int64_t)v14 >> 33) + (uint32_t)(v14 >> 63)) * 5) << 5)) = *(v256_u *)(g_147f00c90 + ((int64_t)(int32_t)(v4 + ((uint32_t)((int64_t)v13 >> 33) + (uint32_t)(v13 >> 63)) * 0xfffffffb + 1) << 5));
                v4 = (uint32_t)v12;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        *(uint32_u *)&g_147f00d38 = v3;
        v15 = *(uint32_u *)&g_147f00d30;
        *(uint32_u *)&g_147f00d30 = v15 != 0 ? v15 - 1 : 4;
        return;
    continue_142feb5a9:
        v4 = (uint32_t)v4 + 1;
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v6 != -1);
    return;
}

int8_t sub_142feb650(void)
{
    return (*(uint64_u *)&g_14ab56e38 != 0) & (*(uint32_u *)&g_147f00c1c != 0);
}

void sub_142feb670(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v12, v15, v16, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint128_t v4, v19, v20, v21;
    void *v9, *v11, *v17, *v18;
    uint64_t v10, v13, v23;
    struct s_142feb670_32 *v14;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147f00c00;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00c00 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_98;
            v5 = 0;
            v6 = *(uint32_u *)&g_147f00c1c;
            do {
                if (v5 >= v6) break;
                v7 = *(uint32_u *)&g_147f00c28;
                if (v7 < v6) {
                    v8 = v7;
                } else {
                    *(uint32_u *)&g_147f00c28 = 0;
                    v8 = 0;
                }
                v9 = *(ptr_u *)&g_147f00c20;
                v10 = v8;
                v11 = v9 + (v10 << 2);
                v12 = *(uint32_u *)v11;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) == v16) {
                                v17 = (void *)v14->f0x0_64;
                                if (v17 != NULL) {
                                    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                                    if (*(uint8_t *)(v18 + 48) != 4 || *(uint16_u *)(v18 + 192) == 10) goto continue_b32;
                                    local_a8 = *(uint128_t *)(v18 + 112);
                                    sub_144dc3790(&local_a8, local_b8);
                                    v19 = v_fsub32x4(v4, *(uint128_u *)local_b8);
                                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b32;
                                    sub_1406e2d90(v18, 0);
                                    v8 = *(uint32_u *)&g_147f00c28;
                                    v6 = *(uint32_u *)&g_147f00c1c;
                                    goto continue_b32;
                                }
                            }
                        }
                    }
                }
                v22 = v6 - 1;
                if (v22 != v8) {
                    *(uint32_u *)v11 = *(uint32_u *)(v9 + ((uint64_t)v22 << 2));
                    v10 = *(uint32_u *)&g_147f00c1c - 1;
                }
                *(uint32_u *)&g_147f00c1c = v10;
                v8 = v8 - 1;
                v6 = v10;
            continue_b32:
                *(uint32_u *)&g_147f00c28 = v8 + 1;
                v5 = v5 + 1;
            } while (v5 != 10);
            sub_140465670(&g_147f00c00); return;
        }
        v23 = v1;
        v24 = *(uint32_u *)&g_147f00c00;
        v25 = v1 == v24;
        *(uint32_u *)&g_147f00c00 = v25 ? v1 + 0x10000 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_147f00c10 >> 7) & 0xffffff;
        v27 = *(uint64_u *)&g_147f00c10;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = *(uint64_u *)&g_147f00c10;
            } else {
                v29 = *(uint64_u *)&g_147f00c10;
                v30 = v27 == v29;
                *(uint64_u *)&g_147f00c10 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b16;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = *(uint64_u *)&g_147f00c10;
        do {
            *(uint64_u *)local_b8 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_147f00c10, 1, local_b8) != 0) goto L_b16;
            }
            v33 = *(uint64_u *)&g_147f00c10;
            v34 = v32 == v33;
            *(uint64_u *)&g_147f00c10 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_b8 != (uint64_t)v32);
    L_b16:
        v1 = v23;
    }
}

int8_t sub_142feb930(void)
{
    return (*(uint64_u *)&g_14ab56e38 != 0) & (*(uint32_u *)&g_147f00c4c != 0);
}

void sub_142feb950(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v12, v15, v16, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint128_t v4, v20, v21, v22;
    void *v9, *v11, *v17, *v18;
    uint64_t v10, v13, v24;
    struct s_142feb950_32 *v14;
    struct s_142feb950_33 *v19;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = *(uint32_u *)&g_147f00c30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147f00c30;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00c30 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_98;
            v5 = 0;
            v6 = *(uint32_u *)&g_147f00c4c;
            do {
                if (v5 >= v6) break;
                v7 = *(uint32_u *)&g_147f00c58;
                if (v7 < v6) {
                    v8 = v7;
                } else {
                    *(uint32_u *)&g_147f00c58 = 0;
                    v8 = 0;
                }
                v9 = *(ptr_u *)&g_147f00c50;
                v10 = v8;
                v11 = v9 + (v10 << 2);
                v12 = *(uint32_u *)v11;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) == v16) {
                                v17 = (void *)v14->f0x0_64;
                                if (v17 != NULL) {
                                    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                                    if (*(uint8_t *)(v18 + 48) != 4 || *(uint16_u *)(v18 + 192) == 10) goto continue_b34;
                                    v19 = *(ptr_u *)(v18 + 40);
                                    if (v19 == NULL || v19->f0x8_64 == 0) goto continue_b34;
                                    local_a8 = *(uint128_t *)(v18 + 112);
                                    sub_144dc3790(&local_a8, local_b8);
                                    v20 = v_fsub32x4(v4, *(uint128_u *)local_b8);
                                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b34;
                                    sub_1406e2d90(v18, 0);
                                    v8 = *(uint32_u *)&g_147f00c58;
                                    v6 = *(uint32_u *)&g_147f00c4c;
                                    goto continue_b34;
                                }
                            }
                        }
                    }
                }
                v23 = v6 - 1;
                if (v23 != v8) {
                    *(uint32_u *)v11 = *(uint32_u *)(v9 + ((uint64_t)v23 << 2));
                    v10 = *(uint32_u *)&g_147f00c4c - 1;
                }
                *(uint32_u *)&g_147f00c4c = v10;
                v8 = v8 - 1;
                v6 = v10;
            continue_b34:
                *(uint32_u *)&g_147f00c58 = v8 + 1;
                v5 = v5 + 1;
            } while (v5 != 10);
            sub_140465670(&g_147f00c30); return;
        }
        v24 = v1;
        v25 = *(uint32_u *)&g_147f00c30;
        v26 = v1 == v25;
        *(uint32_u *)&g_147f00c30 = v26 ? v1 + 0x10000 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_147f00c40 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_147f00c40;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_147f00c40;
            } else {
                v30 = *(uint64_u *)&g_147f00c40;
                v31 = v28 == v30;
                *(uint64_u *)&g_147f00c40 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_147f00c40;
        do {
            *(uint64_u *)local_b8 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_147f00c40, 1, local_b8) != 0) goto L_b16;
            }
            v34 = *(uint64_u *)&g_147f00c40;
            v35 = v33 == v34;
            *(uint64_u *)&g_147f00c40 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_b8 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}

int8_t sub_142febc30(void)
{
    sub_145372710();
    return 1;
}

void sub_142febc40(void)
{
    sub_1412333f0(); return;
}

int8_t sub_142febc50(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_142fe8fb0(__noarg, __noarg, __noarg, a4);
    return 1;
}

void sub_142febc60(void)
{
    sub_1412333c0(); return;
}

int8_t sub_142febc70(void)
{
    sub_142feb670();
    return 1;
}

void sub_142febc80(void)
{
    sub_142feb650(); return;
}

int8_t sub_142febc90(void)
{
    sub_142feb950();
    return 1;
}

void sub_142febca0(void)
{
    sub_142feb930(); return;
}
