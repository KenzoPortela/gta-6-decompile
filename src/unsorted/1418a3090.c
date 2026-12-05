#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a3090.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14042a110.h"
#include "unsorted/1407bb7f0.h"
#include "unsorted/1407bb8b0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140af54f0.h"
#include "unsorted/140af7130.h"
#include "unsorted/140dcd300.h"
#include "unsorted/140eec590.h"
#include "unsorted/1418a39a0.h"
#include "unsorted/1418a3a00.h"
#include "unsorted/141d3f6f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/145162130.h"
#include "unsorted/1455351a0.h"

int32_t sub_1418a3090(struct s_1418a3090_0 *a1, struct s_1418a3090_1 *a2, uint8_t a3)
{
    void *rdi;
    uint64_t v1, v2, v4, v5, v9, v27, v35, v39, v44, v46, v51, v60, v63, v67, v72, v76, v92, v96, v103,
        v107, v113, v119;
    uint32_t v3, v8, v14, v29, v32, v56, v59, v68, v101, v106, v112, v118;
    struct s_1418a3090_32 *v6;
    void *v7, *v10, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26, *v30, *v33,
        *v36, *v37, *v41, *v42, *v45, *v49, *v52, *v53, *v54, *v57, *v61, *v64, *v65, *v69, *v70, *v73,
        *v74, *v78, *v79, *v90, *v93, *v94, *v98, *v99, *v104, *v105, *v108, *v110, *v111, *v114, *v116,
        *v117, *v120;
    struct s_1418a3090_33 *v12;
    uint8_t v13, v24, v31, v40, v47, v77;
    struct s_1418a3090_34 *v28;
    uint16_t v34, v38, v43, v50, v55, v58, v62, v66, v71, v75, v91, v95, v100;
    float v48, v81, v83, v86;
    uint128_t v80, v84, v85, v87, v88, v89, v97, v102, v109, v115;
    struct s_1418a3090_35 *v82;
    uint8_t local_162;

    v1 = sub_1455351a0(a1);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = sub_140af79a0();
    if ((uint16_t)v2 == 0xffff) {
        v1 = (v2 & 0xffffffffffff0000) | 0xffff;
    } else {
        v3 = a2->f0x4_32;
        v4 = (uint32_t)(int16_t)v2;
        v5 = v4 << 3;
        v6 = *(ptr_u *)(*(uint64_u *)&g_148982148 + v5);
        if (v6->f0x0_32 < v3) {
            v7 = (void *)sub_144d9c140(1, (uint64_t)v3 << 1);
            v8 = v6->f0x4_32;
            if (v8 != 0) {
                memcpy(v7, v6->f0x8_64, (uint64_t)v8 << 1);
                rdi = v7;
            }
            v9 = v6->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
                rdi = v7;
            }
            v6->f0x8_64 = (uint64_t)v7;
            v6->f0x0_32 = v3;
        }
        v10 = (void *)(v4 * 312 + *(uint64_u *)&g_148982168);
        v11 = (void *)(v4 * 160 + *(uint64_u *)&g_148982158);
        v12 = (struct s_1418a3090_33 *)sub_145162130(a1->f0x9c_32);
        if (v12 == NULL) {
            v13 = 2;
        } else {
            v13 = (~v12->f0x59_8 << 1) & 2;
        }
        v14 = a2->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = v11 + 16;
            v17 = v11 + 64;
            v18 = v11 + 144;
            v19 = v10 + 80;
            v20 = v11 + 48;
            v21 = v10 + 32;
            v22 = v11 + 80;
            v23 = v10 + 64;
            v24 = ((a1->f0x34_8 << 2) & 4) | v13;
            v25 = v10 + 144;
            v26 = v10 + 16;
            v27 = 0;
            for (;;) {
                v28 = *(ptr_u *)(v15 + v27);
                if ((v28->f0x11d_8 & a3) != 0) {
                    v29 = v6->f0x4_32;
                    v30 = (void *)v6->f0x8_64;
                    v31 = ((uint8_t)(uint64_t)rdi & 0xf0) | v24;
                    v6->f0x4_32 = v29 + 1;
                    *(uint16_u *)(v30 + ((uint64_t)v29 << 1)) = ((uint32_t)v31 << 8) | 0xff;
                    v32 = v28->f0xc_32;
                    v33 = v11 + 24;
                    v34 = *(uint16_u *)v33;
                    if (v34 == *(uint16_u *)(v11 + 26)) {
                        sub_14042a110(v16, (uint64_t)v34 + 16, v34);
                        v35 = *(uint16_u *)v33;
                    } else {
                        v35 = v34;
                    }
                    v36 = *(ptr_u *)v16;
                    *(uint16_u *)v33 = v35 + 1;
                    *(uint32_u *)(v36 + ((uint64_t)(uint16_t)v35 << 2)) = v32;
                    v37 = v11 + 56;
                    v38 = *(uint16_u *)v37;
                    if (v38 == *(uint16_u *)(v11 + 58)) {
                        sub_140eee710(v20, (uint64_t)v38 + 16, v38);
                        v39 = *(uint16_u *)v37;
                    } else {
                        v39 = v38;
                    }
                    v40 = *(uint8_t *)&g_148d339d0;
                    v41 = *(ptr_u *)v20;
                    local_162 = v31;
                    *(uint16_u *)v37 = v39 + 1;
                    *(uint8_t *)(v41 + (uint16_t)v39) = v40;
                    if (v28->f0x11d_8 != 2) {
                        v42 = v11 + 72;
                        v43 = *(uint16_u *)v42;
                        if (v43 != *(uint16_u *)(v11 + 74)) {
                            v44 = v43;
                        } else {
                            sub_140eee710(v17, (uint64_t)v43 + 16, v43);
                            v44 = *(uint16_u *)v42;
                        }
                        v45 = *(ptr_u *)v17;
                        *(uint16_u *)v42 = v44 + 1;
                        *(uint8_t *)(v45 + (uint16_t)v44) = 0;
                        v46 = *(uint16_u *)(v11 + 88);
                        v47 = 0;
                    } else {
                        v48 = 1.4166666f * *(float_u *)(v28->f0x50_64 + 4);
                        v49 = v11 + 72;
                        v50 = *(uint16_u *)v49;
                        if (v50 == *(uint16_u *)(v11 + 74)) {
                            sub_140eee710(v17, (uint64_t)v50 + 16, v50);
                            v51 = *(uint16_u *)v49;
                        } else {
                            v51 = v50;
                        }
                        v52 = *(ptr_u *)v17;
                        *(uint16_u *)v49 = v51 + 1;
                        *(uint8_t *)(v52 + (uint16_t)v51) = f32_to_i32_trunc(v48);
                        v46 = *(uint16_u *)(v11 + 88);
                        v47 = f32_to_i32_trunc(1.4166666f * *(float_u *)v28->f0x50_64);
                    }
                    if ((uint16_t)v46 == *(uint16_u *)(v11 + 90)) {
                        sub_140eee710(v22, (uint64_t)(uint16_t)v46 + 16, (uint16_t)v46);
                        v46 = *(uint16_u *)(v11 + 88);
                    }
                    v53 = *(ptr_u *)v22;
                    *(uint16_u *)(v11 + 88) = v46 + 1;
                    *(uint8_t *)(v53 + (uint16_t)v46) = v47;
                    v54 = v11 + 8;
                    v55 = *(uint16_u *)v54;
                    if (v55 == *(uint16_u *)(v11 + 10)) {
                        sub_1418a3a00(v11, (uint64_t)v55 + 16, v55);
                        v56 = *(uint16_u *)v54;
                    } else {
                        v56 = v55;
                    }
                    *(uint16_u *)v54 = v56 + 1;
                    v57 = v11 + 104;
                    v58 = *(uint16_u *)v57;
                    if (v58 == *(uint16_u *)(v11 + 106)) {
                        sub_140dcd300(v11 + 96, (uint64_t)v58 + 16, v58);
                        v59 = *(uint16_u *)v57;
                    } else {
                        v59 = v58;
                    }
                    *(uint16_u *)v57 = v59 + 1;
                    v60 = sub_1407bb8b0(v28->f0x58_64, v28->f0x11d_8);
                    v61 = v11 + 152;
                    v62 = *(uint16_u *)v61;
                    if (v62 == *(uint16_u *)(v11 + 154)) {
                        sub_140eee710(v18, (uint64_t)v62 + 16, v62);
                        v63 = *(uint16_u *)v61;
                    } else {
                        v63 = v62;
                    }
                    v64 = *(ptr_u *)v18;
                    *(uint16_u *)v61 = v63 + 1;
                    *(uint8_t *)(v64 + (uint16_t)v63) = v60;
                    v65 = v10 + 72;
                    v66 = *(uint16_u *)v65;
                    if (v66 == *(uint16_u *)(v10 + 74)) {
                        sub_140dcd300(v23, (uint64_t)v66 + 16, v66);
                        v67 = *(uint16_u *)v65;
                    } else {
                        v67 = v66;
                    }
                    v68 = v28->f0xa0_32;
                    v69 = *(ptr_u *)v23;
                    *(uint16_u *)v65 = v67 + 1;
                    *(uint32_u *)(v69 + ((uint64_t)(uint16_t)v67 << 2)) = v68;
                    v70 = v10 + 88;
                    v71 = *(uint16_u *)v70;
                    if (v71 == *(uint16_u *)(v10 + 90)) {
                        sub_141d3f6f0(v19, (uint64_t)v71 + 16, v71);
                        v72 = *(uint16_u *)v70;
                    } else {
                        v72 = v71;
                    }
                    v73 = *(ptr_u *)v19;
                    *(uint16_u *)v70 = v72 + 1;
                    *(uint16_u *)(v73 + ((uint64_t)(uint16_t)v72 << 1)) = 0;
                    v74 = v10 + 152;
                    v75 = *(uint16_u *)v74;
                    if (v75 == *(uint16_u *)(v10 + 154)) {
                        sub_140eee710(v25, (uint64_t)v75 + 16, v75);
                        v76 = *(uint16_u *)v74;
                    } else {
                        v76 = v75;
                    }
                    v77 = v28->f0x11d_8;
                    v78 = *(ptr_u *)v25;
                    *(uint16_u *)v74 = v76 + 1;
                    *(uint8_t *)(v78 + (uint16_t)v76) = v77;
                    v79 = (void *)v28 + 48;
                    v80 = *(uint128_t *)v79;
                    if (v77 != 2) {
                        v81 = 1.0f;
                    } else {
                        v82 = (struct s_1418a3090_35 *)v28->f0x50_64;
                        v83 = v82->f0x8_f32;
                        v84 = cosf(0.017453292f * v82->f0x0_f32);
                        v81 = as_f32((uint32_t)sub_144e506a0(cosf(0.017453292f * v82->f0x4_f32), v84, ~(uint128_t)(uint32_t)-(int32_t)(v83 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v83)), 0, 32)));
                    }
                    v85 = v_fmul32x4(v_sitof32x4(pshufb(v80, u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    v86 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v85), as_f32((uint32_t)v_shuffle32x4(v85, v85, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v85, v85, 1, 2)));
                    v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v86), insert128(0x3f800000, as_u32(1.0f / v86), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v88 = sub_1407bb7f0(v28->f0x58_64);
                    if ((v28->f0x9b_8 & 8) != 0) {
                        v89 = sub_1418a3990();
                    } else {
                        v89 = insert128(v87, as_u32(as_f32((uint32_t)v87) * (v81 * as_f32((uint32_t)v88)) * v28->f0x2c_f32), 0, 32);
                    }
                    v90 = v10 + 40;
                    v91 = *(uint16_u *)v90;
                    if (v91 == *(uint16_u *)(v10 + 42)) {
                        sub_14042a110(v21, (uint64_t)v91 + 16, v91);
                        v92 = *(uint16_u *)v90;
                    } else {
                        v92 = v91;
                    }
                    v93 = *(ptr_u *)v21;
                    *(uint16_u *)v90 = v92 + 1;
                    *(uint32_u *)(v93 + ((uint64_t)(uint16_t)v92 << 2)) = v89;
                    v94 = v10 + 24;
                    v95 = *(uint16_u *)v94;
                    if (v95 == *(uint16_u *)(v10 + 26)) {
                        sub_140dcd300(v26, (uint64_t)v95 + 16, v95);
                        v96 = *(uint16_u *)v94;
                    } else {
                        v96 = v95;
                    }
                    v97 = (uint32_t)v87;
                    v98 = *(ptr_u *)v26;
                    *(uint16_u *)v94 = v96 + 1;
                    *(uint32_u *)(v98 + ((uint64_t)(uint16_t)v96 << 2)) = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v85), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80400) | 0xff000000;
                    v99 = v10 + 8;
                    v100 = *(uint16_u *)v99;
                    if (v100 == *(uint16_u *)(v10 + 10)) {
                        sub_1418a3a00(v10, (uint64_t)v100 + 16, v100);
                        v101 = *(uint16_u *)v99;
                    } else {
                        v101 = v100;
                    }
                    *(uint16_u *)v99 = v101 + 1;
                    v102 = *(uint128_t *)((void *)v28 + 32);
                    v103 = v4 << 4;
                    v104 = (void *)(*(uint64_u *)&g_148982198 + v103);
                    v105 = v104 + 4;
                    v106 = *(uint32_u *)v105;
                    if (v106 == *(uint32_u *)v104) {
                        sub_1418a39a0(v104, (v106 > 1 ? v106 >> 1 : 1) + v106);
                        v107 = *(uint32_u *)v105;
                    } else {
                        v107 = v106;
                    }
                    v108 = *(ptr_u *)(v104 + 8);
                    *(uint32_u *)v105 = v107 + 1;
                    *(uint128_t *)(v108 + ((uint64_t)(uint32_t)v107 << 4)) = v102;
                    v109 = *(uint128_t *)v79;
                    v110 = (void *)(*(uint64_u *)&g_1489821a8 + v103);
                    v111 = v110 + 4;
                    v112 = *(uint32_u *)v111;
                    if (v112 == *(uint32_u *)v110) {
                        sub_1418a39a0(v110, (v112 > 1 ? v112 >> 1 : 1) + v112);
                        v113 = *(uint32_u *)v111;
                    } else {
                        v113 = v112;
                    }
                    v114 = *(ptr_u *)(v110 + 8);
                    *(uint32_u *)v111 = v113 + 1;
                    *(uint128_t *)(v114 + ((uint64_t)(uint32_t)v113 << 4)) = v109;
                    v115 = *(uint128_t *)((void *)v28 + 16);
                    v116 = (void *)(*(uint64_u *)&g_1489821b8 + v103);
                    v117 = v116 + 4;
                    v118 = *(uint32_u *)v117;
                    if (v118 == *(uint32_u *)v116) {
                        sub_1418a39a0(v116, (v118 > 1 ? v118 >> 1 : 1) + v118);
                        v119 = *(uint32_u *)v117;
                    } else {
                        v119 = v118;
                    }
                    v120 = *(ptr_u *)(v116 + 8);
                    *(uint32_u *)v117 = v119 + 1;
                    *(uint128_t *)(v120 + ((uint64_t)(uint32_t)v119 << 4)) = v115;
                    rdi = (void *)((v103 & 0xffffffffffffff00) | v31);
                }
                v27 = v27 + 8;
                if ((uint64_t)v14 << 3 == v27) break;
            }
        }
        *(ptr_u *)(*(uint64_u *)&g_148982178 + v5) = a1;
        *(uint8_t *)(*(uint64_u *)&g_148982188 + v4) = 2;
        v1 = (uint32_t)v2;
    }
    return v1;
}

float sub_1418a3990(void)
{
    return *(float_u *)&g_148968208;
}
