#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a77e50.h"
#include "unsorted/14001a900.h"
#include "unsorted/14005c700.h"
#include "unsorted/1402a1900.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/1413c57e0.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/141bb1a50.h"
#include "unsorted/14207dd90.h"
#include "unsorted/143a743c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/145052960.h"
#include "unsorted/1451040e0.h"
#include "unsorted/145647140.h"

struct class_146526750 *class_146526750::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146526750_vtbl *)((void *)&g_146526750));
    if (this->f0xda_16 != 0) {
        v1 = this->f0xd0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t sub_143a77ea0(struct s_143a77ea0_0 *a1, struct s_1407e9e30_0 *a2)
{
    void *v1, *v5, *v60, *v67, *v68, *v70, *v75, *v92, *v93, *v100, *v101, *v103, *v105, *v107, *v108,
        *v110, *v121, *v124, *v128, *v130;
    float v2, v3, v11, v15, v16, v17, v18, v52, v112;
    int32_t v4, v41, v51, v86, v89, v90, v91;
    uint64_t v6, v10, v19, v22, v26, v29, v30, v31, v38, v54, v55, v63, v64, v65, v66, v72, v77, v96,
        v106, v120, v131;
    uint128_t v7, v8, v9, v13, v14, v23, v24, v25, v27, v32, v33, v34, v35, v45, v47, v48, v49, v50, v69,
        v94, v95, v102, v104;
    uint32_t v12, v21, v36, v37, v39, v40, v46, v53, v56, v57, v58, v59, v61, v62, v79, v80, v81, v88,
        v99, v109, v111, v113, v115, v116, v119, v123, v126, v127, v134;
    struct s_143a77ea0_32 *v20;
    struct s_144e9fbf0_0 *v28;
    struct s_143a77ea0_34 *v42;
    struct s_143a77ea0_35 *v43;
    uint16_t v44, v97, v114, v133;
    uint8_t v71, v73, v76, v98, v118;
    struct s_143a77ea0_37 *v74;
    struct s_143a77ea0_36 *v78;
    int16_t v82, v83, v84, v85, v87;
    struct s_143a77ea0_38 *v117;
    struct s_143a77ea0_39 *v122;
    struct s_143a77ea0_40 *v125;
    struct s_143a77ea0_44 *v129;
    struct s_144e9fbf0_0 *v132;
    uint8_t local_4218[96];
    uint8_t local_41b8[12];
    uint8_t local_41a8[96];
    uint8_t local_4148[16];
    uint8_t local_4130[12];
    uint8_t local_4120[24];
    uint128_t local_4108;
    uint128_t local_40f8;
    uint8_t local_40e8[16396];

    __chkstk();
    sub_1407e9e30(a2, 0x6000);
    *(ptr_u *)local_4120 = a1;
    *(ptr_u *)&local_4120[8] = a2;
    v1 = ((char *)((void *)a1)) + 208;
    *(ptr_u *)&local_41a8[32] = a2;
    v2 = a1->f0xf0_f32;
    v3 = a1->f0xf4_f32;
    *(ptr_u *)&local_41a8[56] = v1;
    v4 = f32_to_i32_trunc((v2 + v2) / v3 + 0.999999f);
    a1->f0xfc_32 = v4;
    a1->f0x100_32 = v4;
    v5 = ((char *)((void *)a1)) + 224;
    *(uint128_t *)local_40e8 = *(uint128_t *)v5;
    sub_14207dd90(((struct s_1400044d0_32 *)(local_40e8)), v3, v2, (uint32_t)v4, v4, ((uint64_t)(v1)), 0);
    v6 = ((uint64_t)(sub_144f1f810(a1->f0xf8_32)));
    *(uint64_u *)&local_4120[16] = v6;
    *(ptr_u *)&local_41a8[16] = a1;
    *(uint64_u *)&local_41a8[24] = v6;
    v7 = a1->f0xf0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)v5;
    v10 = a1->f0xfc_64;
    v11 = a1->f0xf4_f32;
    v12 = a1->f0x28_32;
    v13 = v_fsub32x4(v9, v8);
    v14 = v_fadd32x4(v9, v8);
    local_4108 = v9;
    v15 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
    v16 = f32_round_ceil(v15);
    v17 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    v18 = f32_round_ceil(v17);
    v19 = sub_145104670(&local_4108);
    if ((uint32_t)v19 == -1) {
        *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 4;
    } else {
        v20 = (struct s_143a77ea0_32 *)sub_144f0eb80((uint32_t)v19, v12);
        if (v20 == NULL) {
            *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 5;
        } else {
            local_40f8 = v9;
            v21 = (uint32_t)sub_1413c57e0(&local_40f8, v8, v11, v20);
            if (v21 == 0xffff) {
                *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 9;
            } else {
                v22 = *(uint64_u *)(*(uint64_u *)(v20->f0x98_64 + 16) + ((v21 / 372) << 4));
                if (v22 != 0) {
                    v23 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
                    v24 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 1, 0, 2, 3);
                    v25 = v_fround_rup32x4(v23);
                    v26 = (uint64_t)(v21 % 372) * 44;
                    v27 = v_fcmp_olt32x4(v23, v25);
                    v28 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_41a8[32]));
                    *(uint32_u *)&local_4218[84] = f32_to_i32_trunc(v16) - (v16 > v15);
                    v29 = v_truncsats32to16x4(v_fcmp_olt32x4(v25, v23));
                    *(uint32_u *)&local_4218[80] = (v17 > v18) + f32_to_i32_trunc(v18);
                    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                    v31 = v22 + v26;
                    *(uint64_u *)&local_40e8[8] = v31;
                    *(uint64_u *)&local_40e8[16384] = 1;
                    v32 = v_add16x8(v_shuffle16x8(v_shuffle32x4(v27, v27, 0, 2, 6, 7), (((uint128_t)v29 << 64) | v29) & u128(0x1000100010001, 0x1000100010001), 0, 9, 2, 11, 4, 5, 6, 7), ((uint128_t)v30 << 64) | v30);
                    sub_144e9fbf0(v28, v31, 0);
                    v33 = v_eq32x4((uint128_t)v10, (uint128_t)v10);
                    *(uint32_u *)&local_41a8[80] = v32;
                    *(uint32_u *)&local_4218[76] = v12;
                    *(uint32_u *)&local_41a8[76] = (uint16_t)(v32 >> 32);
                    *(uint32_u *)&local_4218[72] = (uint32_t)(v10 >> 32);
                    *(uint32_u *)&local_41a8[72] = (uint16_t)(v32 >> 16);
                    *(uint32_u *)&local_4218[88] = (uint32_t)v10 * (uint32_t)(v10 >> 32);
                    *(uint32_u *)&local_41a8[68] = (uint16_t)(v32 >> 48);
                    v34 = (uint128_t)as_u32(1.0f / v11);
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = 1;
                    v37 = v12;
                    for (;;) {
                        v38 = sub_145053980(((struct s_14005c4d0_32 *)(*(uint64_u *)&local_41a8[16])));
                        *(uint32_u *)&local_41a8[88] = v38;
                        if ((uint8_t)v38 != 0) break;
                        v39 = v36 - 1;
                        *(uint32_u *)&local_40e8[16392] = v39;
                        v40 = *(uint32_u *)&local_40e8[16388];
                        v41 = v40 == 2047 ? 0 : v40 + 1;
                        *(uint32_u *)&local_40e8[16388] = v41;
                        v42 = ((struct s_143a77ea0_34 *)(*(ptr_u *)(local_4218 + ((int64_t)v41 << 3) + 304)));
                        v43 = (struct s_143a77ea0_35 *)sub_144f0eb80(v42->f0x0_32, v37);
                        if (v43 == NULL) {
                            v36 = v39;
                            goto continue_b35;
                        }
                        v44 = v42->f0xe_16;
                        v45 = v42->f0xc_32;
                        v46 = *(uint32_u *)&local_4218[72];
                        *(ptr_u *)&local_41a8[40] = v42;
                        v47 = v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_sitof32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)v44, v42->f0x12_16, 16, 16))), v13), v35));
                        v48 = v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_sitof32x4(v_sext16to32x4((uint64_t)insert128(v45, v42->f0x10_16, 16, 16))), v13), v35));
                        v49 = ~v_slt32x4(v48, 0) & v_smin32x4(v48, v24);
                        v50 = ~v_sgt32x4(v33, v47) & v_smin32x4(v_sub32x4(v47, v33), v24);
                        if ((v_sext32to64x2((uint64_t)v_eq32x4(v49, v50)) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                            if ((~v_sext32to64x2((uint64_t)v_sgt32x4(v50, v49)) & v33 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v51 = (int16_t)v42->f0x16_16;
                                *(uint32_u *)&local_4218[92] = v50;
                                *(uint32_u *)&local_41a8[92] = (uint32_t)(v50 >> 32);
                                v52 = (float)v51;
                                v53 = v46 * (uint32_t)(v49 >> 32) + (uint32_t)v49;
                                v54 = (uint32_t)v49;
                                v55 = __clobbered_r8;
                                v56 = (uint32_t)(v49 >> 32);
                                v57 = v46;
                                do {
                                    v58 = v53;
                                    v59 = v54;
                                    for (;;) {
                                        v60 = *(ptr_u *)*(uint64_u *)&local_41a8[56];
                                        v61 = v58;
                                        v62 = v61;
                                        v63 = 0;
                                        v64 = 1;
                                        for (;;) {
                                            v65 = v62;
                                            v66 = v65 * 48;
                                            v67 = ((char *)(v60)) + v66;
                                            v68 = ((char *)(v67)) + 16;
                                            v69 = *(uint128_t *)v68;
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v69)) & 7) != 0) goto continue_143a7831a;
                                            v70 = ((char *)(v67)) + 44;
                                            v71 = *(uint8_t *)v70;
                                            if ((v71 & 1) == 0) {
                                                v72 = *(uint64_u *)&local_41a8[24];
                                                *(uint32_u *)&local_4218[64] = v54;
                                                *(ptr_u *)&local_41a8[48] = v43;
                                                if ((((v71 & 2) >> 1) | (v72 == 0)) == 0) {
                                                    v73 = v71 | 2;
                                                    v74 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_41a8[24]));
                                                    *(uint8_t *)v70 = v73;
                                                    *(uint128_t *)local_41a8 = *(uint128_t *)v67;
                                                    v75 = (void *)v74->f0x18_64;
                                                    if (v75 == NULL) {
                                                        v76 = v73;
                                                    } else {
                                                        v77 = VCALL(v75, 8)(v75, local_41a8, v55, v54);
                                                        if ((uint8_t)v77 != 0) {
                                                            v57 = *(uint32_u *)&local_4218[72];
                                                            goto L_b18;
                                                        }
                                                        v76 = *(uint8_t *)v70;
                                                        v55 = __clobbered_r8;
                                                    }
                                                    v57 = *(uint32_u *)&local_4218[72];
                                                    *(uint8_t *)v70 = v76 | 1;
                                                    v54 = *(uint32_u *)&local_4218[64];
                                                    v43 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                    goto L_b14;
                                                }
                                            L_b18:
                                                v78 = ((struct s_143a77ea0_36 *)(*(ptr_u *)&local_41a8[40]));
                                                v79 = *(uint32_u *)(((char *)(v67)) + 32);
                                                v80 = *(uint32_u *)(((char *)(v67)) + 36);
                                                v81 = *(uint32_u *)&g_149e4467c;
                                                v82 = *(uint16_u *)(((char *)(v67)) + 34);
                                                *(uint32_u *)&local_41a8[84] = *(uint16_u *)(((char *)(v67)) + 38);
                                                v83 = v78->f0xc_16;
                                                v84 = v78->f0x10_16;
                                                v85 = v78->f0xe_16;
                                                v86 = (int16_t)(((int16_t)v80 > v84 ? v80 : (uint32_t)(uint16_t)v84) - v81);
                                                v87 = v78->f0x12_16;
                                                v88 = *(uint32_u *)&local_41a8[84];
                                                v89 = (int16_t)((v82 < v85 ? (uint32_t)(uint16_t)v82 : (uint32_t)(uint16_t)v85) + v81);
                                                v54 = *(uint32_u *)&local_4218[64];
                                                v90 = (int16_t)(((int16_t)v79 > v83 ? v79 : (uint32_t)(uint16_t)v83) - v81);
                                                v91 = (int16_t)(((int16_t)v88 < v87 ? v88 : (uint32_t)(uint16_t)v87) + v81);
                                                v43 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                if (!(((float)v91 - (float)v86) * ((float)v89 - (float)v90) > 0.0f)) {
                                                    v55 = (uint32_t)v86;
                                                } else {
                                                    *(float_u *)(((char *)(v67)) + 8) = v52;
                                                    *(float_u *)v68 = (float)((v89 + v90) >> 1);
                                                    *(float_u *)(((char *)(v67)) + 20) = (float)((v91 + v86) >> 1);
                                                    *(float_u *)(((char *)(v67)) + 24) = v52;
                                                    if (v63 == 0) {
                                                        v55 = (uint32_t)v86;
                                                    } else {
                                                        v92 = *(ptr_u *)*(uint64_u *)&local_41a8[56];
                                                        v55 = 0;
                                                        for (;;) {
                                                            if (*(float_u *)(((char *)(v92)) + 8 + (uint64_t)v61 * 48 + 16) > v52) {
                                                                if (v55 == v63) {
                                                                    v54 = *(uint32_u *)&local_4218[64];
                                                                    break;
                                                                }
                                                                v93 = ((char *)(v92)) + v66;
                                                                v94 = *(uint128_t *)v93;
                                                                v95 = *(uint128_t *)(((char *)(v93)) + 16);
                                                                *(uint32_u *)&local_41a8[8] = *(uint32_u *)(((char *)(v93)) + 40);
                                                                v96 = *(uint64_u *)(((char *)(v93)) + 32);
                                                                *(uint64_u *)local_41a8 = v96;
                                                                v97 = *(uint16_u *)(((char *)(v93)) + 45);
                                                                v98 = *(uint8_t *)(((char *)(v93)) + 44);
                                                                *(uint16_u *)local_41b8 = v97;
                                                                *(uint8_t *)&local_41b8[2] = *(uint8_t *)(((char *)(v93)) + 47);
                                                                if (v55 > v63) {
                                                                    v55 = v97;
                                                                    v54 = *(uint32_u *)&local_4218[64];
                                                                    v43 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                                    break;
                                                                }
                                                                do {
                                                                    v55 = *(uint64_u *)*(uint64_u *)&local_41a8[56];
                                                                    v99 = v61 + *(uint32_u *)&local_4218[88];
                                                                    v100 = (void *)(v55 + (uint64_t)v61 * 48);
                                                                    v101 = ((char *)(v100)) + 40;
                                                                    v102 = *(uint128_t *)v100;
                                                                    v103 = ((char *)(v100)) + 16;
                                                                    v104 = *(uint128_t *)v103;
                                                                    *(uint32_u *)&local_4148[8] = *(uint32_u *)v101;
                                                                    v105 = ((char *)(v100)) + 32;
                                                                    v106 = *(uint64_u *)v105;
                                                                    *(uint64_u *)local_4148 = v106;
                                                                    v107 = ((char *)(v100)) + 45;
                                                                    v108 = ((char *)(v100)) + 44;
                                                                    v109 = (v106 & 0xffffffffffffff00) | *(uint8_t *)v108;
                                                                    *(uint16_u *)&local_4218[68] = *(uint16_u *)v107;
                                                                    v110 = ((char *)(v100)) + 47;
                                                                    *(uint8_t *)&local_4218[70] = *(uint8_t *)v110;
                                                                    *(uint128_t *)v100 = v94;
                                                                    *(uint128_t *)v103 = v95;
                                                                    *(uint32_u *)v101 = *(uint32_u *)&local_41a8[8];
                                                                    *(uint64_u *)v105 = *(uint64_u *)local_41a8;
                                                                    *(uint8_t *)v108 = v98;
                                                                    *(uint8_t *)v110 = *(uint8_t *)&local_41b8[2];
                                                                    *(uint16_u *)v107 = *(uint16_u *)local_41b8;
                                                                    *(uint64_u *)local_41a8 = *(uint64_u *)local_4148;
                                                                    *(uint32_u *)&local_41a8[8] = *(uint32_u *)&local_4148[8];
                                                                    *(uint16_u *)local_41b8 = *(uint16_u *)&local_4218[68];
                                                                    *(uint8_t *)&local_41b8[2] = *(uint8_t *)&local_4218[70];
                                                                    v61 = v99;
                                                                    v64 = v64 - 1;
                                                                    v94 = v102;
                                                                    v95 = v104;
                                                                    v98 = v109;
                                                                } while (v64 != 0);
                                                                v54 = *(uint32_u *)&local_4218[64];
                                                                v43 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                                break;
                                                            }
                                                            v61 = v61 + *(uint32_u *)&local_4218[88];
                                                            v55 = v55 + 1;
                                                            if (v63 == v55) {
                                                                v54 = *(uint32_u *)&local_4218[64];
                                                                break;
                                                            }
                                                            v64 = v64 - 1;
                                                        }
                                                    }
                                                }
                                            }
                                        L_b14:
                                            v111 = v59 + 1;
                                            if (v111 == *(uint32_u *)&local_4218[92]) goto break_143a7863d;
                                            break;
                                        continue_143a7831a:
                                            v112 = v52 - as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2));
                                            if (((f32_max_x86(as_f32((uint32_t)(insert128(__clobbered_xmm5, as_u32(v112), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v112) > 2.5f) & (v63 < 3)) == 0) goto L_b14;
                                            v62 = v62 + *(uint32_u *)&local_4218[88];
                                            v63 = v63 + 1;
                                            v64 = v64 + 1;
                                        }
                                        v58 = v58 + 1;
                                        v59 = v111;
                                    }
                                break_143a7863d:
                                    v113 = v56 + 1;
                                    v53 = v53 + v57;
                                    v56 = v113;
                                } while (v56 != *(uint32_u *)&local_41a8[92]);
                                v42 = ((struct s_143a77ea0_34 *)(*(ptr_u *)&local_41a8[40]));
                            }
                        }
                        v114 = *(uint32_u *)&local_4218[84];
                        v115 = *(uint32_u *)&local_4218[76];
                        *(uint64_u *)local_4130 = v32;
                        *(uint16_u *)&local_4130[8] = v114;
                        *(uint16_u *)&local_4130[10] = *(uint32_u *)&local_4218[80];
                        sub_143a78a40(((struct s_143a78a40_0 *)(local_4120)), ((struct s_1402a1900_1 *)(v42)), ((struct s_14005c700_36 *)(v43)), v115, ((uint64_t)(local_40e8)), ((uint64_t)(local_4130)));
                        v116 = v42->f0x20_32;
                        if (((uint8_t)v116 & 0x3f) != 0) {
                            v117 = (struct s_143a77ea0_38 *)v43->f0x98_64;
                            v118 = v42->f0x24_8;
                            v119 = (uint32_t)(((uint64_t)v42 - *(uint64_u *)(v117->f0x10_64 + ((uint32_t)v118 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v117->f0x18_64 + ((uint64_t)v118 << 2));
                            *(uint32_u *)&local_4218[92] = *(uint32_u *)(*(uint64_u *)&local_41a8[32] + 0x168060);
                            v120 = 0;
                            v37 = v115;
                            do {
                                v121 = (void *)(v43->f0xa8_64 + ((uint32_t)*(uint16_u *)(v43->f0xb0_64 + ((v116 >> 5) & 0x3fffe) + (v120 << 1)) << 5));
                                if ((*(uint8_t *)(((char *)(v121)) + 27) & 4) != 0) goto continue_b55;
                                v122 = (struct s_143a77ea0_39 *)sub_144f0f480(((void *)(*(uint64_u *)&local_41a8[32])), ((struct s_140006c10_32 *)(v121)));
                                if (v122 == NULL) goto continue_b55;
                                if ((v122->f0x0_8 & 1) != 0) {
                                    v123 = *(uint32_u *)&local_4218[92];
                                } else {
                                    v123 = *(uint32_u *)(((char *)(v121)) + 16);
                                }
                                if (v123 != v43->f0xc8_32 || v119 != v122->f0x4_16) goto continue_b55;
                                v124 = ((char *)(v121)) + 24;
                                if ((*(uint8_t *)v124 & 4) != 0) goto continue_b55;
                                v125 = (struct s_143a77ea0_40 *)sub_144f0eb80(*(uint32_u *)(((char *)(v121)) + 20), v37);
                                if (v125 == NULL) goto continue_b55;
                                if (*(uint32_u *)(v43->f0xe0_64 + 20) != *(uint32_u *)(v125->f0xe0_64 + 20)) goto continue_b55;
                                if ((uint8_t)sub_144f0edb0(((struct s_14026c2d0_33 *)(v43)), ((struct s_14026c2d0_33 *)(v125))) == 0) goto continue_b55;
                                v126 = *(uint16_u *)(((char *)(v121)) + 14);
                                if (v125->f0xc4_32 <= v126 || v119 != *(uint16_u *)(((char *)(v121)) + 12) || ((*(uint32_u *)v124 >> 20) & 0xf) - 1 > 5) goto continue_b55;
                                v127 = ((v126 >> 2) * 0x5817) >> 21;
                                v128 = (void *)(*(uint64_u *)(*(uint64_u *)(v125->f0x98_64 + 16) + (v127 << 4)) + (uint64_t)(v127 * 0xfffffe8c + v126) * 44);
                                if (*(int8_t *)(((char *)(v128)) + 8) < 0) goto continue_b55;
                                if (*(uint64_u *)&local_41a8[24] != 0) {
                                    sub_144e9fea0(v125, ((struct s_1402a1900_1 *)(v128)), ((struct s_14005d3e0_0 *)(local_41a8)));
                                    v129 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_41a8[24]));
                                    *(uint128_t *)local_4148 = *(uint128_t *)local_41a8;
                                    v130 = (void *)v129->f0x18_64;
                                    if (v130 == NULL) {
                                        v42 = ((struct s_143a77ea0_34 *)(*(ptr_u *)&local_41a8[40]));
                                        v37 = *(uint32_u *)&local_4218[76];
                                        goto continue_b55;
                                    }
                                    v131 = VCALL(v130, 8)(v130, local_4148, local_41a8);
                                    v37 = *(uint32_u *)&local_4218[76];
                                    v42 = ((struct s_143a77ea0_34 *)(*(ptr_u *)&local_41a8[40]));
                                    if ((uint8_t)v131 == 0) goto continue_b55;
                                }
                                v132 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_41a8[32]));
                                *(uint8_t *)local_41a8 = 0;
                                if (sub_144e9fbf0(v132, ((uint64_t)(v128)), local_41a8) != 0 && *(uint8_t *)local_41a8 == 0 && (int16_t)*(uint32_u *)&local_41a8[80] < *(int16_u *)(((char *)(v128)) + 14) && (int16_t)*(uint32_u *)&local_41a8[76] < *(int16_u *)(((char *)(v128)) + 18) && (int16_t)*(uint32_u *)&local_4218[84] < *(int16_u *)(((char *)(v128)) + 22) && *(int16_u *)(((char *)(v128)) + 12) < (int16_t)*(uint32_u *)&local_41a8[72] && *(int16_u *)(((char *)(v128)) + 16) < (int16_t)*(uint32_u *)&local_41a8[68] && *(int16_u *)(((char *)(v128)) + 20) < (int16_t)*(uint32_u *)&local_4218[80]) {
                                    v133 = *(uint32_u *)&local_4218[84];
                                    *(uint64_u *)local_41b8 = v32;
                                    *(uint16_u *)&local_41b8[8] = v133;
                                    *(uint16_u *)&local_41b8[10] = *(uint32_u *)&local_4218[80];
                                    sub_143a78a40(((struct s_143a78a40_0 *)(local_4120)), ((struct s_1402a1900_1 *)(v128)), v125, v37, ((uint64_t)(local_40e8)), ((uint64_t)(local_41b8)));
                                }
                            continue_b55:
                                v120 = v120 + 1;
                            } while ((uint32_t)v120 < (v42->f0x20_32 & 0x3f));
                        } else {
                            v37 = v115;
                        }
                        v36 = *(uint32_u *)&local_40e8[16392];
                    continue_b35:
                        if (v36 == 0) break;
                    }
                    v134 = *(uint32_u *)&local_41a8[88];
                    return (uint8_t)v134 ^ 1;
                }
                *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 20;
            }
        }
    }
    return 0;
}

void sub_143a78a40(struct s_143a78a40_0 *a1, struct s_143a78a40_1 *a2, struct s_143a78a40_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v4, v7, v8, v18, v20;
    uint64_t v2, v5;
    struct s_143a78a40_33 *v6;
    void *v9, *v11, *v13;
    struct s_143a78a40_41 *v10, *v12;
    struct s_143a78a40_35 *v14;
    struct s_143a78a40_38 *v15;
    int32_t v16, v19;
    struct s_143a78a40_40 *v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x4_32 & 0xf;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (a2->f0x4_32 >> 4) & 0xfffff;
        v4 = (uint32_t)(v2 + v3) / 1365;
        v5 = *(uint64_u *)(*(uint64_u *)(a3->f0x88_64 + 16) + (v4 << 4)) + (uint64_t)(v3 - v4 * 1365 + (uint32_t)v2) * 12;
        v6 = (struct s_143a78a40_33 *)sub_144f0eb80(*(uint32_u *)v5, a4);
        if (v6 == NULL) goto continue_b20;
        v7 = *(uint16_u *)(v5 + 4);
        v8 = ((v7 >> 2) * 0x5817) >> 21;
        v9 = (void *)(*(uint64_u *)(*(uint64_u *)(v6->f0x98_64 + 16) + (v8 << 4)) + (uint64_t)(v8 * 0xfffffe8c + v7) * 44);
        if (*(int8_t *)(((char *)(v9)) + 8) >= 0) {
            if (a1->f0x10_64 == 0) goto L_b5;
            sub_144e9fea0(v6, ((struct s_1402a1900_1 *)(v9)), ((struct s_14005d3e0_0 *)(&local_58)));
            v10 = (struct s_143a78a40_41 *)a1->f0x10_64;
            local_68 = local_58;
            v11 = (void *)v10->f0x18_64;
            if (v11 != NULL) {
                if ((uint8_t)VCALL(v11, 8)(v11, &local_68, &local_58)   != 0) goto L_b5;
            }
        }
        if ((int8_t)a2->f0x8_8 >= 0) {
            if (a1->f0x10_64 == 0) goto continue_b20;
            sub_144e9fea0(a3, a2, ((struct s_14005d3e0_0 *)(&local_58)));
            v12 = (struct s_143a78a40_41 *)a1->f0x10_64;
            local_68 = local_58;
            v13 = (void *)v12->f0x18_64;
            if (v13 != NULL) {
                if ((uint8_t)VCALL(v13, 8)(v13, &local_68, &local_58)   != 0) goto continue_b20;
            }
        }
    L_b5:
        v14 = (struct s_143a78a40_35 *)a1->f0x8_64;
        if (sub_144f0ec80(((struct s_142575f20_0 *)(v14->f0xf0010_64)), ((uint64_t)(v9))) != 0) goto continue_b20;
        if (*(int16_u *)a6 >= *(int16_u *)(((char *)(v9)) + 14)) goto continue_b20;
        if (*(int16_u *)(a6 + 4) >= *(int16_u *)(((char *)(v9)) + 18)) goto continue_b20;
        if (*(int16_u *)(a6 + 8) >= *(int16_u *)(((char *)(v9)) + 22)) goto continue_b20;
        v15 = (struct s_143a78a40_38 *)a6;
        if (*(int16_u *)(((char *)(v9)) + 12) >= (int16_t)v15->f0x2_16) goto continue_b20;
        if (*(int16_u *)(((char *)(v9)) + 16) >= (int16_t)v15->f0x6_16) goto continue_b20;
        if (*(int16_u *)(((char *)(v9)) + 20) >= (int16_t)v15->f0xa_16) goto continue_b20;
        if (sub_144e9fbf0(v14, ((uint64_t)(v9)), 0) == 0) {
            return;
        }
        v16 = *(uint32_u *)(a5 + 0x4008);
        if (v16 == 2048) {
            return;
        }
        if (v16 <= 2047) {
            v17 = (struct s_143a78a40_40 *)a5;
            v18 = v17->f0x4000_32;
            v19 = v18 == 2047 ? 0 : v18 + 1;
            *(ptr_u *)(((char *)((void *)v17)) + ((int64_t)v19 << 3)) = v9;
            v17->f0x4000_32 = v19;
            v17->f0x4008_32 = v16 + 1;
        }
    continue_b20:
        v20 = (uint32_t)v2 + 1;
        v2 = v20;
    } while (v1 != v20);
    return;
}

struct class_1465266e0 *class_1465266e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465266e0_vtbl *)((void *)&g_1465266e0));
    this->f0x350_64 = (uint64_t)&g_146526750;
    if (this->f0x42a_16 != 0) {
        v1 = this->f0x420_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x240_64 = (uint64_t)&g_146526750;
    if (this->f0x31a_16 != 0) {
        v2 = this->f0x310_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x130_64 = (uint64_t)&g_146526750;
    if (this->f0x20a_16 != 0) {
        v3 = this->f0x200_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->f0x20_64 = (uint64_t)&g_146526750;
    if (this->f0xfa_16 != 0) {
        v4 = this->f0xf0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
