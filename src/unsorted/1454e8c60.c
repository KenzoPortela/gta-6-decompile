#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e8c60.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140a5e540.h"
#include "unsorted/141052600.h"
#include "unsorted/1410527f0.h"
#include "unsorted/141052a30.h"
#include "unsorted/141d995e0.h"
#include "unsorted/144d9a260.h"

void sub_1454e8c60(struct s_1454e8c60_0 *a1, uint32_t a2)
{
    struct s_1454e8c60_32 *v1, *v3, *v5, *v6;
    uint32_t v2, v7, v8, v9, v19, v26, v27, v31, v33, v36, v45, v50, v58, v66, v71, v80, v86, v87, v88,
        v100, v102, v105, v107, v111;
    uint64_t v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v25, v28, v32, v38, v40, v43, v47,
        v52, v53, v54, v59, v61, v62, v68, v73, v82, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99,
        v103, v104, v108, v112, v113, v114;
    void *v20, *v21, *v23, *v24, *v29, *v34, *v35, *v37, *v41, *v42, *v44, *v51, *v55, *v56, *v57, *v60,
        *v63, *v64, *v65, *v67, *v69, *v70, *v72, *v74, *v75, *v76, *v77, *v78, *v79, *v81, *v83, *v84,
        *v85, *v96, *v101, *v106, *v109;
    uint128_t v30, v110;
    struct s_1454e8c60_33 *v39;
    struct s_1454e8c60_34 *v46, *v49;
    struct s_1454e8c60_35 *v48;
    uint64_t local_d8;
    uint64_t local_d0;

    v1 = (struct s_1454e8c60_32 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1454e8c60_32 *)a1->f0x8_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        v5 = v1;
        v6 = v3;
        do {
            if (v5 == NULL) goto continue_b86;
            *(uint128_u *)v5 = 0;
            v7 = v6->f0x4_32;
            v8 = v6->f0x0_32;
            if ((((v8 & 0xfffffff) == 0) & (v7 != 0)) != 1) {
                v5->f0x0_32 = v8;
                v5->f0x4_32 = v7;
                v6->f0x4_32 = 0;
                v5->f0x8_64 = v6->f0x8_64;
                v6->f0x8_64 = 0;
                v6->f0x0_32 = 0;
            } else {
                if (v7 < 14) {
                    v9 = 1;
                } else {
                    v10 = mulhi_u64((uint64_t)v7 * 100 + 86, 0x2f149902f149903) - 1;
                    v11 = (v10 >> 1) | v10;
                    v12 = (v11 >> 2) | v11;
                    v13 = (v12 >> 4) | v12;
                    v14 = (v13 >> 8) | v13;
                    v15 = (v14 >> 16) | v14;
                    v9 = (((v15 >> 32) | v15) + 1) >> 4;
                }
                v16 = (uint64_t)v9 * 1808;
                v17 = sub_144d9c140(16, v16);
                v5->f0x8_64 = v17;
                if (v17 == 0) {
                    __trap("bp");
                }
                v5->f0x0_32 = v9;
                v18 = 0;
                do {
                    *(uint64_u *)(v17 + v18) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v17 + v18) + 8) = 0x8080808080808080;
                    v18 = v18 + 1808;
                } while (v16 != v18);
                v19 = v6->f0x0_32;
                if (v19 != 0) {
                    v20 = (void *)v6->f0x8_64;
                    v21 = v20;
                    do {
                        v22 = 0;
                        do {
                            v23 = v21 + v22;
                            if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b77;
                            v24 = (void *)v5->f0x8_64;
                            v25 = (uint64_t)v21 + 16 + v22 * 112;
                            v26 = *(uint32_u *)v25;
                            v27 = v5->f0x0_32 - 1;
                            v28 = (v26 >> 7) & v27;
                            for (;;) {
                                v29 = v24 + v28 * 1808;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                if (v31 != 0) break;
                                v28 = ((uint32_t)v28 + 1) & v27;
                            }
                            v32 = ctz32(v31);
                            *(uint8_t *)(v29 + v32) = (uint8_t)v26 & 0x7f;
                            v33 = *(uint32_u *)v25;
                            local_d0 = v25;
                            v34 = v29 + v32 * 112;
                            *(uint32_u *)(v34 + 16) = v33;
                            v35 = v34 + 24;
                            *(uint128_u *)v35 = 0;
                            v36 = *(uint32_u *)(v25 + 12);
                            if (v36 != 0) {
                                v37 = *(ptr_u *)(v25 + 16);
                                v38 = sub_144d9c140(8, (uint64_t)v36 * 56);
                                *(uint64_u *)(v34 + 32) = v38;
                                if (v38 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v35 = v36;
                                v39 = (struct s_1454e8c60_33 *)(v38 + 24);
                                v40 = 24;
                                for (;;) {
                                    if ((uint64_t)v39 == 24) goto continue_b25;
                                    v41 = v37 + v40;
                                    v42 = (void *)v39 - 16;
                                    *(uint32_u *)((void *)v39 - 24) = *(uint32_u *)(v41 - 24);
                                    if (*(int8_t *)(v41 - 1) < 0) {
                                        *(uint128_u *)v42 = *(uint128_u *)(v41 - 16);
                                    } else {
                                        sub_1401bd1f0(v42, *(uint64_u *)(v41 - 16), *(uint16_u *)(v41 - 8));
                                    }
                                    if (*(int8_t *)(v41 + 15) < 0) {
                                        *(uint128_u *)v39 = *(uint128_u *)v41;
                                    } else {
                                        sub_1401bd1f0(v39, *(uint64_u *)v41, *(uint16_u *)(v41 + 8));
                                    }
                                    v43 = *(uint64_u *)(v41 + 16);
                                    v39->f0x15_64 = *(uint64_u *)(v41 + 21);
                                    v39->f0x10_64 = v43;
                                continue_b25:
                                    if ((uint64_t)v36 * 0xffffffffffffffc8 + v40 != -32) {
                                        v39 = (void *)v39 + 56;
                                        v40 = v40 + 56;
                                    } else {
                                        break;
                                    }
                                }
                                *(uint32_u *)(v34 + 28) = v36;
                            }
                            v44 = v34 + 40;
                            *(uint128_u *)v44 = 0;
                            v45 = *(uint32_u *)(v25 + 28);
                            if (v45 != 0) {
                                v46 = *(ptr_u *)(v25 + 32);
                                v47 = (uint64_t)v45 << 5;
                                v48 = (struct s_1454e8c60_35 *)sub_144d9c140(8, v47);
                                *(ptr_u *)(v34 + 48) = v48;
                                if (v48 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v44 = v45;
                                v49 = v46;
                                do {
                                    if (v48 == NULL) goto continue_b41;
                                    v48->f0x0_32 = v49->f0x0_32;
                                    *(uint128_u *)&v48->f0x8_32 = 0;
                                    v50 = v49->f0xc_32;
                                    if (v50 != 0) {
                                        v51 = (void *)v49->f0x10_64;
                                        v52 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
                                        v53 = sub_144d9c140(8, v52);
                                        v48->f0x10_64 = v53;
                                        if (v53 == 0) {
                                            __trap("bp");
                                        }
                                        v48->f0x8_32 = v50;
                                        v54 = 0;
                                        do {
                                            v55 = (void *)(v53 + v54);
                                            if (v55 != NULL) {
                                                v56 = v51 + v54;
                                                *(uint64_u *)(v55 + 16) = *(uint64_u *)(v56 + 16);
                                                *(uint128_u *)v55 = *(uint128_u *)v56;
                                            }
                                            v54 = v54 + 24;
                                        } while (v52 != v54);
                                        v48->f0xc_32 = v50;
                                    }
                                    v48->f0x18_64 = v49->f0x18_64;
                                continue_b41:
                                    v49 = (void *)v49 + 32;
                                    v48 = (void *)v48 + 32;
                                } while ((uint64_t)v49 != v47 + (uint64_t)v46);
                                *(uint32_u *)(v34 + 44) = v45;
                            }
                            v57 = v34 + 56;
                            *(uint128_u *)v57 = 0;
                            v58 = *(uint32_u *)(v25 + 44);
                            if (v58 != 0) {
                                v59 = (uint64_t)v58 * 880;
                                v60 = *(ptr_u *)(v25 + 48);
                                v61 = sub_144d9c140(16, v59);
                                *(uint64_u *)(v34 + 64) = v61;
                                if (v61 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v57 = v58;
                                v62 = 0;
                                do {
                                    v63 = (void *)(v61 + v62);
                                    if (v63 == NULL) goto continue_b54;
                                    v64 = v60 + v62;
                                    *(uint32_u *)v63 = *(uint32_u *)v64;
                                    v65 = v63 + 8;
                                    *(uint128_u *)v65 = 0;
                                    v66 = *(uint32_u *)(v64 + 12);
                                    if (v66 != 0) {
                                        v67 = *(ptr_u *)(v64 + 16);
                                        v68 = (uint64_t)v66 << 2;
                                        v69 = (void *)sub_144d9c140(4, v68);
                                        *(ptr_u *)(v63 + 16) = v69;
                                        if (v69 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v65 = v66;
                                        memcpy(v69, v67, v68);
                                        *(uint32_u *)(v63 + 12) = v66;
                                    }
                                    v70 = v63 + 24;
                                    *(uint128_u *)v70 = 0;
                                    v71 = *(uint32_u *)(v64 + 28);
                                    if (v71 != 0) {
                                        v72 = *(ptr_u *)(v64 + 32);
                                        v73 = (uint64_t)v71 << 2;
                                        v74 = (void *)sub_144d9c140(4, v73);
                                        *(ptr_u *)(v63 + 32) = v74;
                                        if (v74 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v70 = v71;
                                        memcpy(v74, v72, v73);
                                        *(uint32_u *)(v63 + 28) = v71;
                                    }
                                    v75 = v63 + 80;
                                    v76 = v63 + 48;
                                    *(ptr_u *)(v63 + 64) = v75;
                                    *(uint64_u *)v76 = 8;
                                    *(uint64_u *)v75 = 0x8080808080808080;
                                    *(uint64_u *)(v75 + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 128) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 136) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 176) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 184) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 224) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 232) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 272) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 280) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 320) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 328) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 368) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 376) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 416) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 424) = 0x8080808080808080;
                                    sub_141052600(v76, v64 + 48);
                                    v77 = v63 + 496;
                                    v78 = v63 + 464;
                                    *(ptr_u *)(v63 + 480) = v77;
                                    *(uint64_u *)v78 = 8;
                                    *(uint64_u *)v77 = 0x8080808080808080;
                                    *(uint64_u *)(v77 + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 544) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 552) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 592) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 600) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 640) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 648) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 688) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 696) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 736) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 744) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 784) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 792) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 832) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + 840) = 0x8080808080808080;
                                    sub_141052600(v78, v64 + 464);
                                continue_b54:
                                    v62 = v62 + 880;
                                } while (v59 != v62);
                                *(uint32_u *)(v34 + 60) = v58;
                            }
                            v79 = v34 + 72;
                            *(uint128_u *)v79 = 0;
                            v80 = *(uint32_u *)(v25 + 60);
                            if (v80 != 0) {
                                v81 = *(ptr_u *)(v25 + 64);
                                v82 = (uint64_t)v80 << 3;
                                v83 = (void *)sub_144d9c140(8, v82);
                                *(ptr_u *)(v34 + 80) = v83;
                                if (v83 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v79 = v80;
                                memcpy(v83, v81, v82);
                                *(uint32_u *)(v34 + 76) = v80;
                            }
                            *(uint64_u *)(v34 + 88) = *(uint64_u *)(v25 + 72);
                            v84 = v34 + 96;
                            *(uint128_u *)v84 = 0;
                            v85 = (void *)(v25 + 84);
                            v86 = *(uint32_u *)v85;
                            if (v86 == 0) {
                                v87 = 0;
                            } else {
                                if (v86 < 14) {
                                    v88 = 1;
                                } else {
                                    v89 = mulhi_u64((uint64_t)v86 * 100 + 86, 0x2f149902f149903) - 1;
                                    v90 = (v89 >> 1) | v89;
                                    v91 = (v90 >> 2) | v90;
                                    v92 = (v91 >> 4) | v91;
                                    v93 = (v92 >> 8) | v92;
                                    v94 = (v93 >> 16) | v93;
                                    v88 = (((v94 >> 32) | v94) + 1) >> 4;
                                }
                                v95 = v88;
                                v96 = v34 + 104;
                                *(uint64_u *)v96 = 0;
                                *(uint32_u *)v84 = 0;
                                v97 = (v95 << 4) + (v95 << 7);
                                v98 = sub_144d9c140(16, v97);
                                *(uint64_u *)v96 = v98;
                                if (v98 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v84 = v88;
                                v99 = 0;
                                do {
                                    *(uint64_u *)(v98 + v99) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v98 + v99) + 8) = 0x8080808080808080;
                                    v99 = v99 + 144;
                                } while (v97 != v99);
                                v100 = *(uint32_u *)v85;
                                if (v100 == 0) {
                                    v87 = 0;
                                } else {
                                    v101 = *(ptr_u *)(v25 + 88);
                                    v102 = v100;
                                    do {
                                        v103 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v101 + v103))) goto continue_b73;
                                            v104 = (uint64_t)v101 + (v103 << 3) + 16;
                                            v105 = *(uint64_u *)v104;
                                            v106 = *(ptr_u *)v96;
                                            v107 = *(uint32_u *)v84 - 1;
                                            v108 = (v105 >> 7) & v107;
                                            for (;;) {
                                                v109 = v106 + v108 * 144;
                                                v110 = *(uint128_t *)v109;
                                                v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                                if (v111 != 0) break;
                                                v108 = ((uint32_t)v108 + 1) & v107;
                                            }
                                            v112 = ctz32(v111);
                                            *(uint8_t *)(v109 + v112) = (uint8_t)v105 & 0x7f;
                                            *(uint64_u *)(v109 + (v112 << 3) + 16) = *(uint64_u *)v104;
                                            v102 = v102 - 1;
                                        continue_b73:
                                            v103 = v103 + 1;
                                        } while (v103 != 16);
                                        v101 = v101 + 144;
                                    } while (v102 != 0);
                                    v87 = *(uint32_u *)v85;
                                }
                            }
                            *(uint32_u *)(v34 + 100) = v87;
                            *(uint64_u *)(v34 + 112) = *(uint64_u *)(v25 + 96);
                            *(uint16_u *)(v34 + 120) = *(uint16_u *)(v25 + 104);
                            *(uint8_t *)v23 = 128;
                            sub_1410527f0(v25 + 8);
                        continue_b77:
                            v22 = v22 + 1;
                        } while (v22 != 16);
                        v21 = v21 + 1808;
                    } while ((uint64_t)v21 != (uint64_t)v19 * 1808 + (uint64_t)v20);
                }
                v5->f0x4_32 = v6->f0x4_32;
                v6->f0x4_32 = 0;
            }
        continue_b86:
            v6 = (void *)v6 + 16;
            local_d8 = (uint64_t)v6;
            v5 = (void *)v5 + 16;
        } while ((uint64_t)v6 != v4);
        do {
            sub_141052a30(v3);
            v113 = v3->f0x8_64;
            if (v113 != 0) {
                sub_144d9c130(v113);
            }
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    v114 = a1->f0x8_64;
    if (v114 != 0) {
        sub_144d9c130(v114);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
