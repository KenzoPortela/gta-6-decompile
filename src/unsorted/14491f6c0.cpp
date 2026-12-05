#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491f6c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140075a70.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013e470.h"
#include "unsorted/140168500.h"
#include "unsorted/1401938d0.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/140253860.h"
#include "unsorted/14032b580.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140473180.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1407f4f10.h"
#include "unsorted/1407ffe40.h"
#include "unsorted/140866c90.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140b97d60.h"
#include "unsorted/140b980e0.h"
#include "unsorted/140b98260.h"
#include "unsorted/141011a90.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b26d0.h"
#include "unsorted/1411b2910.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141209190.h"
#include "unsorted/141266040.h"
#include "unsorted/141279b50.h"
#include "unsorted/141346f70.h"
#include "unsorted/141371a30.h"
#include "unsorted/1414508c0.h"
#include "unsorted/1414897c0.h"
#include "unsorted/1415caa50.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/141606b10.h"
#include "unsorted/14166b310.h"
#include "unsorted/1416dcbd0.h"
#include "unsorted/14172c8a0.h"
#include "unsorted/141935620.h"
#include "unsorted/141a0d5d0.h"
#include "unsorted/141abb820.h"
#include "unsorted/141c53f60.h"
#include "unsorted/144366b70.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/1448db240.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f99290.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/145010070.h"
#include "unsorted/145162950.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/14540eb20.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"
#include "unsorted/14578f630.h"
#include "unsorted/145b33c30.h"

void class_14669c4c0::vf9(struct s_14491f6c0_1 *a2)
{
    uint32_t v1, v11, v23, v24;
    struct s_144f62a80_2 *v2;
    void *v3, *v12;
    struct s_14491f6c0_34 *v4;
    struct s_14491f6c0_35 *v5, *v14, *v19, *v21;
    int32_t v6, v13;
    uint64_t v7, v8, v10, v17, v18;
    struct s_14491f6c0_37 *v9;
    struct s_14491f6c0_38 *v15;
    struct s_14491f6c0_36 *v16;
    struct s_14491f6c0_39 *v20;
    uint8_t v22;
    struct s_14491f6c0_41 *v25;
    struct s_14491f6c0_40 *v26;
    uint8_t local_3b98[12];
    uint64_t local_3b88;
    uint8_t local_3b78[15160];

    __chkstk();
    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (this->f0x60_8 != 2) {
            return;
        }
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = (struct s_14491f6c0_34 *)this->f0x20_64;
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v5 = (struct s_14491f6c0_35 *)a2->f0x38_64;
        if (v5 != NULL) {
            for (;;) {
                v6 = a2->f0x8_32;
                if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
                    v7 = 0xffff000000000000;
                } else {
                    v7 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
                }
                v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 40))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
                v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = v9->f0x10_32;
                    v10 = v11 + (v11 == 0);
                }
                sub_140193c00(((uint64_t)(local_3b98)), ((struct s_140193c00_1 *)(&local_3b88)), ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
                v12 = *(ptr_u *)local_3b98;
                if (((uint64_t)0x7f80 >> (VCALL(v12, 52)(v12, *(uint32_u *)&local_3b98[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v13 = a2->f0x14_32;
                    if (v13 >= 1) {
                        v14 = (struct s_14491f6c0_35 *)a2->f0x38_64;
                        v15 = (struct s_14491f6c0_38 *)sub_145165400();
                        v16 = (struct s_14491f6c0_36 *)(v14->f0x70_16 * v15->f0x14_32 + v15->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v16;
                        v17 = 0;
                        do {
                            v18 = v17 + 1;
                            v16->f0x2c_f32 = f32_min_x86(v16->f0x2c_f32, v4->f0x108_f32);
                            a2->f0x10_32 = v18;
                            if (v18 < (uint64_t)v13) {
                                v19 = (struct s_14491f6c0_35 *)a2->f0x38_64;
                                v20 = (struct s_14491f6c0_39 *)sub_145165400();
                                v16 = (struct s_14491f6c0_36 *)(*(uint16_u *)(((char *)((void *)v19)) + (v17 << 1) + 114) * v20->f0x14_32 + v20->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v16;
                            }
                            v17 = v18;
                        } while (v17 < (uint64_t)v13);
                    }
                }
                v21 = (struct s_14491f6c0_35 *)a2->f0x38_64;
                if (v21 == NULL) break;
                v5 = (struct s_14491f6c0_35 *)v21->f0x20_64;
                a2->f0x38_64 = (uint64_t)v5;
                if (v5 == NULL) break;
                a2->f0x10_32 = 0;
                v22 = v5->f0x8b_8;
                a2->f0x14_32 = v22;
                if (v22 == 0) {
                    v23 = 1;
                    for (;;) {
                        v24 = v5->f0x8b_8;
                        if (v23 < v24) break;
                        v5 = (struct s_14491f6c0_35 *)v5->f0x20_64;
                        if (v5 == NULL || a2->f0x18_8 == 0) goto continue_b28;
                        do {
                            if (v5->f0x8b_8 != 0 && v5->f0x4c_8 != 1) goto continue_b28;
                            v5 = (struct s_14491f6c0_35 *)v5->f0x20_64;
                        } while (v5 != NULL);
                    L_14491f991:
                        a2->f0x10_32 = v22;
                        a2->f0x38_64 = 0;
                        goto break_b37;
                    continue_b28:
                        if (v5 == NULL) goto L_14491f991;
                        v23 = 0;
                    }
                    a2->f0x10_32 = v23;
                    v25 = (struct s_14491f6c0_41 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v23 << 1) + 112) * v25->f0x14_32 + v25->f0x8_64;
                    a2->f0x14_32 = v24;
                    a2->f0x38_64 = (uint64_t)v5;
                } else {
                    v26 = (struct s_14491f6c0_40 *)sub_145165400();
                    a2->f0x40_64 = v5->f0x70_16 * v26->f0x14_32 + v26->f0x8_64;
                }
            }
        }
    break_b37:
        local_3b88 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b78);
        break;
    case 1:
        break;
    case 3:
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
    case 2:
        this->f0x61_8 = 4;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        break;
    case 4:
        sub_144922690(this, *(uint32_u *)a2->f0x8_64); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t class_14669c4c0__vf16(void)
{
    return (uint64_t)&g_149fec7a0;
}

void class_14669c4c0::vf17(uint32_t a2, struct s_14491f9d0_2 *a3)
{
    if (a2 > 5) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_14491fa20(this, a3->f0x0_32); return;
    case 1:
        sub_14491fcb0(this, a3->f0x0_32); return;
    case 2:
        sub_14491fe50(this, a3); return;
    case 3:
        sub_144920e60(this, a3->f0x0_32); return;
    case 4:
        sub_144920f40(this, a3->f0x0_32); return;
    case 5:
        sub_144921010(this, a3->f0x0_32); return;
    default:
        __unreachable();
    }
}

void sub_14491fa20(struct class_14669c4c0 *a1, uint32_t a2)
{
    struct s_14491fa20_34 *v1, *v14;
    struct s_14491fa20_38 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v13, *v15;
    struct class_1465e2860 *v5;
    uint64_t v6, v9, v10;
    struct s_144e4df70_0 *v7;
    uint8_t v8, v11;
    struct s_144f62a80_2 *v12;
    struct s_14491fa20_36 *v16;
    struct s_14491fa20_37 *v17;
    uint8_t local_3b68[16];
    uint8_t local_3b58[15168];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144921030(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14010ab40_32 *)(a1->f0x28_64)));
        sub_1449222a0(a1);
        v1 = (struct s_14491fa20_34 *)a1->f0x20_64;
        v2 = (struct s_14491fa20_38 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(a1)), 8, 0);
        v2->f0x64_32 = v1->f0x100_32;
        v2->f0x80_32 = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 64) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v1)) + 160), 0x3f800000, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)v2)) + 80) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v1)) + 144), 0x3f800000, 0, 1, 2, 4);
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146696f80 *)((struct class_146696f80 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        v5 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 9);
        sub_1415fe3d0(v5, ((struct class_146696f80 *)(local_3b68)), 0x4fffff, v1->f0x104_32);
        v6 = (uint64_t)local_3b68;
        break;
    case 1:
        v7 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v8 = a1->f0xec_8;
        if ((uint8_t)sub_144921050(a1) != 0 && (v8 & 0x10) == 0) {
            v9 = a1->f0x88_64;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            a1->f0x88_64 = v10;
            v11 = (uint8_t)v10 & 3;
            a1->f0xd8_8 = v11;
            sub_1449213a0(a1, v11, v7, 1, 1);
        }
        v12 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v12);
        v14 = (struct s_14491fa20_34 *)a1->f0x20_64;
        sub_144922460(a1, ((struct class_146699460 *)(local_3b68)));
        sub_144921730(a1, ((struct class_146699460 *)(local_3b68)), ((struct s_144921730_2 *)(v14)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0x3f800000);
        v6 = (uint64_t)local_3b68;
        break;
    case 2:
        sub_1449225a0(a1); return;
    case 3:
        sub_144922240(a1);
        sub_144921e50(a1); return;
    case 4: case 5:
        return;
    case 6:
        v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v16 = (struct s_14491fa20_36 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v17 = (struct s_14491fa20_37 *)v16->f0x30_64;
        if (v17 != NULL) {
            v17->f0xd8_16 = 259;
        }
        sub_144921ed0(a1); return;
    default:
        __unreachable();
    }
    *(ptr_u *)v6 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_14491fcb0(struct class_14669c4c0 *a1, uint32_t a2)
{
    struct s_144ff7ca0_0 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v7;
    struct s_144921030_0 *v4;
    uint64_t v5;
    struct s_144f62a80_2 *v6;
    uint64_t local_3b68;
    uint8_t local_3b58[15168];

    __chkstk();
    if (a2 > 3) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144921030(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14010ab40_32 *)(a1->f0x28_64)));
        v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v1, 0x2d54bd15);
        sub_144ff7ca0(v1, 0x5ab87d87); return;
    case 1:
        sub_144921050(a1);
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = (struct s_144921030_0 *)a1->f0x20_64;
        sub_144921430(a1, ((struct class_146699460 *)(&local_3b68)), __noarg);
        sub_144921730(a1, ((struct class_146699460 *)(&local_3b68)), ((struct s_144921730_2 *)(v4)), 0, 0);
        local_3b68 = (uint64_t)&g_146696f80;
        v5 = (uint64_t)local_3b58;
        break;
    case 2:
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)&local_3b68))->vf63() != 0) {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        local_3b68 = (uint64_t)&g_146696f80;
        v5 = (uint64_t)local_3b58;
        break;
    case 3:
        sub_144922240(a1);
        sub_144921e50(a1); return;
    default:
        __unreachable();
    }
    sub_144e2aa90(((void *)(v5)));
    return;
}

void sub_14491fe50(struct class_14669c4c0 *a1, struct s_14491fe50_1 *a2)
{
    uint32_t v1, v61, v72, v125;
    struct s_14491fe50_32 *v2, *v11;
    uint64_t v3, v6, v25, v63, v130;
    float v4, v5, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24;
    struct s_144e4df70_0 *v7;
    uint8_t v8;
    struct s_144f62a80_2 *v9;
    void *v10, *v27, *v29, *v31, *v58, *v60;
    bool v16;
    struct s_14491fe50_44 *v21;
    uint128_t v22, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v62, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v127, v128, v129,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146;
    struct s_144f62a80_2 *v26;
    struct s_14491fe50_37 *v28;
    struct s_144f62a80_2 *v30;
    struct s_14491fe50_39 *v57;
    struct s_144f62a80_2 *v59;
    struct s_14491fe50_45 *v124;
    struct s_14491fe50_46 *v126;
    struct s_14491fe50_47 *v147, *v148, *v149, *v150;
    uint8_t local_78a8[32];
    uint128_t local_7888;
    uint128_t local_7878;
    uint128_t local_7868;
    uint128_t local_7858;
    uint8_t local_7848[12];
    uint8_t local_7838[12];
    uint8_t local_7828[64];
    uint8_t local_77e0[20];
    uint128_t local_77c8;
    uint8_t local_77a8[64];
    uint8_t local_7768[16];
    uint8_t local_7758[15144];
    uint64_t local_3c18;
    uint8_t local_3c08[15144];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_144921030(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14010ab40_32 *)(a1->f0x28_64)));
        sub_1449211e0(a1);
        v2 = (struct s_14491fe50_32 *)a1->f0x20_64;
        v3 = a1->f0x88_64;
        if (v2->f0x110_8 == 1) {
            v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            a1->f0xe8_32 = (uint32_t)-(int32_t)(((uint32_t)v3 & 1) == 0) | 1;
        }
        a1->f0xec_8 = a1->f0xec_8 & 0xdf;
        v4 = v2->f0xb8_f32;
        v5 = v2->f0xbc_f32;
        v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        a1->f0x88_64 = v6;
        a1->f0xd4_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v5 - v4) * 1.1920929e-7f, v4);
        break;
    case 1:
        v7 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v8 = a1->f0xec_8;
        if ((uint8_t)sub_144921050(a1) != 0 && (v8 & 0x10) == 0) {
            sub_1449213a0(a1, a1->f0xd8_8, v7, 1, 1);
        }
        v9 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_7768))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
        v11 = (struct s_14491fe50_32 *)a1->f0x20_64;
        if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7758[15136] + 8)))) != 0) {
            v12 = a1->f0xc8_f32;
            v13 = a1->f0x40_f32;
            v14 = 1.0f / f32_max_x86(1e-6f, v11->f0xd8_f32);
            if (!(0.0f > v12)) {
                if (!(v12 > 0.0f)) goto L_b30;
                v15 = f32_fma(-v14, v13, v12);
                v16 = !(0.0f > v15);
            } else {
                v15 = f32_fma(v14, v13, v12);
                v16 = !(v15 > 0.0f);
            }
            a1->f0xc8_f32 = v15;
            if (!v16) {
                a1->f0xc8_32 = 0;
            }
        }
    L_b30:
        v17 = f32_max_x86(a1->f0x48_f32 - a1->f0xd4_f32, 0.0f);
        a1->f0xd0_f32 = f32_min_x86(1.0f, v17);
        sub_144921430(a1, ((struct class_146699460 *)(local_7768)), __noarg);
        sub_144921600(a1, ((struct class_146699460 *)(local_7768)), v11);
        v18 = v17 / a1->f0xc8_f32;
        v19 = v18 * v18;
        v20 = f32_max_x86(0.0f, f32_fma(-v19, v19, 1.0f));
        a1->f0xd0_f32 = v20 * a1->f0xd0_f32;
        if (a1->f0x48_f32 > a1->f0xd4_f32) {
            v21 = (struct s_14491fe50_44 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 4, 0);
            if (v21 == NULL) {
                a1->f0xec_8 = a1->f0xec_8 | 0x20;
                v21 = (struct s_14491fe50_44 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 4, 0);
            }
            v22 = v11->f0xc0_32;
            local_3c18 = (uint64_t)&g_14669b968;
            *(uint128_t *)local_3c08 = 0;
            *(uint128_t *)&local_3c08[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 1, 5, 4), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_3c08[32] = 0;
            *(uint32_u *)&local_3c08[40] = 0x3f800000;
            sub_141abb820(v21, local_7768, 0x4d7a5337, ((uint64_t)(&local_3c18)));
            v23 = f32_min_x86(f32_max_x86(a1->f0xd0_f32, 0.0f), 1.0f);
            v21->f0x34_f32 = v23;
            v24 = v21->f0x20_f32;
            if (v24 == 0.0f) {
                v21->f0x30_f32 = v23;
            }
        }
        sub_144921730(a1, ((struct class_146699460 *)(local_7768)), ((struct s_144921730_2 *)(v11)), 0, v20);
        *(ptr_u *)local_7768 = (void *)&g_146696f80;
        v25 = (uint64_t)local_7758;
        sub_144e2aa90(((void *)(v25)));
        break;
    case 2:
        if (a1->f0x48_f32 > a1->f0xc8_f32) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        if ((a1->f0xec_8 & 4) != 0) {
            v26 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v27 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)local_7768))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint8_t *)(((char *)(v27)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v26);
            v28 = (struct s_14491fe50_37 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7758[15136] + 8))));
            if (v28->f0x7b_8 == 1) {
                *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)v28)) + 96);
                a1->f0xbc_32 = 1;
            }
            *(ptr_u *)local_7768 = (void *)&g_146696f80;
            sub_144e2aa90(local_7758);
        }
        sub_144921e50(a1);
        break;
    case 4:
        if ((a1->f0xec_8 & 0x20) != 0) {
            v29 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)local_7768))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)(((char *)(v29)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(*(uint64_u *)(a2->f0x8_64 + 8))));
            v30 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)&local_3c18))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint8_t *)(((char *)(v31)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v30);
            sub_145b33c30(&local_3c18, ((uint64_t)(local_7768)), local_7828);
            v32 = *(uint128_t *)local_7828;
            v33 = *(uint128_t *)&local_7828[16];
            v34 = *(uint128_t *)&local_7828[32];
            v35 = *(uint128_t *)&local_7828[48];
            v36 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
            v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
            v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = rsqrtps(v39);
            v41 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
            v42 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
            v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
            v44 = v_fadd32x4(v41, v43);
            v45 = v_fsub32x4(v41, v43);
            v46 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
            v47 = *(uint32_u *)&local_7828[40];
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
            v50 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
            v51 = (uint32_t)v46;
            v52 = *(uint32_u *)local_7828;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = *(uint32_u *)&local_7828[20];
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = (uint32_t)v_fcmp_olt32x4(0, v38);
            *(uint128_t *)&a1->f0x90_32 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v48) & v_fcmp_olt32x4(v55, v48), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
            *(uint128_t *)(((char *)((void *)a1)) + 160) = v35;
            a1->f0xec_8 = a1->f0xec_8 & 0xdf;
            local_3c18 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3c08);
            *(ptr_u *)local_7768 = (void *)&g_146696f80;
            sub_144e2aa90(local_7758);
        }
        v57 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 4, 0) == 0) {
            return;
        }
        v58 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_7768))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint8_t *)(((char *)(v58)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(*(uint64_u *)(a2->f0x8_64 + 8))));
        v59 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v60 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3c18))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v60)) + ((uint64_t)*(uint8_t *)(((char *)(v60)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v59);
        v61 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7758[15136] + 8)))) + 56);
        if (v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7768[8])))) {
            *(uint64_u *)local_78a8 = 0;
            *(uint64_u *)&local_78a8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_78a8[16] = 0;
            v62 = u128(0x3f80000000000000, 0x0);
        } else {
            v63 = VCALL(local_7768, 30)(local_7768, v61);
            VCALL(local_7768, 33)(local_7768, (uint32_t)v63, local_78a8);
            v62 = *(uint128_t *)local_78a8;
        }
        v64 = a1->f0x9c_32;
        v65 = a1->f0x90_32;
        v66 = a1->f0x94_32;
        v67 = a1->f0x98_32;
        v68 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_shuffle32x4(v68, v62, 0, 5, 2, 7);
        v70 = v_shuffle32x4(v68, v62, 4, 1, 2, 7);
        v71 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle64x2(v62, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v62))));
        v72 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 8)))) + 56);
        *(ptr_u *)local_7838 = &local_3c18;
        *(uint32_u *)&local_7838[8] = v72;
        sub_141935620(((struct s_141935620_0 *)(local_7838)), &local_77c8);
        v73 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_77c8);
        v74 = v_fmul32x4(v71, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v75 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 0, 4, 4) ^ 0x80000000, v_shuffle32x4(v73, v73, 2, 1, 6, 5), v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 3, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v73, v73, 1, 2, 5, 6), 0x3f800000));
        v76 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 0, 4, 4) ^ 0x80000000, v_shuffle32x4(v74, v74, 2, 1, 6, 5), v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 3, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v74, v74, 1, 2, 5, 6), 0x3f800000));
        v77 = v_shuffle32x4(v_fmul32x4(v75, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v76, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v81 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v76);
        v82 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v75);
        v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v81);
        v88 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v82);
        v93 = v_shuffle32x4(v_fmul32x4(v92, v87), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v95, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v96 = u128(0x3f80000000000000, 0x0);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v95, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v97 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v98 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v99 = u128(0x3f800000, 0x0);
            } else {
                v100 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7)), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_shuffle32x4(v87, v87, 1, 2, 4, 7))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fmin_x86_32x4(v_fmax_x86_32x4(v95, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v103 = v102 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v104 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v103);
                v105 = rsqrtps(v104);
                v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104);
                v107 = v_fmul32x4(v102, v102);
                v108 = v_fmuladd32x4(v_fmul32x4(v107, v107), v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v109 = v_select32x4(v102, v_fmuladd32x4(v_fneg32x4(v108), v106, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v108, v106));
                v110 = v_fmul32x4(v109, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v95 = (v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v97 = v_fadd32x4(v110, v95);
                v98 = v_fmul32x4(v109, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v99 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), u128(0x3f800000, 0x0), u128(0xbf800000, 0x8000000080000000));
            }
            v111 = v_ftosi_rtz32x4(v97);
            v112 = v_sitof32x4(v111);
            v113 = v_fmuladd32x4(v112, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v98));
            v114 = v_fmul32x4(v113, v113);
            v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v116 = v111 & u128(0x100000001, 0x100000001);
            v117 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
            v118 = v_select32x4(v_eq32x4(v116, 0), v117, v115);
            v119 = v_select32x4(v_sub32x4(0, v116), v117, v115);
            v96 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)), v99), v_select32x4(v_eq32x4(v_sub32x4(v111, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v120 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
        v121 = (uint32_t)v96;
        v122 = v_shuffle32x4(v120, v71, 0, 5, 2, 7);
        v123 = v_shuffle32x4(v120, v71, 4, 1, 2, 7);
        sub_14540f110(((struct class_146696f80 *)(&local_3c18)), ((struct s_14001cf40_32 *)(local_7848)), 0);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_7848)), *(uint32_u *)&local_7848[8], ((struct s_14031f560_33 *)(local_77e0)), 0);
        v124 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_77e0));
        sub_14536b740(v124, *(uint64_u *)&local_77e0[8], ((struct s_14029a420_1 *)(local_7828)));
        v125 = *(uint32_u *)&local_77e0[16];
        v126 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_77e0));
        v127 = *(uint128_t *)&local_7828[48];
        if (v125 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v126->f0x8_64)))) {
            v128 = u128(0x3f80000000000000, 0x0);
            v129 = 0;
        } else {
            v130 = VCALL(v126, 30)(v126, v125);
            VCALL(v126, 33)(v126, (uint32_t)v130, local_77a8);
            v128 = *(uint128_t *)local_77a8;
            v129 = *(uint128_t *)&local_77a8[16];
        }
        v131 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v132 = v_fneg32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7));
        v133 = v_fmuladd32x4(v132, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v127, v127, 2, 0, 5, 7)));
        v134 = v_fadd32x4(v133, v133);
        v135 = v_fmuladd32x4(v134, v_shuffle32x4(v128, v128, 3, 3, 7, 7), v_fadd32x4(v127, v129));
        VCALL(v124, 17)(v124, local_7828, v134, v135);
        v136 = *(uint128_t *)&local_7828[16];
        v137 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v136, v_shuffle32x4(v136, *(uint128_u *)&local_7828[32], 3, 0, 7, 4), 3, 3, 6, 4)), v_fadd32x4(v135, v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131))));
        VCALL(v124, 17)(v124, local_77a8);
        v138 = *(uint128_t *)&local_77a8[48];
        v139 = (uint32_t)v137;
        v140 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v141 = v_fmuladd32x4(v_shuffle32x4(v137, v137, 2, 2, 6, 6), *(uint128_u *)&local_77a8[32], v_fmuladd32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), *(uint128_u *)&local_77a8[16], v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)local_77a8, v138)));
        v142 = v_shuffle32x4(v141, v138, 0, 1, 2, 7);
        v143 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v140, v140), v142));
        v144 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v143));
        v145 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v138), 0, 1, 2, 7);
        v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_7858 = v_fmuladd32x4(v_shuffle64x2(v146, v146, 1, 3), 0x4200000042000000, v145);
        v147 = (struct s_14491fe50_47 *)v57->f0x8_64;
        sub_14013e470(((void *)(v57->f0x0_64)), ((void *)(v147->f0x0_64)), v147->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(&local_7858)));
        local_7868 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle64x2(v71, v120, 1, 2), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 3, 2, 5, 4), v_fmul32x4(v71, v_shuffle32x4(v96, v96, 3, 3, 7, 7)))));
        v148 = (struct s_14491fe50_47 *)v57->f0x8_64;
        sub_140473180(((void *)(v57->f0x0_64)), ((void *)(v148->f0x0_64)), v148->f0x30_32, 0xc68a48f6, 0x21568e9e, ((uint64_t)(&local_7868)));
        local_7878 = 0;
        v149 = (struct s_14491fe50_47 *)v57->f0x8_64;
        sub_14013e470(((void *)(v57->f0x0_64)), ((void *)(v149->f0x0_64)), v149->f0x30_32, 0xc68a48f6, 0x5330be6c, ((uint64_t)(&local_7878)));
        local_7888 = 0;
        v150 = (struct s_14491fe50_47 *)v57->f0x8_64;
        sub_14013e470(((void *)(v57->f0x0_64)), ((void *)(v150->f0x0_64)), v150->f0x30_32, 0xc68a48f6, 0x5a57ec2c, ((uint64_t)(&local_7888)));
        local_3c18 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3c08);
        *(ptr_u *)local_7768 = (void *)&g_146696f80;
        v25 = (uint64_t)local_7758;
        sub_144e2aa90(((void *)(v25)));
        break;
    case 5:
        break;
    case 6:
        sub_144921ed0(a1); return;
    default:
        __unreachable();
    }
    return;
}

void sub_144920e60(struct class_14669c4c0 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b58;
    uint8_t local_3b48[15144];

    __chkstk();
    if (a2 == 2) {
        sub_144921050(a1);
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b58))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        if ((a1->f0xec_8 & 2) == 0) {
            sub_144921100(a1);
        } else if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b48[15136] + 8)))) != 0) {
            sub_144921100(a1);
        }
        local_3b58 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b48);
    } else if (a2 == 0) {
        sub_144921030(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14010ab40_32 *)(a1->f0x28_64)));
        sub_144921090(a1); return;
    }
    return;
}

void sub_144920f40(struct class_14669c4c0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2;
    uint32_t local_14;

    if (a2 == 2) {
        sub_141266040(((struct s_14036ed20_0 *)(sub_14036ec40(((struct class_146695010 *)(a1))))), 0x98f5fde0, &local_14);
        v1 = a1->f0xdc_32;
        if (local_14 != 0xcdd95bc1) {
            if (((uint8_t)v1 & 2) == 0) {
                return;
            }
        } else {
            a1->f0xdc_32 = v1 | 2;
        }
        v2 = a1->f0xcc_f32;
        if (!(v2 > *(float_u *)(a1->f0x20_64 + 232))) {
            a1->f0xcc_f32 = v2 + a1->f0x40_f32;
        } else {
            a1->f0x61_8 = 5;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    } else {
        if (a2 == 1) {
            sub_144921050(a1); return;
        }
        if (a2 == 0) {
            sub_144921030(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14010ab40_32 *)(a1->f0x28_64)));
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x5e04d6d8); return;
        }
    }
    return;
}

void sub_144921010(struct class_14669c4c0 *a1, uint32_t a2)
{
    if (a2 != 6) {
        return;
    }
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 8, 0); return;
}

void sub_144921030(struct s_144921030_0 *a1, struct s_141346f70_0 *a2)
{
    uint64_t r8;

    sub_141346f70(a2, a1->f0x10c_32, r8); return;
}

uint64_t sub_144921050(struct class_14669c4c0 *a1)
{
    uint64_t v1;

    v1 = sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x20_64 + 268));
    a1->f0xec_8 = (a1->f0xec_8 & 0xef) | ((uint8_t)v1 << 4);
    return v1;
}

void sub_144921090(struct class_14669c4c0 *a1)
{
    struct s_144921090_32 *v1;
    struct s_144e4df70_0 *v2;

    v1 = (struct s_144921090_32 *)a1->f0x20_64;
    v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v2, 0x8390e360);
    sub_144e4df00(v2, 0x376dbfe9, v1->f0xf8_32);
    if ((a1->f0xec_8 & 4) != 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        a1->f0xec_8 = a1->f0xec_8 & 0xfb;
    }
    return;
}

void sub_144921100(struct class_14669c4c0 *a1)
{
    uint32_t v1;
    struct s_144921100_33 *v2;
    struct s_144f62a80_2 *v3;
    void *v4;
    uint32_t local_3b6c;
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    if ((uint8_t)sub_141266040(((struct s_14036ed20_0 *)(sub_14036ec40(((struct class_146695010 *)(a1))))), 0x57fda85f, &local_3b6c) == 0) {
        return;
    }
    v1 = local_3b6c;
    if (v1 != 0xcdd95bc1 && v1 != 0xa4d58df5) {
        return;
    }
    v2 = (struct s_144921100_33 *)a1->f0x20_64;
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    if (a1->f0x48_f32 >= v2->f0xe4_f32) {
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) != 0) {
            a1->f0x61_8 = 5;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    }
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

float sub_1449211e0(struct class_14669c4c0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    struct s_144e4df70_0 *v3;
    struct s_1449211e0_34 *v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;
    float v10;
    uint128_t local_3b88;
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v4 = (struct s_1449211e0_34 *)a1->f0x20_64;
    sub_144ff7ca0(v3, 0x2d54bd15);
    sub_144ff7ca0(v3, 0x5ab87d87);
    sub_144ff7ca0(v3, 0x32ad07a8);
    sub_144e4df00(v3, 0xb20d8e9, v4->f0xf4_32);
    local_3b88 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v5 = sub_144921f40(((struct s_140006c10_32 *)(&local_3b88)), ((struct class_146699460 *)(&local_3b78)));
    a1->f0xd8_8 = v5;
    sub_1449213a0(a1, (uint8_t)v5, v3, 0, 1);
    v6 = a1->f0xec_8;
    if ((v6 & 4) == 0) {
        a1->f0xec_8 = v6 | 4;
        *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(a1)), 0) + 48) = 1;
    }
    v7 = a1->f0x88_64;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    a1->f0xc8_f32 = f32_max_x86(0.5f, f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), 4.7683716e-7f, v4->f0xd4_f32 + -2.0f));
    a1->f0x88_64 = v9;
    v10 = (float)(int32_t)((uint32_t)v9 & 0x7fffff);
    a1->f0xc4_f32 = f32_fma(v10, 1.1920929e-8f, v4->f0xe0_f32);
    local_3b78 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b68);
    return v10;
}

void sub_1449213a0(struct class_14669c4c0 *a1, uint8_t a2, struct s_144e4df70_0 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    if ((a1->f0xec_8 & 0x10) == 0) {
        return;
    }
    if ((a1->f0xdc_8 & 4) == 0) {
        v2 = (void *)a1->f0x20_64;
        if (a2 <= 4) {
            sub_144ff7ca0(a3, *(uint32_u *)(g_1466a2790 + ((uint64_t)a2 << 2)));
        }
        sub_144e4e150(a3, 0x1ee0e4cc, v1);
        sub_144e4df00(a3, 0x660b6d66, *(uint32_u *)(((char *)(v2)) + ((uint64_t)(a4 ^ 1) << 2) + 236)); return;
    }
    return;
}

void sub_144921430(struct class_14669c4c0 *a1, struct class_146699460 *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct class_1465e2e40 *v16;
    struct class_1463ce850 *v17;
    struct class_1463ce850 *v18;
    uint64_t v19;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[48];

    a2->vt->vf19(a2, &local_c8, 1);
    v1 = local_c8;
    a2->vt->vf17(a2, local_78);
    v2 = *(uint128_t *)&local_78[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    a2->vt->vf17(a2, local_b8);
    v4 = *(uint128_t *)&local_b8[48];
    v5 = (uint32_t)v3;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_b8, v4)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v8));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    local_f8 = v12;
    v13 = v_shuffle32x4(v_fadd32x4(v12, u128(0x80000000bf800000, 0x8000000080000000)), local_f8, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v9));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = (struct class_1465e2e40 *)sub_1449221f0(((struct s_14036ec40_0 *)(a1)), 1);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    local_e8 = v12;
    sub_140b980e0(((struct s_1400ff240_0 *)(v16)), &local_e8, &local_d8, 0.2f);
    v17 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v16->f0x50_64 = v17->vt->vf39(v17, 13, &local_d8, 0.2f);
    v18 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v19 = v18->vt->vf39(v18, 7);
    v16->f0x58_64 = v16->f0x58_64 | v19;
    v16->f0x90_8 = v16->f0x90_8 | 1;
    return;
}

void sub_144921600(struct class_14669c4c0 *a1, struct class_146699460 *a2, struct s_144921600_2 *a3)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    float v2, v3;
    uint32_t v6;
    uint128_t local_38;

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v1 = sub_144921f40(((struct s_140006c10_32 *)(&local_38)), a2);
    if ((a1->f0xdc_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)v1 != a1->f0xd8_8) {
        return;
    }
    v2 = a1->f0xc4_f32;
    v3 = a1->f0xc0_f32 + a1->f0x40_f32;
    a1->f0xc0_f32 = v3;
    if (v2 > v3) {
        return;
    }
    a1->f0xc0_32 = 0;
    if (a3->f0x110_8 != 1) {
        v4 = a1->f0x88_64;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = (uint32_t)-(int32_t)(((uint32_t)v5 & 1) == 0) | 1;
        a1->f0xe8_32 = v6;
        v7 = v6;
    } else {
        v7 = a1->f0xe8_32;
        v5 = a1->f0x88_64;
    }
    v8 = sub_1449221d0((uint8_t)v1, v7);
    a1->f0xd8_8 = v8;
    v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    a1->f0x88_64 = v9;
    a1->f0xc4_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), 1.1920929e-8f, a3->f0xe0_f32);
    sub_1449213a0(a1, (uint8_t)v8, ((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0, 0);
    return;
}

__regs_t sub_144921730(struct class_14669c4c0 *a1, struct class_146699460 *a2, struct s_144921730_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v10, v23;
    struct s_144921730_32 *v2;
    uint32_t v3, v26, v29, v32, v35, v40, v43;
    uint64_t v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v36;
    void *v5;
    uint128_t v6, v7, v9, v21, v22, v37;
    uint8_t v24, v27, v30, v33, v38, v41;
    struct s_144921730_35 *v25;
    struct s_144921730_37 *v28;
    struct s_144921730_39 *v31;
    struct s_144921730_41 *v34;
    struct s_144921730_43 *v39;
    struct s_144921730_45 *v42;
    uint64_t local_118;
    uint8_t local_108[17];
    uint8_t local_e8[60];
    uint128_t local_a8;
    uint8_t local_98[40];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = as_f32(a5);
    v2 = (struct s_144921730_32 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
    if (v2 == NULL) {
        v2 = (struct s_144921730_32 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v3 = a3->f0xc8_32;
        v2->f0x28_32 = v3;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
        v2->f0x2c_32 = v3;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v4 = sub_144921f40(((struct s_140006c10_32 *)(&local_a8)), a2);
    v5 = ((char *)((void *)a3)) + 48;
    v6 = *(uint128_t *)v5;
    v7 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    *(ptr_u *)local_98 = (void *)&g_14669b6a0;
    *(uint128_t *)&local_98[16] = v6;
    *(uint64_u *)&local_98[32] = v_fmul32x4((uint128_t)a3->f0x40_64, v7);
    v8 = a3->f0xb4_32;
    if ((uint8_t)a4 == 0) {
        sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x4fffff, v8, ((uint64_t)(local_98)));
        if (a3->f0x112_8 == 1) {
            v9 = *(uint128_t *)v5;
            v10 = v1 * a3->f0xc4_f32;
            *(ptr_u *)local_e8 = (void *)&g_14669b6a0;
            v11 = (uint8_t)v4;
            v12 = *(int32_u *)(g_14676ecd8 + (v11 << 2)) + (uint64_t)g_14676ecd8;
            *(uint128_t *)&local_e8[16] = v9;
            *(uint64_u *)&local_e8[32] = v_fmul32x4((uint128_t)a3->f0x40_64, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0));
            v13 = a3->f0xb4_32;
            switch (v11) {
            case 0:
                local_118 = (uint64_t)local_98;
                v14 = 0x7f80;
                sub_141373140(v2, ((struct class_146696f80 *)(a2)), v14, v13, local_118);
                break;
            case 1:
                sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x7800, v13, ((uint64_t)(local_e8)));
                v15 = a3->f0xb4_32;
                local_118 = (uint64_t)local_98;
                v16 = 1920;
                sub_141373140(v2, ((struct class_146696f80 *)(a2)), v16, v15, local_118);
                break;
            case 2:
                local_118 = (uint64_t)local_e8;
                v17 = 0x7f80;
                sub_141373140(v2, ((struct class_146696f80 *)(a2)), v17, v13, local_118);
                break;
            case 3:
                sub_141373140(v2, ((struct class_146696f80 *)(a2)), 1920, v13, ((uint64_t)(local_e8)));
                v18 = a3->f0xb4_32;
                local_118 = (uint64_t)local_98;
                v19 = 0x7800;
                sub_141373140(v2, ((struct class_146696f80 *)(a2)), v19, v18, local_118);
                break;
            default:
                __indirect_jump(__undef64(),   v12,   g_14676ecd8,   a2,   a4,   a3,   a1,   v13,   local_98,   &g_14669b6a0,   (uint32_t)v4,   v2);
            }
        }
    } else {
        local_118 = (uint64_t)local_98;
        v20 = 0x4fff81;
        sub_141373140(v2, ((struct class_146696f80 *)(a2)), v20, v8, local_118);
    }
    v21 = v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)a3)) + 112));
    v22 = v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)a3)) + 96));
    v23 = v1 * a3->f0x88_f32;
    *(ptr_u *)local_e8 = (void *)&g_14669b968;
    *(uint128_t *)&local_e8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v22, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_e8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v21, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_e8[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)a3->f0x80_64, v7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(float_u *)&local_e8[56] = f32_min_x86(f32_max_x86(v23, 0.0f), 1.0f);
    v24 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
    *(ptr_u *)&local_108[8] = a2;
    *(uint8_t *)&local_108[16] = v24;
    *(ptr_u *)local_108 = (void *)&g_14669b1f0;
    v25 = (struct s_144921730_35 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0);
    if (v25 == NULL) {
        v25 = (struct s_144921730_35 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        v26 = a3->f0xc8_32;
        v25->f0x28_32 = v26;
        v25->f0x30_32 = (uint32_t)sub_1407f4f10(v25);
        v25->f0x2c_32 = v26;
        v25->f0x30_32 = (uint32_t)sub_1407f4f10(v25);
    }
    sub_141489c90(v25, ((struct s_140fea4a0_35 *)(local_108)), 0x4d7a5337, local_e8, 0x3f800000, 0x3f800000);
    v27 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_108[8] = a2;
    *(uint8_t *)&local_108[16] = v27;
    *(ptr_u *)local_108 = (void *)&g_14669b1c0;
    v28 = (struct s_144921730_37 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0);
    if (v28 == NULL) {
        v28 = (struct s_144921730_37 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        v29 = a3->f0xc8_32;
        v28->f0x28_32 = v29;
        v28->f0x30_32 = (uint32_t)sub_1407f4f10(v28);
        v28->f0x2c_32 = v29;
        v28->f0x30_32 = (uint32_t)sub_1407f4f10(v28);
    }
    sub_141489c90(v28, ((struct s_140fea4a0_35 *)(local_108)), 0x4d7a5337, local_e8, 0x3f800000, 0x3f800000);
    if (a3->f0x111_8 == 0 || (((uint8_t)v4 > 1) & ((uint8_t)a4 ^ 1)) == 0) {
        v30 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v30, 0);
        *(ptr_u *)local_108 = (void *)&g_14669b070;
        v31 = (struct s_144921730_39 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 5, 0);
        if (v31 == NULL) {
            v31 = (struct s_144921730_39 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 5, 0);
            v32 = a3->f0xc8_32;
            v31->f0x28_32 = v32;
            v31->f0x30_32 = (uint32_t)sub_1407f4f10(v31);
            v31->f0x2c_32 = v32;
            v31->f0x30_32 = (uint32_t)sub_1407f4f10(v31);
        }
        sub_141489c90(v31, ((struct s_140fea4a0_35 *)(local_108)), 0x4d7a5337, local_e8, 0x3f800000, 0x3f800000);
    } else {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    }
    if (a3->f0x111_8 != 0 && (uint8_t)a4 == 0) {
        if ((uint8_t)v4 != 0 && (uint8_t)v4 != 3) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
            goto L_b25;
        }
    }
    v33 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v33, 1);
    *(ptr_u *)local_108 = (void *)&g_14669b070;
    v34 = (struct s_144921730_41 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 6, 0);
    if (v34 == NULL) {
        v34 = (struct s_144921730_41 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 6, 0);
        v35 = a3->f0xc8_32;
        v34->f0x28_32 = v35;
        v34->f0x30_32 = (uint32_t)sub_1407f4f10(v34);
        v34->f0x2c_32 = v35;
        v34->f0x30_32 = (uint32_t)sub_1407f4f10(v34);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141489c90)(v34, local_108, 0x4d7a5337, local_e8, 0x3f800000, 0x3f800000,   &v36,   &v37);
    if ((uint8_t)a4 != 0) {
        return __regs(  v36,   v37);
    }
L_b25:
    v38 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v38, 0);
    *(ptr_u *)local_108 = (void *)&g_14669b150;
    v39 = (struct s_144921730_43 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 7, 0);
    if (v39 == NULL) {
        v39 = (struct s_144921730_43 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 7, 0);
        v40 = a3->f0xc8_32;
        v39->f0x28_32 = v40;
        v39->f0x30_32 = (uint32_t)sub_1407f4f10(v39);
        v39->f0x2c_32 = v40;
        v39->f0x30_32 = (uint32_t)sub_1407f4f10(v39);
    }
    sub_141489c90(v39, ((struct s_140fea4a0_35 *)(local_108)), 0x4d7a5337, local_e8, 0x3f800000, 0x3f800000);
    v41 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v41, 1);
    *(ptr_u *)local_108 = (void *)&g_14669b150;
    v42 = (struct s_144921730_45 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 7, 0);
    if (v42 == NULL) {
        v42 = (struct s_144921730_45 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 7, 0);
        v43 = a3->f0xc8_32;
        v42->f0x28_32 = v43;
        v42->f0x30_32 = (uint32_t)sub_1407f4f10(v42);
        v42->f0x2c_32 = v43;
        v42->f0x30_32 = (uint32_t)sub_1407f4f10(v42);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141489c90)(v42, local_108, 0x4d7a5337, local_e8, 0x3f800000, 0x3f800000,   &v37,   &v36);
    return __regs(  v36,   v37);
}

void sub_144921e50(struct class_14669c4c0 *a1)
{
    struct s_14036ed20_0 *v1;
    uint32_t v2;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_14036ed20_0 *)sub_14036ec40(((struct class_146695010 *)(a1)));
    local_21 = 0;
    local_22 = 0;
    sub_14036ed20(v1, 0x2146e7d, &local_21);
    sub_14036ed20(v1, 0x62be3594, &local_22);
    v2 = a1->f0xdc_32;
    a1->f0xdc_32 = (v2 & 0xfffffffb) + ((uint64_t)(~local_22 & (((uint8_t)v2 >> 2) | local_21) & 1) << 2);
    return;
}

void sub_144921ed0(struct class_14669c4c0 *a1)
{
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 7, 0); return;
}

int8_t sub_144921f40(struct s_144921f40_0 *a1, struct class_146699460 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16;
    float v13;
    uint8_t v14;
    uint128_t local_78;
    uint8_t local_68[48];

    if (a1->f0xc_32 == 0) {
        v1 = u128(0x3f800000, 0x0);
    } else {
        v1 = *(uint128_t *)a1;
    }
    sub_144922080(&local_78, a2);
    a2->vt->vf17(a2, local_68);
    v2 = local_78;
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(0, *(uint128_u *)&local_68[32], v_fmuladd32x4(0, *(uint128_t *)local_68, *(uint128_u *)&local_68[16]));
    v6 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v3));
    v7 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v4));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v5);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!(v13 > 0.64278764f)) {
        if (-0.50000006f > v13) {
            v14 = 2;
        } else {
            a2->vt->vf17(a2, local_68, v7, v10);
            v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0, *(uint128_u *)&local_68[32], v_fmuladd32x4(0, *(uint128_t *)&local_68[16], *(uint128_u *)local_68)), v1), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v14 = ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f) << 1) + 1;
        }
    } else {
        v14 = 0;
    }
    return v14;
}

void sub_144922080(void *a1, struct class_146699460 *a2)
{
    uint32_t v1, v4;
    struct s_144922080_34 *v2;
    struct s_144e05fa0_0 *v3;
    uint128_t v5, v7, v9, v10, v11, v12, v13;
    uint64_t v6, v8;
    uint8_t local_88[48];

    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v2 = (struct s_144922080_34 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v3 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    v4 = v2->f0x84_32;
    if (v1 == (uint32_t)sub_144e05fa0(v3)) {
        v5 = 0;
    } else {
        v6 = a2->vt->vf30(a2, v1);
        a2->vt->vf33(a2, (uint32_t)v6, local_88);
        v3 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        v5 = *(uint128_t *)&local_88[16];
    }
    if (v4 == (uint32_t)sub_144e05fa0(v3)) {
        v7 = 0;
    } else {
        v8 = a2->vt->vf30(a2, v4);
        a2->vt->vf33(a2, (uint32_t)v8, local_88);
        v7 = *(uint128_t *)&local_88[16];
    }
    v9 = v_fsub32x4(v7, v5);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v9);
    a2->vt->vf17(a2, local_88, 0.0);
    v13 = (uint32_t)v12;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_88)));
    return;
}

int32_t sub_1449221d0(uint8_t a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = a1 + a2;
    v2 = v1 + 4;
    return v2 - ((v2 > -1 ? (uint32_t)v2 : (uint32_t)(v1 + 7)) & 0xfffffffc);
}

struct class_1465e2e40 *sub_1449221f0(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2e40 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e2e40 *)sub_1407f2880(208);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e2e40 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

void sub_144922240(struct class_14669c4c0 *a1)
{
    void *v1;
    struct s_144922240_35 *v2;

    if ((a1->f0xec_8 & 4) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_144922240_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (v2->f0x7b_8 == 1) {
            *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)v2)) + 96);
            a1->f0xbc_32 = 1;
        }
    }
    return;
}

void sub_1449222a0(struct class_14669c4c0 *a1)
{
    struct s_14003bdc0_0 *v1;
    uint64_t v2, v3, v8, v9, v12, v16;
    uint8_t v4, v5;
    struct s_1449222a0_32 *v6;
    struct class_14669b950 *v7;
    uint32_t v10, v18, v19;
    int32_t v11;
    int64_t v13, v14;
    struct class_1466978a0 *v15, *v17;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v1, 0x2d54bd15);
    sub_144ff7ca0(v1, 0xc9698bab);
    sub_144ff7ca0(v1, 0x32ad07a8);
    sub_144f99290(v1, 0x44f24985, 547);
    v2 = a1->f0x88_64;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    a1->f0x88_64 = v3;
    v4 = (uint8_t)v3 & 3;
    a1->f0xd8_8 = v4;
    sub_1449213a0(a1, v4, v1, 1, 1);
    v5 = a1->f0xec_8;
    if ((v5 & 4) == 0) {
        a1->f0xec_8 = v5 | 4;
        *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(a1)), 0) + 48) = 1;
    }
    v6 = (struct s_1449222a0_32 *)a1->f0x20_64;
    v7 = (struct class_14669b950 *)sub_1407f2880(80);
    if (v7 != NULL) {
        v7->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
        sub_1411b3760(v7);
    }
    v8 = rand();
    sub_144e523e0(&local_30, (uint32_t)v8);
    v9 = local_30;
    v10 = v6->f0x114_32;
    v11 = v6->f0x118_32 - v10 + 1;
    v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    local_30 = v12;
    v13 = (uint32_t)v12 & 0x7fffffff;
    v14 = v13 / v11;
    if ((int32_t)v14 != v14) __trap("de");
    v7->f0x34_32 = (uint32_t)(v13 % v11) + v10;
    v7->f0x40_8 = 1;
    sub_141c53f60(&local_34, v6->f0xb0_32, 3, 0x5a2b3ba9);
    v15 = (struct class_1466978a0 *)sub_1407f2880(48);
    if (v15 == NULL) {
        v16 = 0xf8730de0;
        v17 = NULL;
    } else {
        v18 = local_34;
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v15))->ctor();
        v15->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
        v15->f0x18_32 = v18;
        v15->f0x20_64 = (uint64_t)v7;
        v15->f0x28_8 = 0;
        v16 = 0xf8730de0;
        v17 = v15;
    }
    sub_14003bd80(v1, v16, ((struct class_14667eb80 *)(v17)));
    v19 = v15->f0x10_32;
    v15->f0x10_32 = v19 - 1;
    if (v19 == 1) {
        v15->vt->vf0_deleting_dtor(v15, 1);
    }
    return;
}

void sub_144922460(struct class_14669c4c0 *a1, struct class_146699460 *a2)
{
    uint128_t xmm0;
    struct s_144922460_32 *v1;
    struct s_144f992b0_0 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_78[48];

    v1 = (struct s_144922460_32 *)a1->f0x20_64;
    v2 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v3 = a1->f0xd8_8;
    if (v3 > 3) {
        v4 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v5 = (uint128_t)v1->f0xfc_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v4 = v_shuffle32x4(v5, v5, -1, 4, -1, -1);
            break;
        case 1:
            v6 = v1->f0xfc_32;
            v4 = v_shuffle32x4(v6, v6, 0, 1, 5, 4);
            break;
        case 2:
            v4 = v_shuffle32x4(xmm0, (uint128_t)v1->f0xfc_32, -1, 4, -1, -1);
            break;
        case 3:
            v7 = (uint128_t)v1->f0xfc_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v4 = v_shuffle32x4(v7, v7, 0, -1, -1, 4);
            break;
        default:
            __unreachable();
        }
    }
    a2->vt->vf59(a2, local_78);
    v8 = (uint32_t)v4;
    v9 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    v10 = v_fmuladd32x4(v9, *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_78)));
    a2->vt->vf17(a2, local_78, v9);
    v11 = (uint32_t)v10;
    *(uint128_t *)local_78 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_78)));
    sub_144fe4690(v2, 0xcde21e7d, local_78);
    sub_144f99290(v2, 0x44f24985, 547);
    return;
}

void sub_1449225a0(struct class_14669c4c0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    struct s_141266040_0 *v3;
    uint32_t local_3b70;
    uint8_t local_3b6c[4];
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_141266040_0 *)sub_14036ec40(((struct class_146695010 *)(a1)));
    *(uint32_u *)local_3b6c = 0;
    sub_141279b50(v3, 0x26223d4d, local_3b6c);
    if ((*(uint8_t *)local_3b6c & 4) != 0) {
        a1->f0xdc_8 = a1->f0xdc_8 | 1;
    }
    local_3b70 = 0;
    sub_141266040(v3, 0x68a9300d, &local_3b70);
    if (local_3b70 == 0x6623ad27) {
        a1->f0x61_8 = ((uint8_t)sub_1416dcda0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) << 1) + 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    }
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

int32_t sub_144922690(struct class_14669c4c0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 != 0) | (a1->f0xdc_32 & 0xfffffffe);
    a1->f0xdc_32 = v1;
    return v1;
}
