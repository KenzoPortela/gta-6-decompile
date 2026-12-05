#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143643930.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140092750.h"
#include "unsorted/14017c310.h"
#include "unsorted/14027f120.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/1410c0c00.h"
#include "unsorted/14112f200.h"
#include "unsorted/141fd7460.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1436438b0.h"
#include "unsorted/143644590.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"

void class_14647def0::vf4()
{
    struct s_143643930_32 *v1;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143643930_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        if (*(uint64_u *)(this->f0x8_64 + 16) != 0) {
            sub_143643a30(this);
            sub_1436443d0(this, v1);
            local_18 = 0;
            local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_143644490)), 0, &local_18)));
            sub_1410c0d70(((void *)(this->f0x10_64)), &local_20, 0, ((uint64_t)(&local_18)));
        }
    }
    return;
}

void class_14647def0::vf6()
{
    struct s_1436439b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1436439b0_32 *)this->f0x8_64;
    if (v1->f0x3d_8 != 1) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    sub_1436439f0(((struct s_141fd7460_1 *)(v1)), v2, this->f0x40_32); return;
}

void sub_1436439f0(struct s_1436439f0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint32_t local_c;

    local_c = as_u32(a3);
    v1 = sub_144e6ea40(a2);
    if (v1 != 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        sub_14017c310(v2, a1->f0x48_32, &local_c, a1->f0x4c_16);
    }
    return;
}

void sub_143643a30(struct class_14647def0 *a1)
{
    struct s_143643a30_32 *v1;
    void *v2, *v9, *v14, *v23, *v33, *v50, *v60, *v81, *v83, *v86, *v96, *v113, *v123;
    struct s_143643a30_33 *v3;
    uint32_t v4, v7, v8, v10, v12, v13, v16, v17, v18, v19, v26, v28, v30, v32, v34, v36, v38, v39, v53,
        v55, v57, v59, v61, v63, v65, v66, v77, v79, v82, v89, v91, v93, v95, v97, v99, v101, v102, v116,
        v118, v120, v122, v124, v126, v128, v129, v139;
    uint64_t v5, v21, v25, v27, v29, v31, v35, v37, v40, v41, v44, v45, v48, v52, v54, v56, v58, v62,
        v64, v67, v68, v71, v72, v75, v78, v84, v88, v90, v92, v94, v98, v100, v103, v104, v107, v108,
        v111, v115, v117, v119, v121, v125, v127, v130, v131, v134, v135, v138;
    struct s_143643a30_34 *v6;
    uint128_t v11, v15;
    bool v20;
    uint16_t v22, v49, v85, v112;
    struct s_143643a30_38 *v24;
    int32_t v42, v43, v69, v70, v105, v106, v132, v133;
    int64_t v46, v47, v73, v74, v109, v110, v136, v137;
    struct s_143643a30_44 *v51;
    struct s_143643a30_47 *v76;
    struct s_140c05810_0 *v80;
    struct s_143643a30_52 *v87;
    struct s_143643a30_58 *v114;
    struct class_14647def0 *v140;
    float v141;
    uint8_t local_98[88];

    v1 = (struct s_143643a30_32 *)a1->f0x8_64;
    a1->f0x30_64 = 0x3f80000000000000;
    if (v1->f0x20_16 == 0 && v1->f0x30_16 == 0) {
        return;
    }
    *(ptr_u *)&local_98[40] = a1;
    v2 = (void *)a1->f0x10_64;
    *(ptr_u *)&local_98[24] = v1;
    v3 = (struct s_143643a30_33 *)sub_14112f700(v2);
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = v3->f0x8_64;
        *(uint64_u *)&local_98[56] = ((uint64_t)v4 << 4) + v5;
        do {
            v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v7 = v6->f0x20_32;
            if (v7 == 0) {
                v8 = 0xffffffff;
                v9 = (void *)v6->f0x28_64;
            } else {
                v10 = *(uint32_u *)v5;
                v9 = (void *)v6->f0x28_64;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v7 - 1);
                    v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) == v10) {
                                v8 = v18 | (v13 << 4);
                                goto break_b14;
                            }
                            v19 = (v17 - 1) & v17;
                            v17 = v19;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        v8 = 0xffffffff;
                        break;
                    }
                    v12 = v13 + 1;
                }
            }
        break_b14:
            *(uint64_u *)&local_98[64] = v5;
            v20 = v8 == -1;
            v21 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v20 ? 0 : (v20 ? 0 : ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v9) + 16) + 4)), ((void *)(v5 + 8)))));
            *(uint64_u *)&local_98[48] = v21;
            if (v21 == 0) goto continue_b59;
            v22 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 32);
            if (v22 != 0) {
                v23 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 24);
                *(ptr_u *)&local_98[32] = ((char *)(v23)) + ((uint64_t)v22 << 2);
                do {
                    v24 = ((struct s_140014650_34 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                    v25 = (uint64_t)v24->f0x1c_32 & 0x7fffffff;
                    if (v25 == 0) goto continue_b34;
                    v26 = *(uint32_u *)v23;
                    *(ptr_u *)&local_98[16] = v23;
                    *(ptr_u *)&local_98[8] = v24;
                    v27 = 0;
                    v28 = 0;
                    v29 = 0;
                    do {
                        v30 = (int32_t)(v27 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v27 & 0x1f);
                        if ((v30 & v28) == 0) {
                            v31 = v24->f0x20_64;
                            v32 = v30 | v28;
                            v33 = (void *)((v31 != 1 ? v31 + (uint64_t)&v24->f0x20_64 : 0) + v29);
                            if (*(uint32_u *)(((char *)(v33)) + 64) == 0x7ea9dfc4) {
                                sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v33)), 0x7ea9dfc4));
                                if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v26) != 0) break;
                            }
                        } else {
                            v32 = v28;
                        }
                        v29 = v29 + 80;
                        v27 = (uint32_t)v27 + 1;
                        v28 = v32;
                    } while ((v25 << 4) + (v25 << 6) != v29);
                    v34 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v34 == 0) {
                        v23 = *(ptr_u *)&local_98[16];
                        goto continue_b34;
                    }
                    v35 = 0;
                    v36 = 0;
                    v37 = 64;
                    for (;;) {
                        v38 = (int32_t)(v35 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                        if ((v38 & v36) == 0) {
                            v39 = v38 | v36;
                            v40 = v24->f0x20_64;
                            v41 = (v40 != 1 ? v40 + (uint64_t)&v24->f0x20_64 : 0) + v37;
                            if (*(uint32_u *)v41 != 0x7ea9dfc4) goto continue_b30;
                            sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v41 - 64)), 0x7ea9dfc4));
                            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v26) != 0) {
                                v42 = v35;
                                break;
                            }
                        } else {
                            v39 = v36;
                        }
                    continue_b30:
                        v35 = v35 + 1;
                        if (v34 == v35) {
                            v42 = v34;
                            break;
                        }
                        v36 = v39;
                        v37 = v37 + 80;
                    }
                    v23 = *(ptr_u *)&local_98[16];
                    v43 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v42 >= v43) goto continue_b34;
                    v44 = v24->f0x20_64;
                    v45 = v44 + (uint64_t)&v24->f0x20_64;
                    if (((v45 == 0) | (v44 == 1)) == 0) {
                        v46 = v42;
                        v47 = v46 / (uint32_t)v43;
                        if ((int32_t)v47 != v47) __trap("de");
                        v48 = *(uint64_u *)&local_98[40] + 48;
                        *(float_u *)v48 = f32_max_x86(*(float_u *)(v45 + (uint64_t)(uint32_t)(v46 % (uint32_t)v43) * 80 + 72), *(float_u *)v48);
                    }
                continue_b34:
                    v23 = ((char *)(v23)) + 4;
                } while ((uint64_t)v23 != *(uint64_u *)&local_98[32]);
            }
            v49 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 48);
            if (v49 == 0) goto continue_b59;
            v50 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 40);
            *(ptr_u *)&local_98[32] = ((char *)(v50)) + ((uint64_t)v49 << 2);
            do {
                v51 = ((struct s_143643a30_44 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                v52 = (uint64_t)v51->f0x1c_32 & 0x7fffffff;
                if (v52 == 0) goto continue_b56;
                v53 = *(uint32_u *)v50;
                *(ptr_u *)&local_98[16] = v50;
                *(ptr_u *)&local_98[8] = v51;
                v54 = 0;
                v55 = 0;
                v56 = 0;
                do {
                    v57 = (int32_t)(v54 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v54 & 0x1f);
                    if ((v57 & v55) == 0) {
                        v58 = v51->f0x20_64;
                        v59 = v57 | v55;
                        v60 = (void *)((v58 != 1 ? v58 + (uint64_t)&v51->f0x20_64 : 0) + v56);
                        if (*(uint32_u *)(((char *)(v60)) + 64) == 0x7ea9dfc4) {
                            sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v60)), 0x7ea9dfc4));
                            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v53) != 0) break;
                        }
                    } else {
                        v59 = v55;
                    }
                    v56 = v56 + 80;
                    v54 = (uint32_t)v54 + 1;
                    v55 = v59;
                } while ((v52 << 4) + (v52 << 6) != v56);
                v61 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                if (v61 == 0) {
                    v50 = *(ptr_u *)&local_98[16];
                    goto continue_b56;
                }
                v62 = 0;
                v63 = 0;
                v64 = 64;
                for (;;) {
                    v65 = (int32_t)(v62 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v62 & 0x1f);
                    if ((v65 & v63) == 0) {
                        v66 = v65 | v63;
                        v67 = v51->f0x20_64;
                        v68 = (v67 != 1 ? v67 + (uint64_t)&v51->f0x20_64 : 0) + v64;
                        if (*(uint32_u *)v68 != 0x7ea9dfc4) goto continue_b52;
                        sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v68 - 64)), 0x7ea9dfc4));
                        if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v53) != 0) {
                            v69 = v62;
                            break;
                        }
                    } else {
                        v66 = v63;
                    }
                continue_b52:
                    v62 = v62 + 1;
                    if (v61 == v62) {
                        v69 = v61;
                        break;
                    }
                    v63 = v66;
                    v64 = v64 + 80;
                }
                v50 = *(ptr_u *)&local_98[16];
                v70 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                if (v69 >= v70) goto continue_b56;
                v71 = v51->f0x20_64;
                v72 = v71 + (uint64_t)&v51->f0x20_64;
                if (((v72 == 0) | (v71 == 1)) == 0) {
                    v73 = v69;
                    v74 = v73 / (uint32_t)v70;
                    if ((int32_t)v74 != v74) __trap("de");
                    v75 = *(uint64_u *)&local_98[40] + 52;
                    *(float_u *)v75 = f32_min_x86(*(float_u *)(v72 + (uint64_t)(uint32_t)(v73 % (uint32_t)v70) * 80 + 72), *(float_u *)v75);
                }
            continue_b56:
                v50 = ((char *)(v50)) + 4;
            } while ((uint64_t)v50 != *(uint64_u *)&local_98[32]);
        continue_b59:
            v5 = *(uint64_u *)&local_98[64] + 16;
        } while (v5 != *(uint64_u *)&local_98[56]);
    }
    v76 = (struct s_143643a30_47 *)sub_143644590(((void *)(*(uint64_u *)(*(uint64_u *)&local_98[40] + 16))));
    v77 = v76->f0x4_32;
    if (v77 != 0) {
        v78 = v76->f0x8_64;
        *(uint64_u *)&local_98[80] = ((uint64_t)v77 << 4) + v78;
        do {
            v79 = *(uint32_u *)v78;
            *(uint64_u *)&local_98[72] = v78;
            v80 = (struct s_140c05810_0 *)sub_140c05930(v79);
            if (v80 == NULL) goto continue_143644388;
            v81 = (void *)sub_140c05810(v80, *(uint32_u *)(*(uint64_u *)&local_98[72] + 8), 1);
            if (v81 == NULL) goto continue_143644388;
            if ((uint32_t)VCALL(v81, 36)(v81)   == 0) goto continue_143644388;
            *(ptr_u *)&local_98[56] = v81;
            v82 = 0;
            for (;;) {
                v83 = *(ptr_u *)v81;
                *(uint32_u *)&local_98[64] = v82;
                v84 = VTCALL(v83, 37)(v81, v82);
                *(uint64_u *)&local_98[48] = v84;
                if (v84 == 0) goto continue_b111;
                v85 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 32);
                if (v85 != 0) {
                    v86 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 24);
                    *(ptr_u *)&local_98[32] = ((char *)(v86)) + ((uint64_t)v85 << 2);
                    do {
                        v87 = ((struct s_143643a30_52 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                        v88 = (uint64_t)v87->f0x1c_32 & 0x7fffffff;
                        if (v88 == 0) goto continue_b86;
                        v89 = *(uint32_u *)v86;
                        *(ptr_u *)&local_98[16] = v86;
                        *(ptr_u *)&local_98[8] = v87;
                        v90 = 0;
                        v91 = 0;
                        v92 = 0;
                        do {
                            v93 = (int32_t)(v90 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v90 & 0x1f);
                            if ((v93 & v91) == 0) {
                                v94 = v87->f0x20_64;
                                v95 = v93 | v91;
                                v96 = (void *)((v94 != 1 ? v94 + (uint64_t)&v87->f0x20_64 : 0) + v92);
                                if (*(uint32_u *)(((char *)(v96)) + 64) == 0x7ea9dfc4) {
                                    sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v96)), 0x7ea9dfc4));
                                    if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v89) != 0) break;
                                }
                            } else {
                                v95 = v91;
                            }
                            v92 = v92 + 80;
                            v90 = (uint32_t)v90 + 1;
                            v91 = v95;
                        } while ((v88 << 4) + (v88 << 6) != v92);
                        v97 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                        if (v97 == 0) {
                            v86 = *(ptr_u *)&local_98[16];
                            goto continue_b86;
                        }
                        v98 = 0;
                        v99 = 0;
                        v100 = 64;
                        for (;;) {
                            v101 = (int32_t)(v98 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v98 & 0x1f);
                            if ((v101 & v99) == 0) {
                                v102 = v101 | v99;
                                v103 = v87->f0x20_64;
                                v104 = (v103 != 1 ? v103 + (uint64_t)&v87->f0x20_64 : 0) + v100;
                                if (*(uint32_u *)v104 != 0x7ea9dfc4) goto continue_b82;
                                sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v104 - 64)), 0x7ea9dfc4));
                                if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v89) != 0) {
                                    v105 = v98;
                                    break;
                                }
                            } else {
                                v102 = v99;
                            }
                        continue_b82:
                            v98 = v98 + 1;
                            if (v97 == v98) {
                                v105 = v97;
                                break;
                            }
                            v99 = v102;
                            v100 = v100 + 80;
                        }
                        v86 = *(ptr_u *)&local_98[16];
                        v106 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                        if (v105 >= v106) goto continue_b86;
                        v107 = v87->f0x20_64;
                        v108 = v107 + (uint64_t)&v87->f0x20_64;
                        if (((v108 == 0) | (v107 == 1)) == 0) {
                            v109 = v105;
                            v110 = v109 / (uint32_t)v106;
                            if ((int32_t)v110 != v110) __trap("de");
                            v111 = *(uint64_u *)&local_98[40] + 48;
                            *(float_u *)v111 = f32_max_x86(*(float_u *)(v108 + (uint64_t)(uint32_t)(v109 % (uint32_t)v106) * 80 + 72), *(float_u *)v111);
                        }
                    continue_b86:
                        v86 = ((char *)(v86)) + 4;
                    } while ((uint64_t)v86 != *(uint64_u *)&local_98[32]);
                }
                v112 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 48);
                if (v112 == 0) goto continue_b111;
                v113 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 40);
                *(ptr_u *)&local_98[32] = ((char *)(v113)) + ((uint64_t)v112 << 2);
                do {
                    v114 = ((struct s_143643a30_58 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                    v115 = (uint64_t)v114->f0x1c_32 & 0x7fffffff;
                    if (v115 == 0) goto continue_b108;
                    v116 = *(uint32_u *)v113;
                    *(ptr_u *)&local_98[16] = v113;
                    *(ptr_u *)&local_98[8] = v114;
                    v117 = 0;
                    v118 = 0;
                    v119 = 0;
                    do {
                        v120 = (int32_t)(v117 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v117 & 0x1f);
                        if ((v120 & v118) == 0) {
                            v121 = v114->f0x20_64;
                            v122 = v120 | v118;
                            v123 = (void *)((v121 != 1 ? v121 + (uint64_t)&v114->f0x20_64 : 0) + v119);
                            if (*(uint32_u *)(((char *)(v123)) + 64) == 0x7ea9dfc4) {
                                sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v123)), 0x7ea9dfc4));
                                if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v116) != 0) break;
                            }
                        } else {
                            v122 = v118;
                        }
                        v119 = v119 + 80;
                        v117 = (uint32_t)v117 + 1;
                        v118 = v122;
                    } while ((v115 << 4) + (v115 << 6) != v119);
                    v124 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v124 == 0) {
                        v113 = *(ptr_u *)&local_98[16];
                        goto continue_b108;
                    }
                    v125 = 0;
                    v126 = 0;
                    v127 = 64;
                    for (;;) {
                        v128 = (int32_t)(v125 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v125 & 0x1f);
                        if ((v128 & v126) == 0) {
                            v129 = v128 | v126;
                            v130 = v114->f0x20_64;
                            v131 = (v130 != 1 ? v130 + (uint64_t)&v114->f0x20_64 : 0) + v127;
                            if (*(uint32_u *)v131 != 0x7ea9dfc4) goto continue_b104;
                            sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v131 - 64)), 0x7ea9dfc4));
                            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v116) != 0) {
                                v132 = v125;
                                break;
                            }
                        } else {
                            v129 = v126;
                        }
                    continue_b104:
                        v125 = v125 + 1;
                        if (v124 == v125) {
                            v132 = v124;
                            break;
                        }
                        v126 = v129;
                        v127 = v127 + 80;
                    }
                    v113 = *(ptr_u *)&local_98[16];
                    v133 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v132 >= v133) goto continue_b108;
                    v134 = v114->f0x20_64;
                    v135 = v134 + (uint64_t)&v114->f0x20_64;
                    if (((v135 == 0) | (v134 == 1)) == 0) {
                        v136 = v132;
                        v137 = v136 / (uint32_t)v133;
                        if ((int32_t)v137 != v137) __trap("de");
                        v138 = *(uint64_u *)&local_98[40] + 52;
                        *(float_u *)v138 = f32_min_x86(*(float_u *)(v135 + (uint64_t)(uint32_t)(v136 % (uint32_t)v133) * 80 + 72), *(float_u *)v138);
                    }
                continue_b108:
                    v113 = ((char *)(v113)) + 4;
                } while ((uint64_t)v113 != *(uint64_u *)&local_98[32]);
            continue_b111:
                v81 = *(ptr_u *)&local_98[56];
                v139 = *(uint32_u *)&local_98[64] + 1;
                if (v139 < (uint32_t)VCALL(v81, 36)(v81)) {
                    v82 = v139;
                } else {
                    break;
                }
            }
        continue_143644388:
            v78 = *(uint64_u *)&local_98[72] + 16;
        } while (v78 != *(uint64_u *)&local_98[80]);
    }
    v140 = ((struct class_14647def0 *)(*(ptr_u *)&local_98[40]));
    v141 = v140->f0x34_f32;
    if (!(v141 > v140->f0x30_f32)) {
        v140->f0x30_f32 = v141;
    }
    return;
}

float sub_1436443d0(struct class_14647def0 *a1, struct s_1436443d0_1 *a2)
{
    struct s_1436443d0_32 *v1;
    uint32_t v2, v3, v10;
    uint64_t v4, v7;
    float v5, v9;
    struct s_14027f120_0 *v6;
    uint128_t v8;

    v1 = (struct s_1436443d0_32 *)a1->f0x8_64;
    v2 = v1->f0x40_32;
    a1->f0x40_32 = v2;
    v3 = v1->f0x38_32;
    a1->f0x3c_32 = v3;
    if (v1->f0x3c_8 != 1) {
        return as_f32(v2);
    }
    v4 = sub_144e6ea40(a2->f0x9c_32);
    if (v4 == 0) {
        v5 = as_f32(v3);
    } else {
        v6 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v4)));
        v7 = v1->f0x48_32;
        a1->f0x3c_32 = 0;
        sub_14027f120(v6, v7, ((char *)((void *)a1)) + 60);
        v5 = a1->f0x3c_f32;
    }
    if (v5 != 0.0f) {
        if (v5 != 1.0f) {
            v8 = *(uint32_u *)&g_14abbef4c;
            v9 = v5 + as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f == a1->f0x40_f32), 0, 32), v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
            a1->f0x3c_f32 = v9;
            v10 = as_u32(v9);
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    return as_f32(v10);
}

int32_t sub_143644490(struct s_143644490_0 *a1)
{
    uint64_t rsi;
    struct s_143644490_32 *v1;
    struct s_143644490_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v9;
    float v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_24;

    v1 = (struct s_143644490_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v2 = (struct s_143644490_33 *)a1->f0x8_64;
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    local_24 = a1->f0x38_32;
    v4 = VCALL(v3, 1)(v3, a1, &local_24);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0) {
        return v5;
    }
    v6 = a1->f0x30_f32;
    if (v6 != 0.0f) {
        v7 = v6;
    } else {
        v8 = a1->f0x38_f32;
        if (v8 != 0.0f) {
            v7 = v6;
        } else {
            v9 = local_24;
            a1->f0x30_32 = v9;
            v7 = as_f32(v9);
        }
    }
    v10 = a1->f0x34_f32;
    if (v10 > v7) {
        v11 = as_f32(local_24);
        v12 = a1->f0x3c_f32;
        v13 = (v11 - v7) / (v10 - v7);
        v14 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32))), a1->f0x40_f32 - v12, v12);
        a1->f0x44_f32 = v14;
        a1->f0x38_f32 = v11;
        sub_1436439f0(((struct s_141fd7460_1 *)(a1->f0x8_64)), v1->f0x9c_32, v14);
        if (v2->f0x44_8 != 1) {
            return v5;
        }
        v15 = a1->f0x44_f32;
        v16 = a1->f0x40_f32;
        if (v15 != v16) {
            return v5;
        }
    }
    return 0;
}
