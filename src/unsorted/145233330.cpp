#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145233330.h"
#include "unsorted/140003340.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fef20.h"
#include "unsorted/14016d020.h"
#include "unsorted/140399ff0.h"
#include "unsorted/14039a000.h"
#include "unsorted/14039a010.h"
#include "unsorted/14039a070.h"
#include "unsorted/14039a0a0.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e96700.h"
#include "unsorted/144ea5ef0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

void *sub_145233330(struct s_145233330_0 *a1, struct s_145233330_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v4, v7, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v36, v38, v39, v41, v42, v43,
        v44, v47, v48, v50, v53, v54, v56, v57, v58, v59, v60, v77, v80, v84, v86, v87, v96, v97, v99,
        v100, v102, v103, v105, v112, v113;
    uint64_t v2, v5, v6, v16, v22, v23, v25, v28, v32, v34, v35, v55, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v71, v74, v75, v76, v78, v79, v81, v88, v89, v106;
    void *v3, *v11, *v24, *v30, *v33, *v40, *v45, *v49, *v51, *v52, *v70, *v72, *v73, *v82, *v90, *v91,
        *v92, *v101, *v108, *v109, *v114, *v115;
    uint128_t v8, v12, v46, v83, v85;
    uint8_t v26, v37, v93;
    struct s_145233330_32 *v27;
    struct s_145233330_33 *v29;
    struct s_145233330_34 *v31;
    struct s_145233330_40 *v94;
    struct s_145233330_42 *v95;
    struct s_145233330_41 *v98;
    struct s_145233330_35 *v104;
    struct s_145233330_37 *v107;
    struct s_145233330_38 *v110;
    struct s_145233330_39 *v111;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d9[49];
    uint8_t local_a4[12];
    uint8_t local_98[32];

    v1 = a1->f0x480_32;
    *(ptr_u *)&local_d9[17] = a4;
    v2 = a3;
    if (v1 == 0) {
        v3 = (void *)a1->f0x488_64;
        v4 = v1 << 4;
    } else {
        v3 = (void *)a1->f0x488_64;
        v5 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v2 ^ v5)) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = ((char *)(v3)) + (uint64_t)v10 * 656;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                local_e0 = v2;
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    *(uint32_u *)&local_d9[9] = v14;
                    v16 = (uint64_t)v11 + 16 + (uint64_t)v15 * 40;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v16, *(uint32_u *)(v16 + 8), a2, v2) != 0) {
                        v17 = v15 | (v10 << 4);
                        if (v17 == -1) {
                            v2 = local_e0;
                            v4 = v1 << 4;
                            goto L_b5;
                        }
                        v2 = local_e0;
                        v18 = v1 << 4;
                        if (v17 == v18) {
                            v4 = v17;
                            goto L_b5;
                        }
                        v4 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) goto L_b5;
                            v19 = v4 + 1;
                            if (v18 == v19) {
                                v4 = v18;
                                goto L_b5;
                            }
                            v4 = v19;
                        }
                    }
                    v20 = *(uint32_u *)&local_d9[9];
                    v2 = local_e0;
                    v21 = (v20 - 1) & v20;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v4 = v1 << 4;
    }
L_b5:
    v22 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v22 == (uint64_t)(v1 & 0xfffffff) * 656) {
        v23 = (uint32_t)v2;
        sub_145233c40(a2, local_a4);
        if (*(uint32_u *)local_a4 != 1) {
            return (void *)a2;
        }
        v24 = (void *)a1->f0x490_64;
        v25 = VCALL(v24, 3)(v24, __noarg, __noarg, v2);
        if (v25 == 0) {
            return (void *)a2;
        }
        v26 = *(uint8_t *)(v25 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v26 == 255) {
            return (void *)a2;
        }
        v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + ((uint64_t)v26 << 3) + 16)));
        if (v27 == NULL) {
            return (void *)a2;
        }
        v28 = v27->f0x20_64;
        if (v28 == 0) {
            return (void *)a2;
        }
        v29 = (struct s_145233330_33 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0648)));
        if (v29 == NULL) {
            v29 = (struct s_145233330_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 136, 16);
        }
        ((struct class_146209118 *)((struct class_146209118 *)v29))->ctor_14();
        v29->f0x10_32 = 0;
        v29->f0x18_64 = 0;
        v29->f0x0_64 = (uint64_t)&g_14669ee68;
        ((struct class_146209118 *)((struct class_146209118 *)&v29->f0x20_64))->ctor_14();
        v30 = ((char *)((void *)v29)) + 56;
        v29->f0x20_64 = (uint64_t)&g_14669ee78;
        v29->f0x30_64 = 0;
        ((struct class_1465a3018 *)((struct class_1465a3018 *)v30))->ctor(((struct s_140055dd0_32 *)(a2)));
        v29->f0x68_64 = (uint64_t)&v29->f0x20_64;
        v29->f0x30_64 = (uint64_t)v29;
        *(ptr_u *)&local_d9[9] = v30;
        v29->f0x0_64 = (uint64_t)&g_1465e8fb0;
        sub_14039a070(((struct class_1465a28c8 *)(v30)));
        v29->f0x10_32 = v29->f0x10_32 + 1;
        v31 = (struct s_145233330_34 *)v29->f0x18_64;
        if (v31 != NULL) {
            v31->f0x10_32 = v31->f0x10_32 + 1;
        }
        v32 = *(uint64_u *)&local_d9[17];
        *(ptr_u *)&local_d9[41] = v29;
        ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_98))->ctor(((void *)(v32)), ((void *)(v28)));
        sub_14039a2e0(local_d9, ((struct s_1400525e0_35 *)(*(uint64_u *)&local_d9[9])), ((struct class_1465e85b0 *)(local_98)));
        if (*(uint8_t *)local_d9 != 1) {
            v33 = ((char *)((void *)v29)) + 16;
        } else {
            *(ptr_u *)&local_d9[17] = ((char *)((void *)v29)) + 16;
            v34 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ v23) * 0x9ddfea08eb382d69;
            v35 = ((v34 >> 47) ^ (v23 ^ v34)) * 0x9ddfea08eb382d69;
            v36 = ((v35 >> 47) ^ v35) * 0x9ddfea08eb382d69;
            v37 = (uint8_t)v36 & 0x7f;
            v38 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
            for (;;) {
                v39 = a1->f0x480_32;
                v40 = (void *)a1->f0x488_64;
                if (v39 == 0) {
                    v41 = 0;
                    v42 = 0;
                } else {
                    v43 = v36 >> 7;
                    for (;;) {
                        v44 = v43 & (v39 - 1);
                        v45 = ((char *)(v40)) + (uint64_t)v44 * 656;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            *(ptr_u *)&local_d9[1] = v40;
                            local_e4 = v38;
                            *(ptr_u *)&local_d9[25] = v45;
                            *(ptr_u *)&local_a4[4] = ((char *)(v45)) + 16;
                            v48 = (uint16_t)v47;
                            for (;;) {
                                v49 = *(ptr_u *)&local_a4[4];
                                v50 = ctz32(v48);
                                *(uint32_u *)&local_d9[33] = v48;
                                v51 = ((char *)(v49)) + (uint64_t)v50 * 40;
                                if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v51, *(uint32_u *)(((char *)(v51)) + 8), a2, (uint32_t)v2) != 0) {
                                    a2 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_d9[9]));
                                    v33 = *(ptr_u *)&local_d9[17];
                                    v52 = *(ptr_u *)&local_d9[1];
                                    v53 = v39 << 4;
                                    v54 = v50 | (v44 << 4);
                                    if (v54 == v53) goto L_b39;
                                    v55 = v54;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)((uint32_t)v55 >> 4) * 656 + ((uint32_t)v55 & 0xf)))) goto L_b39;
                                        if (v53 - 1 == (uint32_t)v55) goto L_b39;
                                        v55 = (uint32_t)(v55 + 1);
                                    }
                                }
                                v56 = *(uint32_u *)&local_d9[33];
                                v57 = (v56 - 1) & v56;
                                if (v57 == 0) {
                                    v38 = local_e4;
                                    v45 = *(ptr_u *)&local_d9[25];
                                    v40 = *(ptr_u *)&local_d9[1];
                                    break;
                                }
                                v48 = v57;
                            }
                        }
                        v58 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v58 != 0) break;
                        v43 = v44 + 1;
                    }
                    v59 = a1->f0x484_32;
                    if (v59 != v39 * 1392 / 100) break;
                    v41 = v59;
                    v42 = v39;
                }
                v60 = v41 << 1;
                local_e4 = v38;
                *(ptr_u *)&local_d9[1] = v40;
                v61 = mulhi_u64((uint64_t)(v60 > 16 ? v60 : 16) * 100 + 86, 0x2f149902f149903) - 1;
                v62 = (v61 >> 1) | v61;
                v63 = (v62 >> 2) | v62;
                v64 = (v63 >> 4) | v63;
                v65 = (v64 >> 8) | v64;
                v66 = ((v65 >> 16) | v65) + 1;
                v67 = (v66 >> 4) * 656;
                v68 = sub_144d9c140(16, v67);
                a1->f0x488_64 = v68;
                a1->f0x480_32 = (uint32_t)(v66 >> 4);
                v69 = 0;
                do {
                    *(uint64_u *)(v68 + v69) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v68 + v69))) + 8) = 0x8080808080808080;
                    v69 = v69 + 656;
                } while (v67 != v69);
                if (v42 != 0) {
                    v70 = *(ptr_u *)&local_d9[1];
                    *(ptr_u *)&local_d9[33] = ((char *)(v70)) + (uint64_t)v42 * 656;
                    for (;;) {
                        *(ptr_u *)&local_d9[25] = ((char *)(v70)) + 16;
                        v71 = 0;
                        do {
                            v72 = ((char *)(v70)) + v71;
                            if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b67;
                            v73 = (void *)a1->f0x488_64;
                            v74 = v71 * 40;
                            v75 = *(uint64_u *)&local_d9[25] + v74;
                            v76 = *(uint32_u *)(v75 + 8);
                            v77 = a1->f0x480_32 - 1;
                            v78 = ((*(uint64_u *)v75 + 0x651e95c4d06fbfb1) ^ v76) * 0x9ddfea08eb382d69;
                            v79 = ((v78 >> 47) ^ (v76 ^ v78)) * 0x9ddfea08eb382d69;
                            v80 = ((v79 >> 47) ^ v79) * 0x9ddfea08eb382d69;
                            v81 = (v80 >> 7) & v77;
                            v82 = ((char *)(v73)) + v81 * 656;
                            v83 = *(uint128_t *)v82;
                            v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                            if (v84 == 0) {
                                for (;;) {
                                    v81 = ((uint32_t)v81 + 1) & v77;
                                    v82 = ((char *)(v73)) + v81 * 656;
                                    v85 = *(uint128_t *)v82;
                                    v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                    if (v86 != 0) {
                                        v87 = v86;
                                        break;
                                    }
                                }
                            } else {
                                v87 = v84;
                            }
                            v88 = *(uint64_u *)&local_d9[25] + v74;
                            v89 = ctz32(v87);
                            *(uint8_t *)(((char *)(v82)) + v89) = (uint8_t)v80 & 0x7f;
                            v90 = ((char *)(v82)) + v89 * 40;
                            *(uint128_u *)(((char *)(v90)) + 16) = *(uint128_u *)v88;
                            v91 = (void *)(v88 + 16);
                            *(uint128_u *)(((char *)(v90)) + 32) = *(uint128_u *)v91;
                            *(uint128_u *)v91 = 0;
                            v92 = ((char *)(v90)) + 48;
                            v93 = (*(uint8_t *)v92 & 0xfe) | (*(uint8_t *)(v88 + 32) & 1);
                            *(uint8_t *)v92 = v93;
                            *(uint8_t *)v72 = 128;
                            v94 = ((struct s_145233330_40 *)(*(ptr_u *)(v88 + 24)));
                            if (v94 != NULL) {
                                v95 = (struct s_145233330_42 *)v94->f0x18_64;
                                v96 = v94->f0x10_32;
                                v94->f0x10_32 = v96 - 1;
                                if (v96 == 1) {
                                    VCALL(v94, 0)(v94, 1, v93, v77);
                                }
                                if (v95 != NULL) {
                                    v97 = v95->f0x10_32;
                                    v95->f0x10_32 = v97 - 1;
                                    if (v97 == 1) {
                                        VCALL(v95, 0)(v95, 1);
                                    }
                                }
                            }
                            v98 = ((struct s_1400193b0_32 *)(*(ptr_u *)v91));
                            if (v98 != NULL) {
                                sub_144dd1d70(((struct s_1403b4f50_33 *)(v98->f0x30_64)));
                            }
                        continue_b67:
                            v71 = v71 + 1;
                        } while (v71 != 16);
                        v70 = ((char *)(v70)) + 656;
                        if ((uint64_t)v70 == *(uint64_u *)&local_d9[33]) break;
                    }
                }
                if (*(uint64_u *)&local_d9[1] == 0) {
                    v38 = local_e4;
                } else {
                    sub_144d9c130(*(uint64_u *)&local_d9[1]);
                    v38 = local_e4;
                }
            }
            v99 = ctz32(v58);
            *(uint8_t *)(((char *)(v45)) + v99) = v38;
            a1->f0x484_32 = a1->f0x484_32 + 1;
            v100 = (v44 << 4) | v99;
            v101 = (void *)a1->f0x488_64;
            v102 = a1->f0x480_32 << 4;
            if (v100 == v102) {
                v103 = v100;
                v104 = ((struct s_145233330_35 *)(*(ptr_u *)&local_d9[41]));
                v33 = *(ptr_u *)&local_d9[17];
            } else {
                v104 = ((struct s_145233330_35 *)(*(ptr_u *)&local_d9[41]));
                v33 = *(ptr_u *)&local_d9[17];
                v103 = v100;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)(v103 >> 4) * 656 + (v103 & 0xf)))) break;
                    v105 = v103 + 1;
                    if (v102 == v105) {
                        v103 = v102;
                        break;
                    }
                    v103 = v105;
                }
            }
            v106 = (uint64_t)v101 + (uint64_t)(v103 >> 4) * 656 + (uint64_t)(v103 & 0xf) * 40;
            *(ptr_u *)(v106 + 16) = a2;
            *(uint32_u *)(v106 + 24) = v2;
            *(ptr_u *)(v106 + 32) = a2;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(a2->f0x30_64 + 16))));
            *(ptr_u *)(v106 + 40) = v104;
            v104->f0x10_32 = v104->f0x10_32 + 1;
            v107 = (struct s_145233330_37 *)v104->f0x18_64;
            if (v107 != NULL) {
                v107->f0x10_32 = v107->f0x10_32 + 1;
                v108 = (void *)(v106 + 48);
                *(uint8_t *)v108 = *(uint8_t *)v108 | 1;
                a2 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_d9[9]));
            } else {
                v109 = (void *)(v106 + 48);
                *(uint8_t *)v109 = *(uint8_t *)v109 | 1;
                a2 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_d9[9]));
            }
        }
    L_b39:
        v110 = ((struct s_145233330_38 *)(*(ptr_u *)&local_d9[41]));
        v111 = (struct s_145233330_39 *)v110->f0x18_64;
        v112 = *(uint32_u *)v33;
        *(uint32_u *)v33 = v112 - 1;
        if (v112 == 1) {
            VCALL(v110, 0)(v110, 1);
        }
        if (v111 == NULL) {
            return (void *)a2;
        }
        v113 = v111->f0x10_32;
        v111->f0x10_32 = v113 - 1;
        if (v113 == 1) {
            VCALL(v111, 0)(v111, 1);
        }
        return (void *)a2;
    }
    v114 = ((char *)(v3)) + (v22 + 16);
    v115 = ((char *)(v114)) + 32;
    *(uint8_t *)v115 = *(uint8_t *)v115 | 1;
    a2 = (struct s_145233330_1 *)(*(uint64_u *)(((char *)(v114)) + 24) + 56);
    return (void *)a2;
}

void sub_145233c40(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_c;

    sub_140399ff0(a1, &local_c);
    *(uint32_u *)a2 = (uint32_t)sub_14039a000(local_c);
    return;
}
