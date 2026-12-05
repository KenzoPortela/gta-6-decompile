#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418de520.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140040870.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400c8100.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014b910.h"
#include "unsorted/140218100.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140605270.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1409e93d0.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14139c410.h"
#include "unsorted/141417770.h"
#include "unsorted/1415caa50.h"
#include "unsorted/1418c2270.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144efb7e0.h"
#include "unsorted/144efb860.h"
#include "unsorted/144f62380.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14536b190.h"
#include "unsorted/14536b740.h"
#include "unsorted/145647140.h"

void class_1465e3950::vf11(void *a2)
{
    struct class_1465e3950 *self = this;
    struct s_1418de520_32 *v1;
    struct s_1418de520_33 *v2;
    uint32_t v3, v12, v23, v80, v85, v96, v160;
    struct s_144efb860_0 *v4;
    struct s_1409e96e0_0 *v5;
    struct s_1409e96e0_0 *v6;
    void *v7, *v8, *v19, *v99;
    uint128_t v9, v10, v15, v16, v17, v18, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v86, v87,
        v88, v89, v90, v91, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v152, v154, v155, v156, v157;
    uint64_t v11, v13, v20, v21, v26, v64, v78, v83, v92, v93, v95, v97, v138;
    uint8_t v14, v22, v62, v77, v82, v94, v98;
    struct s_1418de520_47 *v63;
    float v72, v153;
    struct class_146696f80 *v79;
    struct s_1418de520_38 *v81;
    struct class_1465e3950 *v84;
    struct s_1418de520_43 *v151;
    struct class_1463ce850 *v158;
    struct s_1418de520_44 *v159;
    uint64_t local_3d80;
    uint8_t local_3d78[144];
    uint8_t local_3ce8[112];
    uint64_t local_3c78;
    uint8_t local_3c70[16];
    uint8_t local_3c58[12];
    uint8_t local_3c48[12];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)a2));
    self->f0x740_32 = (uint32_t)(sub_144efb7e0(((struct class_146696f80 *)(v1->f0x28_64)), 1) == 0) + 2;
    v2 = (struct s_1418de520_33 *)sub_144f62380(((struct class_146696f80 *)(v1->f0x28_64)));
    if (v2 != NULL) {
        self->f0x738_64 = v2->f0x70_64;
    }
    v3 = self->f0x740_32;
    if (self->f0xb8_32 == 0) {
        v4 = (struct s_144efb860_0 *)v1->f0x28_64;
        if (v3 != 2) {
            v5 = ((struct s_1409e96b0_0 *)(*(ptr_u *)(sub_1415cab90(v4) + 512)));
            if (v5 == NULL) {
                return;
            }
            sub_1409e96e0(v5);
            sub_1409e96e0(((struct s_1409e96b0_0 *)(((char *)((void *)v5)) + 48)));
            sub_1409e96e0(((struct s_1409e96b0_0 *)(((char *)((void *)v5)) + 96)));
            v6 = ((struct s_1409e96b0_0 *)(((char *)((void *)v5)) + 144));
        } else {
            v7 = *(ptr_u *)(sub_1415cab80(v4) + 48);
            if (v7 == NULL) {
                return;
            }
            sub_1409e96e0(((struct s_1409e96b0_0 *)(((char *)(v7)) + 224)));
            v6 = ((struct s_1409e96b0_0 *)(((char *)(v7)) + 272));
        }
        sub_1409e96e0(v6); return;
    }
    v8 = ((char *)((void *)v1)) + 32;
    local_3d80 = (uint64_t)self;
    if (v3 != 2) {
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_3c38))->ctor(((struct class_146696f80 *)(v8)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
        *(ptr_u *)&local_3d78[112] = ((char *)((void *)self)) + 192;
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint64_u *)&local_3d78[96] = 0x8000000080000000;
        *(uint64_u *)&local_3d78[104] = 0x8000000080000000;
        v10 = v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_3d78[80] = v9;
        *(uint128_t *)&local_3d78[64] = v_fmuladd32x4(v10, v9, v9);
        v11 = 0;
        do {
            v12 = self->f0xb8_32;
            if (v12 != 0) {
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = u128(0x3f800000, 0x0);
                v17 = 0x3f80000000000000;
                v18 = 0x3f800000;
                for (;;) {
                    v19 = *(ptr_u *)(((char *)((void *)self)) + (v13 << 3) + 120);
                    if ((uint8_t)sub_1418df450(v19, (uint32_t)v11) != 0) {
                        sub_1418df430(v19, local_3d78, (uint32_t)v11);
                        v18 = *(uint128_t *)local_3d78;
                        v17 = *(uint128_t *)&local_3d78[16];
                        v16 = *(uint128_t *)&local_3d78[32];
                        v15 = *(uint128_t *)&local_3d78[48];
                        v13 = v13 + 1;
                        if (v13 == v12) break;
                        self = (struct class_1465e3950 *)local_3d80;
                        v14 = 1;
                    } else {
                        v13 = v13 + 1;
                        if (v12 == v13) {
                            if ((v14 & 1) != 0) break;
                            goto L_b26;
                        }
                        self = (struct class_1465e3950 *)local_3d80;
                    }
                }
                v20 = v11 + 2;
                v21 = (uint64_t)local_3d78;
                goto continue_b29;
            }
        L_b26:
            v22 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v11 + 74);
            *(ptr_u *)&local_3ce8[8] = local_3c38;
            *(uint8_t *)&local_3ce8[16] = v22;
            *(uint16_u *)&local_3ce8[24] = v11;
            *(ptr_u *)local_3ce8 = (void *)&g_14669deb0;
            sub_14505efe0(((struct class_14669edf0 *)(local_3ce8)), ((struct s_144dfbe50_1 *)(local_3d78)), 0);
            v23 = *(uint32_u *)&local_3d78[8];
            if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
                v24 = u128(0x3f80000000000000, 0x0);
                v25 = 0;
            } else {
                v26 = VCALL(local_3c38, 30)(local_3c38, v23);
                VCALL(local_3c38, 33)(local_3c38, (uint32_t)v26, local_3d78);
                v24 = *(uint128_t *)local_3d78;
                v25 = *(uint128_t *)&local_3d78[16];
            }
            v27 = v_fadd32x4(v24, v24);
            v28 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
            v29 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
            v33 = v_fmuladd32x4(v30, v27, v_fmul32x4(v31, v28));
            v34 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v29, v27));
            v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v36 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
            v37 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            VCALL(local_3c38, 17)(local_3c38, local_3d78, v36, v34);
            v38 = *(uint128_t *)local_3d78;
            v39 = *(uint128_t *)&local_3d78[16];
            v40 = *(uint128_t *)&local_3d78[32];
            v41 = *(uint128_t *)&local_3d78[48];
            v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fmul32x4(v25, v_fadd32x4(v_shuffle32x4(v39, v_shuffle32x4(v40, v39, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45);
            v48 = rcpps(v47);
            v49 = v_select32x4(v_fcmp_oeq32x4(v47 ^ *(uint128_u *)&local_3d78[96], v47), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
            v50 = v_fmul32x4(v37, v49);
            v51 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v49);
            v52 = v_fmul32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v49);
            v53 = (uint32_t)v50;
            v54 = (uint32_t)v51;
            v55 = (uint32_t)v52;
            v56 = (uint32_t)v44;
            v57 = v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v41)));
            v58 = v_fadd32x4(v47, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v59 = v_shuffle32x4(v57, v41, 0, 1, 2, 7);
            v60 = v_fround_rtz32x4(v_fmul32x4(v59, *(uint128_u *)&local_3d78[64]));
            v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
            v20 = v11 + 2;
            v21 = (uint64_t)local_3d78;
            v16 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v38))), v58, 0, 1, 2, 6);
            v17 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v38))), v58, 0, 1, 2, 4);
            v18 = v_fmuladd32x4(v40, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v38)));
            v15 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41), 0, 1, 2, 7);
        continue_b29:
            v62 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v20 + 72);
            v63 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3c28[15136]));
            *(ptr_u *)&local_3d78[8] = local_3c38;
            *(uint8_t *)&local_3d78[16] = v62;
            *(uint16_u *)&local_3d78[24] = v11;
            *(ptr_u *)local_3d78 = (void *)&g_14669deb0;
            v64 = sub_141b2ec10(((struct class_146696f80 *)(v63->f0x8_64)));
            v65 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v16, v17, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(v64 + ((int64_t)(int32_t)((fn_t)*(uint64_u *)(*(uint64_u *)local_3d78 + 8))(v21)   << 4) + 176));
            self = (struct class_1465e3950 *)local_3d80;
            v66 = (uint32_t)v65;
            v67 = *(uint128_t *)&local_3d78[80];
            v68 = v_fmuladd32x4(v16, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v15)));
            v69 = v_shuffle32x4(v68, v15, 0, 1, 2, 7);
            v70 = v_fround_rtz32x4(v_fmul32x4(v69, v_fmuladd32x4(v10, v67, v67)));
            v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
            *(uint128_t *)(*(uint64_u *)&local_3d78[112] + v11 * 48) = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), v_add16x8(v15, v_shuffle32x4(v71, v71, 0, 0, 0, 0)), 0, 1, 2, 7);
            v11 = v11 + 1;
        } while (v11 != 4);
        VCALL(local_3c38, 19)(local_3c38, local_3ce8, 1);
        VCALL(local_3c38, 17)(local_3c38, local_3d78);
        v72 = *(float_u *)&local_3d78[28];
        v73 = *(uint32_u *)local_3ce8;
        v74 = *(uint32_u *)&local_3ce8[4];
        v75 = *(uint32_u *)&local_3ce8[8];
        VCALL(local_3c38, 17)(local_3c38, local_3d78);
        v76 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)&local_3d78[32], v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)&local_3d78[16], v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)local_3d78)));
        VCALL(local_3c38, 17)(local_3c38, local_3d78);
        self->f0x728_f32 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v76, v76, 1, 2)), v72 + 1.0f, *(float_u *)&local_3d78[56]);
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c28);
    } else {
        *(ptr_u *)&local_3d78[136] = v1;
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(v8)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
        v77 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d78))->ctor_2(local_3c38, v77, 0);
        *(ptr_u *)local_3d78 = (void *)&g_14669b0e0;
        v78 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d78[8] + 0x3b30) + 8))));
        v79 = ((struct class_146696f80 *)(*(ptr_u *)&local_3d78[8]));
        v80 = *(uint32_u *)(v78 + ((int64_t)*(int32_u *)&local_3d78[24] << 2) + 76);
        v81 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3c28[15136]));
        *(ptr_u *)local_3c58 = v79;
        *(uint32_u *)&local_3c58[8] = v80;
        v82 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v81->f0x8_64))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d78))->ctor_2(local_3c38, v82, 1);
        *(ptr_u *)local_3d78 = (void *)&g_14669b0e0;
        v83 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d78[8] + 0x3b30) + 8))));
        v84 = (struct class_1465e3950 *)local_3d80;
        v85 = *(uint32_u *)(v83 + ((int64_t)*(int32_u *)&local_3d78[24] << 2) + 76);
        *(uint64_u *)local_3c48 = *(uint64_u *)&local_3d78[8];
        *(uint32_u *)&local_3c48[8] = v85;
        sub_1451e9330(v79, v80, ((struct s_14031f560_33 *)(local_3ce8)), 0);
        sub_141342d00(((void *)(*(uint64_u *)local_3ce8)), *(uint64_u *)&local_3ce8[8], local_3d78);
        v86 = *(uint128_t *)local_3d78;
        v87 = v_fmul32x4(v86, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v88 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
        *(uint64_u *)&local_3d78[80] = 0x8000000080000000;
        *(uint64_u *)&local_3d78[88] = 0x8000000080000000;
        v89 = v_shuffle32x4(v_shl64x2(v_shuffle32x4(v87, v87, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 32), v88, 0, 4, 1, 5);
        v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_3d78[96] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000)), v87, 0, 6, -1, -1), v88, 0, 4, 1, 5);
        *(uint128_t *)&local_3d78[112] = v_shuffle32x4(v87, v87, 0, 1, 6, 5);
        v91 = v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_3ce8[96] = v90;
        *(uint128_t *)&local_3ce8[80] = v91;
        *(uint128_t *)&local_3ce8[64] = v_fmuladd32x4(v91, v90, v90);
        *(uint128_t *)&local_3d78[64] = v89;
        v92 = (uint64_t)local_3c58;
        self = v84;
        v93 = 0;
        v94 = 1;
        for (;;) {
            v95 = v92 + 8;
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)v92)), *(uint32_u *)v95, ((struct s_14031f560_33 *)(local_3c70)), 0);
            *(uint64_u *)local_3d78 = 0x3f800000;
            *(uint64_u *)&local_3d78[8] = 0;
            *(uint64_u *)&local_3d78[16] = 0x3f80000000000000;
            *(uint64_u *)&local_3d78[24] = 0;
            *(uint64_u *)&local_3d78[32] = 0;
            *(uint64_u *)&local_3d78[40] = 0x3f800000;
            *(uint128_t *)&local_3d78[48] = 0;
            v96 = self->f0xb8_32;
            if (v96 != 0) {
                v97 = 0;
                v98 = 0;
                for (;;) {
                    v99 = *(ptr_u *)(((char *)((void *)self)) + (v97 << 3) + 120);
                    if ((uint8_t)sub_1418df450(v99, (uint32_t)v93) == 0) {
                        self = (struct class_1465e3950 *)local_3d80;
                        v97 = v97 + 1;
                        if (v96 == v97) {
                            if ((v98 & 1) != 0) break;
                            goto L_b12;
                        }
                    } else {
                        sub_1418df430(v99, local_3d78, (uint32_t)v93);
                        self = (struct class_1465e3950 *)local_3d80;
                        v97 = v97 + 1;
                        if (v97 == v96) break;
                        v98 = 1;
                    }
                }
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c70)), *(uint64_u *)&local_3c70[8], ((struct s_14029a420_1 *)(local_3ce8)));
                v100 = *(uint128_t *)local_3ce8;
                v101 = *(uint128_t *)&local_3d78[16];
                v102 = *(uint128_t *)&local_3d78[32];
                v103 = *(uint128_t *)local_3d78;
                v104 = *(uint128_t *)&local_3d78[48];
                v105 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = rsqrtps(v107);
                v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107);
                v110 = rcpps(v109);
                v111 = v_select32x4(v_fcmp_oeq32x4(v109 ^ *(uint128_u *)&local_3d78[80], v109), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110));
                v112 = v_fmul32x4(v111, *(uint128_u *)&local_3ce8[16]);
                v113 = v_fmul32x4(v111, v100);
                v114 = v_fmul32x4(v111, *(uint128_u *)&local_3ce8[32]);
                v115 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v101, v_shuffle32x4(v102, v101, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)&local_3ce8[48]);
                v116 = (uint32_t)v113;
                v117 = (uint32_t)v112;
                v118 = (uint32_t)v114;
                v119 = (uint32_t)v115;
                v120 = *(uint128_t *)&local_3ce8[96];
                v121 = v_fmuladd32x4(v120, *(uint128_u *)&local_3ce8[80], v120);
                v122 = v_fmuladd32x4(v102, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v104)));
                v123 = v_fadd32x4(v109, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v124 = v_shuffle32x4(v122, v104, 0, 1, 2, 7);
                v125 = v_fround_rtz32x4(v_fmul32x4(v124, v121));
                v126 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
                v127 = v_shuffle32x4(v_fmuladd32x4(v102, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v103))), v123, 0, 1, 2, 6);
                v128 = v_shuffle32x4(v_fmuladd32x4(v102, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v103))), v123, 0, 1, 2, 4);
                v89 = *(uint128_t *)&local_3d78[64];
                v129 = v_fmuladd32x4(v102, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v103)));
                v130 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v104), 0, 1, 2, 7);
                goto continue_b14;
            }
        L_b12:
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)v92)), *(uint32_u *)v95, ((struct s_14031f560_33 *)(local_3ce8)), 0);
            sub_1406a1220(((struct s_1400e24b0_2 *)(local_3ce8)), local_3d78);
            v127 = *(uint128_t *)&local_3d78[32];
            v128 = *(uint128_t *)&local_3d78[16];
            v129 = *(uint128_t *)local_3d78;
            v130 = *(uint128_t *)&local_3d78[48];
            v121 = *(uint128_t *)&local_3ce8[64];
        continue_b14:
            v131 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v128, v_shuffle32x4(v127, v128, 3, 0, 7, 4), 3, 3, 4, 6));
            v132 = v_fmul32x4(v89, v131);
            v133 = (uint32_t)v132;
            v134 = v_fmuladd32x4(v127, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmuladd32x4(v129, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v130)));
            v135 = v_shuffle32x4(v134, v130, 0, 1, 2, 7);
            v136 = v_fround_rtz32x4(v_fmul32x4(v135, v121));
            v137 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v136));
            v138 = (uint64_t)v84 + 192 + v93 * 48;
            *(uint128_t *)(v138 + 32) = v_shuffle32x4(v_shuffle32x4(v134, v_fmuladd32x4(v_fneg32x4(v136), u128(0x4200000042000000, 0x4200000042000000), v135), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v130), 0, 1, 2, 7);
            v139 = v_fmul32x4(v131, *(uint128_u *)&local_3d78[96]);
            v140 = v_fmul32x4(v131, *(uint128_u *)&local_3d78[112]);
            v141 = (uint32_t)v139;
            v142 = v_fmuladd32x4(v127, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmuladd32x4(v129, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v130)));
            v143 = v_shuffle32x4(v142, v130, 0, 1, 2, 7);
            v144 = v_fround_rtz32x4(v_fmul32x4(v143, v121));
            v145 = (uint32_t)v140;
            v146 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
            *(uint128_t *)v138 = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v143), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v130), 0, 1, 2, 7);
            v147 = v_fmuladd32x4(v127, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmuladd32x4(v129, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v130)));
            v148 = v_shuffle32x4(v147, v130, 0, 1, 2, 7);
            v149 = v_fround_rtz32x4(v_fmul32x4(v148, v121));
            v150 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v149));
            *(uint128_t *)(v138 + 16) = v_shuffle32x4(v_shuffle32x4(v147, v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), v148), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v130), 0, 1, 2, 7);
            if ((v94 & 1) != 0) {
                v92 = (uint64_t)local_3c48;
                v93 = 1;
                v94 = 0;
            } else {
                break;
            }
        }
        v151 = (struct s_1418de520_43 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
        ((void (*)(FD_ANYARGS))sub_1418df550)(v151->f0x30_64, *(uint64_u *)&local_3c28[15136],   &v152);
        VCALL(local_3c38, 19)(local_3c38, local_3ce8, 1);
        VCALL(local_3c38, 17)(local_3c38, local_3d78);
        v153 = *(float_u *)&local_3d78[28];
        v154 = *(uint32_u *)local_3ce8;
        v155 = *(uint32_u *)&local_3ce8[4];
        v156 = *(uint32_u *)&local_3ce8[8];
        VCALL(local_3c38, 17)(local_3c38, local_3d78);
        v157 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), *(uint128_u *)&local_3d78[32], v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), *(uint128_u *)&local_3d78[16], v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), *(uint128_u *)local_3d78)));
        VCALL(local_3c38, 17)(local_3c38, local_3d78);
        self->f0x728_f32 = f32_fma(as_f32((uint32_t)v152), -0.25f, f32_fma(as_f32((uint32_t)v_shuffle64x2(v157, v157, 1, 2)), v153 + 1.0f, *(float_u *)&local_3d78[56]));
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c28);
        v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)&local_3d78[136]));
    }
    self->f0x324_32 = 0;
    v158 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v158->vt->vf45(v158, v1->f0x8_64, ((char *)((void *)self)) + 800, 0, 0);
    v159 = (struct s_1418de520_44 *)VCALL(v1, 14)(v1);
    if (v159 == NULL) {
        v160 = 0;
    } else {
        sub_144e43930(v159, ((struct s_14016a100_0 *)(&local_3c78)));
        VCALL(v159, 118)(v159, local_3c38, local_3c78);
        v160 = *(uint128_u *)local_3c38 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    self->f0x72c_32 = v160;
    return;
}

uint64_t sub_1418df430(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2;
    v256_t v3;

    v1 = (int64_t)a3 << 6;
    v2 = ((char *)(a1)) + v1;
    v3 = *(v256_u *)(((char *)(v2)) + 48);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(v2)) + 80);
    *(v256_u *)a2 = v3;
    return v1;
}

int8_t sub_1418df450(void *a1, int32_t a2)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = 1;
    v2 = ((char *)(a1)) + ((int64_t)a2 << 6);
    v3 = *(uint128_t *)(((char *)(v2)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 && (v4 = *(uint128_t *)(((char *)(v2)) + 64), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) && (v5 = *(uint128_t *)(((char *)(v2)) + 80), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0)) {
        v6 = *(uint128_t *)(((char *)(v2)) + 96);
        v7 = v_shuffle32x4(v6, v6, 0, 1, 2, 7);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v10 = v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        v1 = (~(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v10) & v_eq32x4(v10, v10)) != 0;
    }
    return v1;
}

void sub_1418df550(struct s_1418df550_0 *a1, struct s_1418df550_1 *a2)
{
    struct s_140004b40_0 *v1;
    struct s_1418df550_33 *v2;
    uint32_t v3, v4, v6, v9, v19, v25, v27, v30, v40, v52, v56, v64;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v26, v31, v32, v33,
        v34, v35, v36, v37, v39, v41, v42, v43, v44, v45, v46, v47, v57, v58, v59, v60, v61, v62, v65,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88;
    struct s_1418df550_37 *v7;
    uint64_t v8, v17, v29, v38, v48, v50, v53, v55, v63, v67;
    struct s_1418df550_38 *v28;
    uint8_t v49;
    struct class_146696f80 *v51;
    struct s_1418df550_44 *v54;
    struct s_1418df550_32 *v89;
    uint8_t local_3d48[20];
    uint8_t local_3d30[20];
    uint8_t local_3d18[80];
    uint8_t local_3cc8[80];
    uint8_t local_3c78[64];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    if ((a1->f0x1e0_8 & 0x10) == 0) {
        v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 448));
        *(ptr_u *)&local_3d18[72] = a1;
        sub_140004b40(v1);
        if ((*(uint8_t *)(*(uint64_u *)&local_3d18[72] + 480) & 0x10) != 0) {
            sub_144d9dab0(v1);
            return;
        }
        v2 = (struct s_1418df550_33 *)a2->f0x10_64;
        *(ptr_u *)&local_3cc8[24] = v1;
        sub_14521d3d0(((struct s_140034e90_1 *)(local_3c78)), ((struct s_140075a70_38 *)(v2->f0x88_64)), 0, 0, 1);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(a2, ((struct s_140034e90_1 *)(local_3c78)));
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
        v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 136);
        v4 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(local_3c38)), v3);
        if (v4 == 0) {
            v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v6 = 0;
            v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            do {
                sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v3, ((struct s_14031f560_33 *)(local_3d48)), v6);
                v7 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3d48));
                v8 = *(uint64_u *)&local_3d48[8];
                v9 = *(uint32_u *)&local_3d48[16];
                *(ptr_u *)local_3d30 = v7;
                *(uint64_u *)&local_3d30[8] = v8;
                *(uint32_u *)&local_3d30[16] = v9;
                sub_1418dfe60(((struct s_140045f20_0 *)(local_3d30)), local_3cc8);
                v10 = *(uint128_t *)local_3cc8;
                sub_14536b740(v7, v8, ((struct s_14029a420_1 *)(local_3d18)));
                v11 = *(uint128_t *)local_3d18;
                v12 = *(uint128_t *)&local_3d18[16];
                v13 = *(uint128_t *)&local_3d18[32];
                v14 = *(uint128_t *)&local_3d18[48];
                if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
                    v15 = u128(0x3f80000000000000, 0x0);
                    v16 = 0;
                } else {
                    v17 = VCALL(v7, 30)(v7, v9);
                    VCALL(v7, 33)(v7, (uint32_t)v17, local_3d18);
                    v15 = *(uint128_t *)local_3d18;
                    v16 = *(uint128_t *)&local_3d18[16];
                }
                v18 = (uint32_t)v10;
                v19 = v6 + 1;
                v20 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v12, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11, v14)));
                v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v22 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
                v23 = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
                v24 = v_fadd32x4(v23, v23);
                v5 = v_fmin_x86_32x4(v5, v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_fadd32x4(v20, v16)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21))));
                v6 = v19;
            } while (v4 != v6);
        }
        v25 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(local_3c38)), v3);
        if (v25 == 0) {
            v26 = u128(0x80000000800000, 0x80000000800000);
        } else {
            v27 = 0;
            v26 = u128(0x80000000800000, 0x80000000800000);
            do {
                sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v3, ((struct s_14031f560_33 *)(local_3d48)), v27);
                v28 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3d48));
                v29 = *(uint64_u *)&local_3d48[8];
                v30 = *(uint32_u *)&local_3d48[16];
                *(ptr_u *)local_3d30 = v28;
                *(uint64_u *)&local_3d30[8] = v29;
                *(uint32_u *)&local_3d30[16] = v30;
                sub_1418dfe60(((struct s_140045f20_0 *)(local_3d30)), local_3cc8);
                v31 = *(uint128_t *)local_3cc8;
                sub_14536b740(v28, v29, ((struct s_14029a420_1 *)(local_3d18)));
                v32 = *(uint128_t *)local_3d18;
                v33 = *(uint128_t *)&local_3d18[16];
                v34 = *(uint128_t *)&local_3d18[32];
                v35 = *(uint128_t *)&local_3d18[48];
                if (v30 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v28->f0x8_64)))) {
                    v36 = u128(0x3f80000000000000, 0x0);
                    v37 = 0;
                } else {
                    v38 = VCALL(v28, 30)(v28, v30);
                    VCALL(v28, 33)(v28, (uint32_t)v38, local_3d18);
                    v36 = *(uint128_t *)local_3d18;
                    v37 = *(uint128_t *)&local_3d18[16];
                }
                v39 = (uint32_t)v31;
                v40 = v27 + 1;
                v41 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v34, v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v33, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v32, v35)));
                v42 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v43 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
                v44 = v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
                v45 = v_fadd32x4(v44, v44);
                v26 = v_fmin_x86_32x4(v26, v_fadd32x4(v_fmuladd32x4(v45, v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_fadd32x4(v41, v37)), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42))));
                v27 = v40;
            } while (v25 != v27);
        }
        sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v3, ((struct s_14031f560_33 *)(local_3d30)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d30)), *(uint64_u *)&local_3d30[8], ((struct s_14029a420_1 *)(local_3d18)));
        v46 = *(uint128_t *)&local_3d18[16];
        if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
            v47 = u128(0x3f80000000000000, 0x0);
        } else {
            v48 = VCALL(local_3c38, 30)(local_3c38, v3);
            VCALL(local_3c38, 33)(local_3c38, (uint32_t)v48, local_3d18);
            v47 = *(uint128_t *)local_3d18;
        }
        v49 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d18))->ctor_2(local_3c38, v49, 0);
        *(ptr_u *)local_3d18 = (void *)&g_14669b0e0;
        v50 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d18[8] + 0x3b30) + 8))));
        v51 = ((struct class_146696f80 *)(*(ptr_u *)&local_3d18[8]));
        v52 = *(uint32_u *)(v50 + ((int64_t)*(int32_u *)&local_3d18[24] << 2) + 76);
        sub_1451e9330(v51, v52, ((struct s_14031f560_33 *)(local_3d48)), 0);
        v53 = v51->vt->vf49(v51, v52);
        *(uint128_t *)&local_3cc8[64] = v46;
        if ((uint8_t)v53 == 255) {
            *(ptr_u *)local_3d18 = (void *)&g_1462feb60;
            *(uint64_u *)&local_3d18[8] = 0;
            *(uint8_t *)&local_3d18[16] = 255;
        } else {
            v51->vt->vf9(v51, local_3d18, (uint32_t)v53);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v51->f0x3b30_64 + 8))));
        sub_1451e9330(v51, v52, ((struct s_14031f560_33 *)(local_3d30)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_3d30)), ((struct s_140003c30_33 *)(local_3d18)));
        v54 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3d48));
        v55 = *(uint64_u *)&local_3d48[8];
        v56 = *(uint32_u *)&local_3d48[16];
        *(uint128_t *)&local_3cc8[48] = *(uint128_t *)local_3d18;
        sub_14536b740(v54, v55, ((struct s_14029a420_1 *)(local_3d18)));
        v57 = *(uint128_t *)local_3d18;
        v58 = *(uint128_t *)&local_3d18[16];
        v59 = *(uint128_t *)&local_3d18[32];
        v60 = *(uint128_t *)&local_3d18[48];
        if (v56 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v54->f0x8_64)))) {
            v61 = 0;
            v62 = u128(0x3f80000000000000, 0x0);
        } else {
            v63 = VCALL(v54, 30)(v54, v56);
            VCALL(v54, 33)(v54, (uint32_t)v63, local_3d18);
            v61 = *(uint128_t *)&local_3d18[16];
            v62 = *(uint128_t *)local_3d18;
        }
        *(uint128_t *)&local_3cc8[32] = v61;
        v64 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
        sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v64, ((struct s_14031f560_33 *)(local_3d30)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d30)), *(uint64_u *)&local_3d30[8], ((struct s_14029a420_1 *)(local_3d18)));
        v65 = *(uint128_t *)local_3d18;
        if (v64 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
            v66 = u128(0x3f80000000000000, 0x0);
        } else {
            v67 = VCALL(local_3c38, 30)(local_3c38, v64);
            VCALL(local_3c38, 33)(local_3c38, (uint32_t)v67, local_3d18);
            v66 = *(uint128_t *)local_3d18;
        }
        v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v70 = v_fmul32x4(*(uint128_t *)&local_3cc8[48], u128(0x3f000000, 0xbf00000000000000));
        v71 = (uint32_t)v70;
        v72 = *(uint128_t *)&local_3cc8[64];
        v73 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v59, v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v58, v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v57, v60)));
        v74 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v74, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
        v76 = v_fadd32x4(v75, v75);
        v77 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v78 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69));
        v79 = v_fadd32x4(v78, v78);
        v80 = v_fsub32x4(v26, v5);
        v81 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v82 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
        v83 = v_fmuladd32x4(v82, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v81, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
        v84 = v_fadd32x4(v83, v83);
        v85 = v_fadd32x4(v_fmuladd32x4(v82, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v81)), v_fmuladd32x4(v84, v_shuffle32x4(v66, v66, 3, 3, 7, 7), v65));
        v86 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v69))), v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_fneg32x4(v72))), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fneg32x4(v_fmul32x4(v_fadd32x4(v26, v5), u128(0x3f0000003f000000, 0x3f0000003f000000))))));
        v87 = v_shuffle32x4(v_fmul32x4(v85, v_fadd32x4(v86, v_fsub32x4(v_fmuladd32x4(v68, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v74))), v_fadd32x4(v73, *(uint128_u *)&local_3cc8[32])))), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        VCALL(local_3c38, 17)(local_3c38, local_3d18, v85, v86);
        v89 = ((struct s_1418df550_32 *)(*(ptr_u *)&local_3d18[72]));
        v89->f0x2a0_f32 = (*(float_u *)&local_3d18[28] + 1.0f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c28);
        sub_144e3f350(((struct s_140034e90_1 *)(local_3c78)));
        v89->f0x1e0_8 = v89->f0x1e0_8 | 0x10;
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_3cc8[24]));
        sub_144d9dab0(v1);
    }
    return;
}

uint64_t sub_1418dfe60(struct s_1418dfe60_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v10, v11;
    uint128_t v2, v13, v14, v15;
    uint32_t v3;
    struct s_1418dfe60_33 *v6;
    struct s_1418dfe60_34 *v7;
    struct s_1418dfe60_35 *v8;
    uint16_t v9;
    void *v12;
    uint8_t local_78[32];

    v1 = a1->f0x8_64;
    if ((((uint32_t)(v1 >> 32) == 0x7fffffff) | (v1 == 0)) != 0) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return (uint64_t)a1;
    }
    sub_144e3ba40(v1, local_78);
    v3 = *(uint32_u *)local_78;
    v4 = (uint32_t)(uint16_t)v3 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
        v2 = 0;
        a1 = (struct s_1418dfe60_0 *)v4;
        *(uint128_t *)a2 = v2;
        return (uint64_t)a1;
    }
    v6 = ((struct s_1418dfe60_33 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        v2 = 0;
        a1 = (struct s_1418dfe60_0 *)v4;
        *(uint128_t *)a2 = v2;
        return (uint64_t)a1;
    }
    v7 = (struct s_1418dfe60_34 *)v6->f0x8_64;
    v8 = (struct s_1418dfe60_35 *)v7->f0x20_64;
    if (v8 == NULL) {
        v2 = 0;
        a1 = (struct s_1418dfe60_0 *)v7;
        *(uint128_t *)a2 = v2;
        return (uint64_t)a1;
    }
    if (v8->f0x10_8 == 6) {
        v9 = *(uint16_u *)&local_78[4];
        if (v9 != 0xfffe) {
            v10 = ((uint64_t)(sub_1403dc2f0(v6, v9)));
            if ((uint16_t)v10 == 0xffff || (uint16_t)v10 >= v8->f0x9a_16) {
                v2 = 0;
                a1 = (struct s_1418dfe60_0 *)v10;
                *(uint128_t *)a2 = v2;
                return (uint64_t)a1;
            }
            v11 = (uint16_t)v10;
            v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v8->f0x70_64 + (v11 << 3))));
            if (v8 == NULL) {
                v2 = 0;
                a1 = (struct s_1418dfe60_0 *)v11;
                *(uint128_t *)a2 = v2;
                return (uint64_t)a1;
            }
        }
    }
    v12 = (void *)a1->f0x0_64;
    a1 = (struct s_1418dfe60_0 *)VCALL(v12, 17)(v12, local_78);
    v13 = *(uint128_u *)&local_78[16];
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = rcpps(v14);
    v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), *(uint128_u *)(((char *)((void *)v8)) + 48));
    *(uint128_t *)a2 = v2;
    return (uint64_t)a1;
}
