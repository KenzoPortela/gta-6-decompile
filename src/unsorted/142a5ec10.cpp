#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a5ec10.h"
#include "unsorted/140096e60.h"
#include "unsorted/140118560.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140b1fe60.h"
#include "unsorted/140d1a020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"
#include "unsorted/1456c7de0.h"
#include "unsorted/145943db0.h"
#include "unsorted/145aa24d0.h"

void sub_142a5ec10(struct s_142a5ec10_0 *a1)
{
    struct s_140b1fe60_0 *v1;
    struct s_142a5ec10_34 *v2;
    uint16_t v3, v62;
    uint64_t v4, v23, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v50, v53, v57, v61, v65,
        v66, v67, v84, v95, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v112, v115,
        v119, v123, v124;
    struct s_142a5ec10_35 *v5;
    uint32_t v6, v9, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v30, v31,
        v32, v35, v51, v52, v56, v69, v70, v72, v73, v74, v75, v76, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v89, v91, v92, v93, v94, v98, v113, v114, v118;
    uint8_t v7;
    uint128_t v8, v17, v55, v78, v117;
    void *v11, *v16, *v29, *v34, *v45, *v46, *v48, *v49, *v54, *v58, *v59, *v60, *v63, *v64, *v68, *v71,
        *v77, *v90, *v96, *v108, *v110, *v111, *v116, *v120, *v121, *v122;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[30];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88;

    v1 = ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1920));
    if ((uint8_t)sub_14530d6f0(v1) != 0) {
        return;
    }
    sub_145aa24d0(a1, ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1888)), ((uint64_t)("_text")), v1);
    v2 = ((struct s_142a5ec10_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32)));
    local_f0 = (uint64_t)v2;
    v3 = v2->f0xa8_16;
    *(uint64_u *)&local_b8[16] = v3;
    if (v3 == 0) {
        return;
    }
    local_f8 = (uint64_t)v1;
    v4 = 0;
    do {
        v5 = (struct s_142a5ec10_35 *)local_f0;
        *(uint64_u *)&local_b8[24] = v4;
        v6 = *(uint32_u *)(v5->f0xa0_64 + v4 * 12);
        local_88 = 0;
        sub_1456c7de0(&local_88, ((void *)("%u")), v6);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b8))->ctor();
        *(ptr_u *)local_b8 = (void *)&g_14658ff50;
        sub_140b1fe60(v1, ((struct s_14052fd40_0 *)(local_b8)), ((uint64_t)(&local_88)), 2);
        local_10c = v6;
        v7 = (uint8_t)v6 & 0x7f;
        local_104 = v6 >> 7;
        local_108 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        v8 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = a1->f0x790_32;
            v11 = (void *)a1->f0x798_64;
            if (v10 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = local_104;
                for (;;) {
                    v15 = v14 & (v10 - 1);
                    v16 = ((char *)(v11)) + (uint64_t)v15 * 400;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v8));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + 16 + (uint64_t)v20 * 24) != v9) goto continue_142a5edb6;
                            v21 = v10 << 4;
                            v22 = v20 | (v15 << 4);
                            if (v22 == v21) goto break_b40;
                            v23 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v23 >> 4) * 400 + ((uint32_t)v23 & 0xf)))) goto break_b40;
                                if (v21 - 1 == (uint32_t)v23) goto break_b40;
                                v23 = (uint32_t)(v23 + 1);
                            }
                        continue_142a5edb6:
                            v24 = (v19 - 1) & v19;
                            v19 = v24;
                        } while (v19 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v25 != 0) break;
                    v14 = v15 + 1;
                }
                v26 = a1->f0x794_32;
                if (v26 != v10 * 1392 / 100) {
                    v27 = ctz32(v25);
                    v28 = (v15 << 4) | v27;
                    *(uint8_t *)(((char *)(v16)) + v27) = local_108;
                    a1->f0x794_32 = a1->f0x794_32 + 1;
                    v29 = (void *)a1->f0x798_64;
                    v30 = a1->f0x790_32 << 4;
                    if (v28 == v30) {
                        v31 = v28;
                    } else {
                        v31 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) break;
                            v32 = v31 + 1;
                            if (v30 == v32) {
                                v31 = v30;
                                break;
                            }
                            v31 = v32;
                        }
                    }
                    v33 = (uint64_t)v29 + (uint64_t)(v31 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                    v34 = (void *)(v33 + 24);
                    *(uint32_u *)(v33 + 16) = v9;
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v34))->ctor_2(*(uint64_u *)&local_b8[8]);
                    *(ptr_u *)v34 = (void *)&g_14658ff50;
                    break;
                }
                v12 = v26;
                v13 = v10;
            }
            v35 = v12 << 1;
            local_100 = (uint64_t)v11;
            v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
            v37 = (v36 >> 1) | v36;
            v38 = (v37 >> 2) | v37;
            v39 = (v38 >> 4) | v38;
            v40 = (v39 >> 8) | v39;
            v41 = ((v40 >> 16) | v40) + 1;
            v42 = (v41 >> 4) * 400;
            sub_144fc9930(local_d8, 0);
            v43 = sub_144d9c140(16, v42);
            sub_144fd9d80(*(uint64_u *)local_d8);
            a1->f0x798_64 = v43;
            a1->f0x790_32 = (uint32_t)(v41 >> 4);
            v44 = 0;
            do {
                *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
                v44 = v44 + 400;
            } while (v42 != v44);
            if (v13 != 0) {
                v45 = (void *)local_100;
                v46 = v45;
                do {
                    v47 = 0;
                    do {
                        v48 = ((char *)(v46)) + v47;
                        if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b22;
                        v49 = (void *)a1->f0x798_64;
                        v50 = (uint64_t)v46 + 16 + v47 * 24;
                        v51 = *(uint32_u *)v50;
                        v52 = a1->f0x790_32 - 1;
                        v53 = (v51 >> 7) & v52;
                        for (;;) {
                            v54 = ((char *)(v49)) + v53 * 400;
                            v55 = *(uint128_t *)v54;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            if (v56 != 0) break;
                            v53 = ((uint32_t)v53 + 1) & v52;
                        }
                        v57 = ctz32(v56);
                        *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v51 & 0x7f;
                        v58 = ((char *)(v54)) + v57 * 24;
                        v59 = ((char *)(v58)) + 24;
                        v60 = (void *)(v50 + 8);
                        *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)v50;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v59))->ctor_4(((struct class_1461ac380 *)(v60)));
                        *(ptr_u *)v59 = (void *)&g_14658ff50;
                        *(uint8_t *)v48 = 128;
                        class_1461ac380__dtor((struct class_1461ac380 *)v60);
                    continue_b22:
                        v47 = v47 + 1;
                    } while (v47 != 16);
                    v46 = ((char *)(v46)) + 400;
                } while ((uint64_t)v46 != (uint64_t)v13 * 400 + (uint64_t)v45);
            }
            sub_144fc9930(local_d8, 0);
            v61 = local_100;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            sub_144fd9d80(*(uint64_u *)local_d8);
            v9 = local_10c;
        }
    break_b40:
        v62 = *(uint16_u *)(local_f0 + 168);
        if (v62 == 0) {
            v63 = NULL;
        } else {
            v64 = *(ptr_u *)(local_f0 + 160);
            v65 = v62;
            v66 = (uint64_t)v64;
            do {
                v67 = v65 >> 1;
                v68 = (void *)(v66 + ((v67 + (v65 & 0xfffffffffffffffe)) << 2));
                v69 = *(uint32_u *)v68;
                v65 = v69 >= v9 ? v67 : ~v67 + v65;
                v66 = v69 < v9 ? (uint64_t)v68 + 12 : v66;
            } while ((int64_t)v65 > 0);
            if (v66 == (uint64_t)v64 + (uint64_t)v62 * 12) {
                v63 = NULL;
            } else if (*(uint32_u *)v66 != v9) {
                v63 = NULL;
            } else {
                v63 = (void *)(v66 + 4);
            }
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_98))->ctor_2(*(uint64_u *)&local_b8[8]);
        *(ptr_u *)local_98 = (void *)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_d8))->ctor_2(*(uint64_u *)&local_98[8]);
        *(ptr_u *)local_d8 = (void *)&g_14658ff50;
        *(ptr_u *)&local_d8[16] = v63;
        *(uint32_u *)&local_d8[24] = 0;
        *(uint16_u *)&local_d8[28] = 0;
        class_1461ac380__dtor((struct class_1461ac380 *)local_98);
        for (;;) {
            v70 = a1->f0x7a0_32;
            v71 = (void *)a1->f0x7a8_64;
            if (v70 == 0) {
                v72 = 0;
                v73 = 0;
            } else {
                v74 = local_10c;
                v75 = v70 - 1;
                v76 = local_104 & v75;
                for (;;) {
                    v77 = ((char *)(v71)) + (uint64_t)v76 * 656;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v8));
                    if (v79 != 0) {
                        v80 = (uint16_t)v79;
                        do {
                            v81 = ctz32(v80);
                            if (*(uint32_u *)(((char *)(v77)) + 16 + (uint64_t)v81 * 40) != v74) goto continue_142a5f1ac;
                            v1 = (struct s_140b1fe60_0 *)local_f8;
                            v82 = v70 << 4;
                            v83 = v81 | (v76 << 4);
                            if (v83 == v82) goto break_b85;
                            v84 = v83;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + (uint64_t)((uint32_t)v84 >> 4) * 656 + ((uint32_t)v84 & 0xf)))) goto break_b85;
                                if (v82 - 1 == (uint32_t)v84) goto break_b85;
                                v84 = (uint32_t)(v84 + 1);
                            }
                        continue_142a5f1ac:
                            v85 = (v80 - 1) & v80;
                            v80 = v85;
                        } while (v80 != 0);
                    }
                    v86 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                    if (v86 != 0) break;
                    v76 = (v76 + 1) & v75;
                }
                v87 = a1->f0x7a4_32;
                if (v87 != v70 * 1392 / 100) {
                    v88 = ctz32(v86);
                    v89 = (v76 << 4) | v88;
                    *(uint8_t *)(((char *)(v77)) + v88) = local_108;
                    a1->f0x7a4_32 = a1->f0x7a4_32 + 1;
                    v90 = (void *)a1->f0x7a8_64;
                    v91 = a1->f0x7a0_32 << 4;
                    if (v89 != v91) {
                        v1 = (struct s_140b1fe60_0 *)local_f8;
                        v92 = local_10c;
                        v93 = v89;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)(v93 >> 4) * 656 + (v93 & 0xf)))) break;
                            v94 = v93 + 1;
                            if (v91 == v94) {
                                v93 = v91;
                                break;
                            }
                            v93 = v94;
                        }
                    } else {
                        v93 = v89;
                        v92 = local_10c;
                        v1 = (struct s_140b1fe60_0 *)local_f8;
                    }
                    v95 = (uint64_t)v90 + (uint64_t)(v93 >> 4) * 656 + (uint64_t)(v93 & 0xf) * 40;
                    v96 = (void *)(v95 + 24);
                    *(uint32_u *)(v95 + 16) = v92;
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v96))->ctor_2(*(uint64_u *)&local_d8[8]);
                    *(ptr_u *)v96 = (void *)&g_14658ff50;
                    v97 = *(uint64_u *)&local_d8[22];
                    *(uint64_u *)(v95 + 40) = *(uint64_u *)&local_d8[16];
                    *(uint64_u *)(v95 + 46) = v97;
                    break;
                }
                v72 = v87;
                v73 = v70;
            }
            v98 = v72 << 1;
            *(ptr_u *)&local_e8[8] = v71;
            v99 = mulhi_u64((uint64_t)(v98 < 17 ? 16 : v98) * 100 + 86, 0x2f149902f149903) - 1;
            v100 = (v99 >> 1) | v99;
            v101 = (v100 >> 2) | v100;
            v102 = (v101 >> 4) | v101;
            v103 = (v102 >> 8) | v102;
            v104 = ((v103 >> 16) | v103) + 1;
            v105 = (v104 >> 4) * 656;
            sub_144fc9930(local_e8, 0);
            v106 = sub_144d9c140(16, v105);
            sub_144fd9d80(*(uint64_u *)local_e8);
            a1->f0x7a8_64 = v106;
            a1->f0x7a0_32 = (uint32_t)(v104 >> 4);
            v107 = 0;
            do {
                *(uint64_u *)(v106 + v107) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v106 + v107))) + 8) = 0x8080808080808080;
                v107 = v107 + 656;
            } while (v105 != v107);
            if (v73 != 0) {
                v108 = *(ptr_u *)&local_e8[8];
                local_100 = (uint64_t)v73 * 656 + (uint64_t)v108;
                do {
                    v109 = 0;
                    do {
                        v110 = ((char *)(v108)) + v109;
                        if (sub_overflow_s8(0, *(uint8_t *)v110)) goto continue_b65;
                        v111 = (void *)a1->f0x7a8_64;
                        v112 = (uint64_t)v108 + 16 + v109 * 40;
                        v113 = *(uint32_u *)v112;
                        v114 = a1->f0x7a0_32 - 1;
                        v115 = (v113 >> 7) & v114;
                        for (;;) {
                            v116 = ((char *)(v111)) + v115 * 656;
                            v117 = *(uint128_t *)v116;
                            v118 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                            if (v118 != 0) break;
                            v115 = ((uint32_t)v115 + 1) & v114;
                        }
                        v119 = ctz32(v118);
                        v120 = (void *)(v112 + 8);
                        *(uint8_t *)(((char *)(v116)) + v119) = (uint8_t)v113 & 0x7f;
                        v121 = ((char *)(v116)) + v119 * 40;
                        v122 = ((char *)(v121)) + 24;
                        *(uint32_u *)(((char *)(v121)) + 16) = *(uint32_u *)v112;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v122))->ctor_4(((struct class_1461ac380 *)(v120)));
                        *(ptr_u *)v122 = (void *)&g_14658ff50;
                        v123 = *(uint64_u *)(v112 + 30);
                        *(uint64_u *)(((char *)(v121)) + 40) = *(uint64_u *)(v112 + 24);
                        *(uint64_u *)(((char *)(v121)) + 46) = v123;
                        *(uint8_t *)v110 = 128;
                        class_1461ac380__dtor((struct class_1461ac380 *)v120);
                    continue_b65:
                        v109 = v109 + 1;
                    } while (v109 != 16);
                    v108 = ((char *)(v108)) + 656;
                } while ((uint64_t)v108 != local_100);
            }
            sub_144fc9930(local_e8, 0);
            v124 = *(uint64_u *)&local_e8[8];
            if (v124 != 0) {
                sub_144d9c130(v124);
            }
            sub_144fd9d80(*(uint64_u *)local_e8);
        }
    break_b85:
        class_1461ac380__dtor((struct class_1461ac380 *)local_d8);
        class_1461ac380__dtor((struct class_1461ac380 *)local_b8);
        v4 = *(uint64_u *)&local_b8[24] + 1;
    } while (v4 != *(uint64_u *)&local_b8[16]);
    return;
}
