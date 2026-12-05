#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14381b130.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/14016a240.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404d8000.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1407ccb90.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140830720.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140bed7f0.h"
#include "unsorted/140bed810.h"
#include "unsorted/140d80680.h"
#include "unsorted/140ee23a0.h"
#include "unsorted/141a07bf0.h"
#include "unsorted/141a7b4d0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/142e15340.h"
#include "unsorted/143626890.h"
#include "unsorted/14381aef0.h"
#include "unsorted/143828140.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144db8640.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fae500.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fe3520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1451332f0.h"
#include "unsorted/1451585e0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145299a50.h"
#include "unsorted/1453f5f80.h"
#include "unsorted/14576b4c0.h"

uint64_t class_146511ec0::vf4(uint64_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v22, v36, v39, v41, v48, v51,
        v58, v86, v87, v88, v89, v90, v91, v92, v94, v97, v98, v101, v102, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v124, v126, v127, v128, v129, v130, v133, v134, v137, v138, v139, v140,
        v143;
    struct s_144e409c0_0 *v2;
    struct s_14381b130_33 *v3;
    struct s_145135c00_1 *v5;
    void *v10, *v14, *v24, *v40, *v52, *v93, *v99, *v106, *v131, *v135;
    uint128_t v11, v15, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42, v46, v50, v64, v66,
        v68, v71, v73, v75, v76, v95, v96, v100, v107, v115, v117, v118, v119, v132, v136;
    struct s_14381b130_35 *v21;
    struct s_14381b130_36 *v23;
    struct s_14381bd70_2 *v37;
    uint64_t v38, v53, v61, v62, v65, v77, v80, v81, v121, v123;
    struct s_14381b130_37 *v43;
    struct s_14381b130_38 *v44;
    struct s_1408ef090_0 *v45;
    float v47, v49, v54, v56, v63, v69, v116, v120, v122;
    struct s_14381b130_39 *v55;
    uint8_t v57, v60, v67, v70, v72, v79, v83, v84, v114;
    struct s_1453f5f80_0 *v59;
    struct s_14381bff0_0 *v74;
    struct s_14381b130_40 *v78;
    struct s_14381b130_41 *v82, *v85;
    struct s_14381b130_44 *v125;
    struct s_14519bff0_0 *v141;
    int64_t v142;
    uint8_t local_194[12];
    uint32_t local_184;
    uint8_t local_180[16];
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[72];
    uint8_t local_90[8];

    v1 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))) + 156);
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(v1);
    v3 = (struct s_14381b130_33 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    *(uint64_u *)&local_194[4] = a2;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14381b222;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v5 = NULL;
                        goto break_b11;
                    }
                    v5 = ((struct s_14026f7a0_38 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_14381b222:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b11:
    sub_144e409c0(v2, &local_e8);
    sub_144fae500(v2, &local_168);
    v21 = (struct s_14381b130_35 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
    v22 = v21->f0x9c_32;
    v23 = (struct s_14381b130_36 *)sub_144eb37f0(((void *)(sub_144eb3780(v22) + 64)));
    v24 = ((char *)((void *)this)) + 16;
    *(ptr_u *)&local_180[8] = v24;
    sub_145135c00(((struct class_14638be60 *)(v24)), v5, &local_184, &local_16c);
    *(uint64_u *)&local_d8[8] = ((uint64_u)(sub_14515d910(v22)));
    *(ptr_u *)&local_d8[16] = v5;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v22, v21->f0xfa_8,   &v25);
    *(uint32_u *)&local_d8[64] = v25;
    v26 = local_e8;
    *(uint128_t *)&local_d8[32] = local_e8;
    v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(((char *)((void *)v21)) + 80)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[48] = v29;
    v30 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(((char *)((void *)v21)) + 64)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[52] = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v21)) + 96), local_168), 0, 0, 1, 2, 7);
    v33 = local_16c;
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[56] = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[60] = (uint32_t)sub_145135b90(v29, local_184, v33);
    *(uint32_u *)local_90 = *(uint32_u *)&g_14abbef4c;
    ((void (*)(FD_ANYARGS))sub_145135bb0)(v23, local_90,   &v35);
    *(uint32_u *)&local_d8[68] = v35;
    if ((uint8_t)sub_144fcf9d0(((struct s_14006d010_1 *)(this->f0x8_64))) == 0) {
        v36 = (uint32_t)sub_144ec2f00(((struct s_14006d010_1 *)(this->f0x8_64)));
    } else {
        v36 = 0x3f800000;
    }
    *(uint32_u *)&local_90[4] = v36;
    this->f0xf0_16 = 257;
    v37 = ((struct s_1404d8000_33 *)(*(ptr_u *)&local_194[4]));
    this->f0xe0_64 = 0x3f80000000000000;
    v38 = this->f0x8_64;
    v39 = *(uint32_u *)(v38 + 28);
    v40 = *(ptr_u *)(v38 + 32);
    if ((uint8_t)sub_1450486f0(v39, v40, 0x74d5e09100000000) != 0) {
        v41 = v39;
    } else {
        sub_144ec2da0(((struct s_14006d010_1 *)(v38)), ((struct s_140005030_32 *)(local_180)), 0x74d5e09100000000);
        this->f0xd8_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_180, *(uint32_u *)&local_180[4]);
        v38 = this->f0x8_64;
        v41 = *(uint32_u *)(v38 + 28);
        v40 = *(ptr_u *)(v38 + 32);
    }
    if ((uint8_t)sub_1450486f0(v41, v40, 0xcf46bc1a00000000) == 0) {
        sub_144ec2da0(((struct s_14006d010_1 *)(v38)), ((struct s_140005030_32 *)(local_180)), 0xcf46bc1a00000000);
        this->f0xdc_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_180, *(uint32_u *)&local_180[4]);
    }
    ((void (*)(FD_ANYARGS))sub_14381bd70)(this, v23, v37,   &v42);
    *(uint32_u *)local_194 = v42;
    v43 = (struct s_14381b130_37 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
    v44 = (struct s_14381b130_38 *)sub_144eb3750(v43->f0x9c_32);
    if (v44 != NULL) {
        v45 = (struct s_1408ef090_0 *)sub_1451585e0(v44->f0x9c_32);
        if (v45 != NULL) {
            v46 = sub_1408ef090(v45, v43);
            v47 = as_f32((uint32_t)v46) + as_f32((uint32_t)v42);
            *(float_u *)local_194 = v47;
            v42 = insert128(v46, as_u32(v47), 0, 32);
        }
    }
    v48 = this->f0x9c_32;
    if (v48 != 0) {
        v49 = this->f0xd0_f32;
        v50 = v_fmul32x4(v26, v26);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) >= v49 * v49)) {
            this->f0x9c_32 = 0;
        } else {
            v51 = *(uint32_u *)&g_14abbef40;
            v52 = ((char *)((void *)this)) + 160;
            v53 = (uint64_t)v48 << 3;
            while (v51 >= *(uint32_u *)(((char *)(v52)) + 4)) {
                if (v53 == 8) {
                    this->f0x9c_32 = 0;
                    goto L_b28;
                }
                v52 = ((char *)(v52)) + 8;
                v53 = v53 - 8;
            }
            v54 = as_f32((uint32_t)v42) + *(float_u *)v52;
            v42 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v54 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32));
            *(uint32_u *)local_194 = v42;
        }
    }
L_b28:
    v55 = (struct s_14381b130_39 *)sub_144dd7540(v23->f0x9c_32);
    if (v55 == NULL) {
        v56 = as_f32((uint32_t)v42);
    } else {
        v57 = v55->f0x550_32;
        v58 = v55->f0x38_32;
        v59 = (struct s_1453f5f80_0 *)sub_1450572a0(v43->f0x9c_32);
        if (v59 == NULL) {
            v60 = 0;
        } else if ((uint8_t)sub_1453f5f80(v59, v23) == 0) {
            v60 = 0;
        } else {
            v61 = sub_1406e4300(v43);
            v60 = (uint8_t)v61 ^ 1;
        }
        if ((v58 >> 27) & 1 || v60 != 0) {
            *(uint32_u *)local_194 = 0;
            v56 = 0.0f;
        } else if ((v57 & 1) == 0) {
            v56 = as_f32((uint32_t)v42);
        } else {
            v56 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, as_f32((uint32_t)v42))), 0, 32)));
            *(float_u *)local_194 = v56;
            this->f0xe0_32 = 0x40200000;
        }
    }
    if (this->f0xf0_8 == 1) {
        sub_14381be00(this->f0x18_32, local_194);
        v56 = *(float_u *)local_194;
    }
    this->f0xd4_f32 = v56;
    sub_14381be70(this, *(uint32_u *)&local_d8[48], v37, local_194);
    v62 = this->f0x8_64;
    v63 = f32_max_x86(this->f0xe4_f32, 1.0f);
    local_120 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(&local_120)), v63);
    local_128 = 0;
    v64 = (uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144ec2e30(((struct s_140005030_32 *)(&local_128)), v64);
    sub_143d20140(((struct s_141284f30_0 *)(v62)), 0x74d5e09100000000, ((struct s_140005030_32 *)(&local_128)), ((struct s_140005030_32 *)(&local_120)));
    v65 = this->f0x8_64;
    local_130 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(&local_130)), v63);
    local_138 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(&local_138)), v64);
    sub_143d20140(((struct s_141284f30_0 *)(v65)), 0xcf46bc1a00000000, ((struct s_140005030_32 *)(&local_138)), ((struct s_140005030_32 *)(&local_130)));
    if (this->f0xf1_8 != 1) {
        v66 = 0;
    } else {
        if (this->f0x90_8 != 1) {
            this->f0xf3_8 = 0;
            v67 = 0;
            v68 = *(uint32_u *)local_194;
        } else {
            v69 = *(float_u *)local_194;
            if (v69 != 0.0f) {
                v70 = 0;
            } else {
                v71 = v_fmul32x4(v26, v26);
                v70 = 0.02f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            }
            v72 = v70 & this->f0xf3_8;
            this->f0xf3_8 = v72;
            v67 = v72;
            v68 = (uint128_t)as_u32(v69);
        }
        v73 = this->f0xe0_32;
        v74 = ((struct s_14381bff0_0 *)(*(ptr_u *)&local_180[8]));
        ((uint128_t (*)(FD_ANYARGS))sub_145138df0)(v74, local_d8, v73, v68, this->f0xd8_32, v67,   &v75);
        ((uint128_t (*)(FD_ANYARGS))sub_145138df0)(v74, local_d8, v73, v68, this->f0xdc_32, v67,   &v76);
        *(uint32_u *)local_194 = (uint32_t)sub_14381bff0(v74, ((struct s_14381bff0_1 *)(local_d8)), v75, this->f0xe4_32, (uint32_t)v68, ((uint64_t)(((char *)((void *)this)) + 216)));
        v66 = sub_14381bff0(v74, ((struct s_14381bff0_1 *)(local_d8)), v76, this->f0xe4_32, (uint32_t)v68, ((uint64_t)(((char *)((void *)this)) + 220)));
        v65 = (uint64_t)local_d8;
    }
    v77 = *(uint64_u *)(this->f0x8_64 + 8);
    v78 = (struct s_14381b130_40 *)sub_140830a50(v77);
    v79 = v78->f0xfa_8;
    v80 = VCALL(v78, 144)(v78, 1);
    v81 = this->f0x8_64;
    v82 = (struct s_14381b130_41 *)sub_140830a50(*(uint64_u *)(v81 + 8));
    v83 = v82->f0xfa_8;
    if (v83 == 5) {
        v84 = 1;
        v85 = (struct s_14381b130_41 *)(uint64_t)v83;
    } else if (v83 != 1) {
        v84 = 0;
        v85 = (struct s_14381b130_41 *)(uint64_t)v83;
    } else {
        v85 = (struct s_14381b130_41 *)sub_143828140(v82->f0x9c_32);
        v84 = (uint8_t)(uint64_t)v85;
    }
    if ((((v79 == 1) | ((uint8_t)(((v77 & 0xffffffffffffff00) | v79) - 5) < 2)) & (v84 | (uint8_t)v80)) == 0) {
        v86 = *(uint32_u *)local_194;
        *(uint32_u *)local_140 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_140)), v86);
        local_f8 = *(uint64_u *)local_140;
        sub_145299a50(((struct s_14006d010_1 *)(v81)), 0x74d5e09100000000, &local_f8, 1024, 0);
        v81 = this->f0x8_64;
        v82 = (struct s_14381b130_41 *)sub_140830a50(*(uint64_u *)(v81 + 8));
        v85 = (struct s_14381b130_41 *)sub_144fe37f0(v82->f0x9c_32);
        v87 = v85->f0x30_32;
        if (v87 != 0) {
            v88 = v87 - 1;
            v89 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v90 = ((v89 >> 16) ^ v89) * 0x85ebca6b;
            v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
            v92 = (v91 >> 16) ^ v91;
            v93 = (void *)v85->f0x38_64;
            v94 = v92 >> 7;
            v95 = (uint8_t)v92 & 0x7f;
            v96 = v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v97 = v94;
            for (;;) {
                v98 = v97 & v88;
                v99 = ((char *)(v93)) + (uint64_t)v98 * 144;
                v100 = *(uint128_t *)v99;
                v101 = movemask8x16(v_eq8x16(v100, v96));
                if (v101 != 0) {
                    v102 = (uint16_t)v101;
                    do {
                        v103 = ctz32(v102);
                        if (*(uint32_u *)(((char *)(v99)) + ((uint64_t)v103 << 3) + 16) != v89) goto continue_14381b978;
                        v104 = (v98 << 4) | v103;
                        if (v104 == -1) goto break_b74;
                        v85 = (struct s_14381b130_41 *)v85->f0x28_64;
                        if (*(uint64_u *)(((char *)((void *)v85)) + ((uint64_t)*(uint32_u *)(((char *)(v93)) + (uint64_t)(v104 >> 4) * 144 + ((uint64_t)(v103 & 0xf) << 3) + 20) << 3)) == 0) goto break_b74;
                        for (;;) {
                            v105 = v94 & v88;
                            v106 = ((char *)(v93)) + (uint64_t)v105 * 144;
                            v107 = *(uint128_t *)v106;
                            v108 = movemask8x16(v_eq8x16(v107, v96));
                            if (v108 != 0) {
                                v109 = (uint16_t)v108;
                                do {
                                    v110 = ctz32(v109);
                                    if (*(uint32_u *)(((char *)(v106)) + ((uint64_t)v110 << 3) + 16) == v89) {
                                        v111 = v110 | (v105 << 4);
                                        goto break_b71;
                                    }
                                    v112 = (v109 - 1) & v109;
                                    v109 = v112;
                                } while (v109 != 0);
                            }
                            if (movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0)) != 0) {
                                v111 = 0xffffffff;
                                break;
                            }
                            v94 = v105 + 1;
                        }
                    break_b71:
                        v85 = ((struct s_14381b130_41 *)(*(ptr_u *)(((char *)((void *)v85)) + ((uint64_t)*(uint32_u *)(((char *)(v93)) + (uint64_t)(v111 >> 4) * 144 + ((uint64_t)(v111 & 0xf) << 3) + 20) << 3))));
                        if ((v85->f0x208_8 & 0x40) == 0) goto break_b74;
                        v85 = (struct s_14381b130_41 *)sub_142233e40(((struct s_1404d8000_33 *)(*(uint64_u *)&local_194[4])));
                        if ((uint8_t)(uint64_t)v85 == 0) goto break_b74;
                        *(uint32_u *)local_148 = 0;
                        sub_144ec2e30(((struct s_140005030_32 *)(local_148)), v66);
                        local_108 = *(uint64_u *)local_148;
                        sub_145299a50(((struct s_14006d010_1 *)(v81)), 0xcf46bc1a00000000, &local_108, 1024, 0);
                        v81 = this->f0x8_64;
                        v82 = (struct s_14381b130_41 *)sub_140830a50(*(uint64_u *)(v81 + 8));
                        v85 = v82;
                        goto break_b74;
                    continue_14381b978:
                        v113 = (v102 - 1) & v102;
                        v102 = v113;
                    } while (v102 != 0);
                }
                if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) break;
                v97 = v98 + 1;
            }
        }
    }
break_b74:
    v114 = v82->f0xfa_8;
    if ((uint8_t)((((uint64_t)v85 & 0xffffffffffffff00) | v114) - 7) <= 1) {
        if ((((uint8_t)v80 ^ 1) | (v114 != 8)) != 0) {
            sub_140ee23a0(((struct s_1402720a0_2 *)(v81)), this->f0xd4_32);
        } else {
            sub_144ec2da0(((struct s_14006d010_1 *)(v81)), ((struct s_140005030_32 *)(local_180)), 0x74d5e09100000000);
            v115 = sub_144ec2d90(*(uint32_u *)local_180, *(uint32_u *)&local_180[4]);
            v116 = this->f0xd4_f32 - as_f32((uint32_t)v115);
            v117 = v_shuffle32x4((uint128_t)as_u32(v116), v115, 0, 4, 2, 3);
            v118 = v_fcmp_olt32x4(v117, 0);
            v119 = v_select32x4(v118, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v117, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v120 = as_f32((uint32_t)v_select32x4(insert128(v119, (uint32_t)-(int32_t)(as_f32((uint32_t)v119) != as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 3, 3))), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x4040000040400000, 0x4040000040400000))) * *(float_u *)&g_14abbef4c;
            if (((uint8_t)v118 & 1) != 0) {
                v116 = as_f32(as_u32(v116) ^ 0x80000000);
            }
            v121 = this->f0x8_64;
            v122 = f32_fma(f32_min_x86(v120, v116), as_f32((uint32_t)v119), as_f32((uint32_t)v115));
            *(uint32_u *)local_150 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_150)), v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v122 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v122)), 0, 32)));
            local_118 = *(uint64_u *)local_150;
            sub_145299a50(((struct s_14006d010_1 *)(v121)), 0x74d5e09100000000, &local_118, 1024, 0);
        }
    }
    v123 = this->f0x8_64;
    v124 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(v123 + 8)))) + 156);
    v125 = (struct s_14381b130_44 *)sub_144fe37f0(v124);
    v126 = v125->f0x30_32;
    if (v126 == 0) {
        return (uint64_t)v125;
    }
    v127 = *(uint32_u *)(*(uint64_u *)&g_146c4f3c0 + 104);
    v128 = ((v127 >> 16) ^ v127) * 0x85ebca6b;
    v129 = ((v128 >> 13) ^ v128) * 0xc2b2ae35;
    v130 = (v129 >> 16) ^ v129;
    v131 = (void *)v125->f0x38_64;
    v132 = (uint8_t)v130 & 0x7f;
    v133 = v130 >> 7;
    for (;;) {
        v134 = v133 & (v126 - 1);
        v135 = ((char *)(v131)) + (uint64_t)v134 * 144;
        v136 = *(uint128_t *)v135;
        v137 = movemask8x16(v_eq8x16(v136, v_shuffle8x16(v132, v132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v137 != 0) {
            v138 = (uint16_t)v137;
            do {
                v139 = ctz32(v138);
                if (*(uint32_u *)(((char *)(v135)) + ((uint64_t)v139 << 3) + 16) != v127) goto continue_14381bc79;
                v140 = (v134 << 4) | v139;
                if (v140 == -1) {
                    return (uint64_t)v125;
                }
                v125 = ((struct s_140049ac0_32 *)(*(ptr_u *)(v125->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v131)) + (uint64_t)(v140 >> 4) * 144 + ((uint64_t)(v139 & 0xf) << 3) + 20) << 3))));
                if (v125 == NULL || *(uint8_t *)(((char *)((void *)v125)) + 8) != 1) {
                    return (uint64_t)v125;
                }
                v141 = (struct s_14519bff0_0 *)sub_14515d910(v124);
                if (v141 == NULL) {
                    v142 = 0;
                } else {
                    v142 = (uint32_t)sub_14519bff0(v141, 0);
                    v123 = this->f0x8_64;
                }
                return sub_143d1f570(((struct s_14006d010_1 *)(v123)), *(uint32_u *)&g_14abbef4c, this->f0xd4_32, v142);
            continue_14381bc79:
                v143 = (v138 - 1) & v138;
                v138 = v143;
            } while (v138 != 0);
        }
        if (movemask8x16(v_select8x16(v136, v_neg8x16(v136), v136) & v_ne8x16(v136, 0)) != 0) break;
        v133 = v134 + 1;
    }
    return (uint64_t)v125;
}

void sub_14381bd70(struct class_146511ec0 *a1, struct s_14381bd70_1 *a2, struct s_14381bd70_2 *a3)
{
    uint128_t v1;
    uint64_t local_40;

    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_40, a3->f0x2cb8_16, a3->f0x2cba_8);
    v1 = sub_14381c2e0(a1, ((struct s_140384900_34 *)(local_40)), a3);
    sub_14381c5f0(a1, ((struct s_141a7b4d0_0 *)(*(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4256) + 9712)), v1); return;
}

float sub_14381be00(uint128_t a1, void *a2)
{
    float v1, v2, v3;

    v1 = *(float_u *)a2;
    v2 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == v2) & 0x3f800000)) * as_f32((uint32_t)as_u128(powf(f32_max_x86(v2, v1), a1)));
    *(float_u *)a2 = v3;
    return v3;
}

float sub_14381be70(struct class_146511ec0 *a1, uint128_t a2, struct s_14381be70_2 *a3, void *a4)
{
    uint128_t v1, v2, v7, v10;
    uint64_t v3, v11;
    uint8_t v4, v8;
    void *v5, *v9;
    uint32_t v6, v13;
    float v12, v14;
    uint64_t local_48;
    uint64_t local_40;

    v1 = sub_14381c290(((struct class_14638be60 *)(((char *)((void *)a1)) + 16)), a2);
    if (a1->f0x46_8 == 0) {
        v2 = a1->f0x58_32;
    } else {
        v3 = ((uint64_t)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8))));
        if ((uint8_t)(*(uint8_t *)(v3 + 250) - 9) > 2) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(v3 + 48)) << 2);
            sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v5)) + 0x2a50), *(uint8_t *)(((char *)(v5)) + 0x2a52));
            v6 = *(uint32_u *)&g_14a9b3f50;
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140384900_34 *)(local_40))), 0, v6,   &v7);
            if (!(as_f32((uint32_t)v7) > 0.6f)) {
                v4 = 0;
            } else {
                v8 = *(uint8_t *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 48);
                v9 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed7f0(v8) << 2);
                sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v9)) + 0x2a50), *(uint8_t *)(((char *)(v9)) + 0x2a52));
                ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140384900_34 *)(local_48))), 0, v6,   &v10);
                v4 = as_f32((uint32_t)v10) > 0.6f;
            }
        }
        v11 = ((uint64_t)(sub_142233e40(a3)));
        v12 = a1->f0x58_f32;
        v13 = as_u32(v12 * as_f32((uint32_t)v1));
        if ((uint8_t)v11 != 0) {
            v1 = v13;
        }
        if (v4 == 0) {
            v13 = v1;
        }
        v2 = (uint128_t)as_u32(v12);
        v1 = v13;
    }
    if (a1->f0xf2_8 != 0) {
        v1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v1)), 0, 32);
    }
    a1->f0xe4_32 = v1;
    v14 = as_f32((uint32_t)v1) * *(float_u *)a4;
    *(float_u *)a4 = v14;
    return v14;
}

float sub_14381bff0(struct s_14381bff0_0 *a1, struct s_14381bff0_1 *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v21, v22, v23, v24, v25, v27, v28,
        v29;
    void *v2;
    uint128_t v12, v13, v16, v17, v19, v20, v26;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = *(float_u *)v2;
    if (a1->f0x20_8 == 0) {
        v4 = v1 - v3;
        v5 = v4 / a4;
        if (!f32_lessgreater(v1, 0.0f)) {
            if (!f32_unordered(v1, 0.0f)) {
                v6 = 1.0f;
                goto L_b10;
            }
        }
        if (!(v3 * v1 >= 0.0f)) {
            v6 = 1.0f;
        } else {
            v7 = f32_min_x86(1.0f, as_f32(as_u32(v3) & 0x7fffffff) + 0.3f);
            v8 = f32_fma(v7, 2.0f, -1.0f);
            v9 = f32_fma(v8 * v8, 0.71428573f, 0.2857143f);
            if (!(0.0f > v8)) {
                if (v8 > 0.0f) {
                    v9 = f32_fma(v8, 0.5f, 1.0f) * v9;
                }
            } else {
                v9 = f32_fma(v7, 1.0540541f, 0.47297293f) * v9;
            }
            v10 = a2->f0x3c_f32;
            v11 = a1->f0x50_f32;
            v6 = f32_fma(f32_min_x86(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10), 1.0f) * (v9 + -1.0f), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v11)), 0, 32))), 1.0f);
        }
    L_b10:
        v12 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = f32_max_x86(as_f32((uint32_t)v12), v5);
        v15 = f32_max_x86(as_f32((uint32_t)v13), v4);
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v13)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == v4), 0, 32) & 0x3f800000);
        v17 = insert128(v13, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = as_f32((uint32_t)v16) * as_f32((uint32_t)a3) * v6 * as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v14 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32))) * a2->f0x48_f32;
        v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 < as_f32((uint32_t)v17)), 0, 32), v17, insert128(v13, as_u32(f32_min_x86(v15, v18)), 0, 32));
        v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v3), 0, 32);
    } else {
        v21 = a2->f0x40_f32;
        v22 = a2->f0x48_f32;
        v23 = v21 * v3;
        v24 = f32_fma(-v22, as_f32((uint32_t)a3), -0.0f);
        v25 = f32_fma(v21, v1, -v23);
        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < v24), insert128(a3, as_u32(v24), 0, 32), (uint128_t)as_u32(f32_min_x86(v22 * as_f32((uint32_t)a3), v25)));
        v27 = as_f32((uint32_t)v26) + v23;
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 != 0.0f), insert128(v26, as_u32(v27 / v21), 0, 32), insert128(v26, as_u32(v27), 0, 32));
    }
    *(uint32_u *)v2 = v20;
    v28 = as_f32((uint32_t)v20) / a4;
    v29 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32) & 0x3f800000)) * a4 * as_f32((uint32_t)as_u128(powf(f32_max_x86(as_f32((uint32_t)(insert128(v20, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v28), a1->f0x30_32)));
    return v29;
}

float sub_14381c290(struct s_14381c290_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x40_f32;
    if (!(a2 > v1)) {
        return 1.0f;
    }
    return a1->f0x38_f32 / ((1.0f / a1->f0x3c_f32 + -1.0f) * (a2 - v1) / (a1->f0x44_f32 - v1) + 1.0f);
}

uint128_t sub_14381c2e0(struct class_146511ec0 *a1, struct s_14501bc50_0 *a2, struct s_14381c2e0_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v8, v9, v10, v14, v15, v16, v20, v21, v22;
    float v3, v4, v5, v6, v7, v11, v12, v13, v17, v18, v19;
    uint8_t local_c8[8];
    uint32_t local_bc;
    uint128_t local_b8;

    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(a2))), v1);
    a1->f0xf2_8 = 0;
    v3 = 0.017453292f * a1->f0x6c_f32;
    v4 = 0.017453292f * a1->f0x70_f32;
    v5 = 0.017453292f * a1->f0x64_f32;
    v6 = 0.017453292f * a1->f0x68_f32;
    v7 = 1.5707964f - v3;
    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_c8, a3->f0x2cbc_16, a3->f0x2cbe_8);
    v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_c8))))), v1);
    *(uint32_u *)local_c8 = 0;
    local_bc = 0;
    local_b8 = v_fmul32x4(v_shuffle32x4(v2, v8, 0, 4, 2, 3), u128(0xc3000000c3000000, 0xc3000000c3000000));
    sub_143626890(&local_b8, local_c8, &local_bc);
    v9 = (uint128_t)local_bc & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v7 >= as_f32((uint32_t)v9) || as_f32((uint32_t)v9) >= 1.5707964f - v4) {
        v10 = 0;
    } else {
        v11 = 1.5707964f - v5;
        if (v11 >= as_f32((uint32_t)v9)) {
            v12 = v3 - v5;
            if (v12 >= 1e-6f) {
                v13 = (as_f32((uint32_t)v9) - v7) / v12;
                v14 = ~insert128(v9, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
                v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            } else {
                v16 = insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v11 <= as_f32((uint32_t)v9)), 0, 32) & 0x3f800000;
                v15 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            }
        } else {
            v17 = 1.5707964f - v6;
            if (as_f32((uint32_t)v9) >= v17) {
                v18 = v6 - v4;
                if (v18 >= 1e-6f) {
                    v19 = (as_f32((uint32_t)v9) - v17) / v18;
                    v20 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v19), 0, 32));
                    v15 = insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                } else {
                    v21 = 0x3f800000;
                    v15 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                }
            } else {
                v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000);
            }
        }
        v10 = insert128(v15, as_u32(as_f32((uint32_t)v15) * *(float_u *)local_c8), 0, 32);
    }
    if (-0.3 > (double)as_f32((uint32_t)v8 ^ 0x80000000) && a1->f0x47_8 != 0) {
        v22 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2));
        if ((double)as_f32((uint32_t)v_select32x4(v22, v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000))) > 0.3) {
            a1->f0xf2_8 = 1;
            v10 = v_select32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000);
        }
    }
    return v10;
}

uint128_t sub_14381c5f0(struct class_146511ec0 *a1, struct s_14381c5f0_1 *a2, uint128_t a3)
{
    uint64_t r14;
    uint32_t v1, v5, v6, v9, v11, v12, v14, v15, v16;
    uint8_t v2, v4, v7, v13;
    bool v3, v10;
    uint64_t v8;
    float v17, v20;
    struct s_14381c5f0_33 *v18;
    uint128_t v19;
    uint8_t local_78[16];

    sub_144ec2da0(((struct s_14006d010_1 *)(a1->f0x8_64)), ((struct s_140005030_32 *)(local_78)), 0xa254b4f800000000);
    v1 = *(uint32_u *)&local_78[4];
    v2 = (uint8_t)sub_1407f5c70(v1);
    v3 = v2 == 0;
    if (v3) {
        v4 = 1;
        *(ptr_u *)&local_78[8] = ((char *)((void *)a1)) + 236;
        v5 = a1->f0xec_32;
        if (v5 < 300) {
            v6 = v5;
            v7 = 0;
            v8 = 300;
            goto L_b8;
        }
        v8 = 300;
        v6 = v5;
    } else {
        v9 = (uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1);
        v10 = v9 != 94;
        v4 = v10;
        v11 = (uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 91 ? (uint32_t)1 : 300;
        *(ptr_u *)&local_78[8] = ((char *)((void *)a1)) + 236;
        v12 = a1->f0xec_32;
        if ((v10 & (v12 >= v11)) == 0) {
            if (v10) {
                v6 = v12;
                v7 = v12 >= v11 + 500;
                v8 = v11;
                goto L_b8;
            }
            v7 = 0;
            v8 = v11;
            v13 = 0;
            goto L_b9;
        }
        v8 = v11;
        v6 = v12;
        r14 = v9;
    }
    v14 = a1->f0xe8_32;
    v7 = v6 >= (uint32_t)(v8 + 500);
    if (v14 <= 1500) {
        v15 = *(uint32_u *)&g_14abbef50;
        a1->f0xe8_32 = f32_unordered(as_f32((uint32_t)a3), 0.0f) ? 0 : (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) ? 0 : v14 + v15);
        a1->f0xec_32 = v6 + v15;
        v13 = 1;
        goto L_b9;
    }
L_b8:
    v16 = v6 + *(uint32_u *)&g_14abbef50;
    a1->f0xec_32 = f32_unordered(as_f32((uint32_t)a3), 0.0f) ? v16 : (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) ? v16 : 0);
    a1->f0xe8_32 = 0;
    v13 = 0;
L_b9:
    if (v3) {
        if (v7 == 0) goto L_b19;
        sub_14576c6c0(a2, 256);
        sub_14576c6c0(a2, 512);
    } else {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 95) goto L_b19;
        if (((((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 90) | v7) & 1) == 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 91) {
                sub_142e1a270(a2, 256);
                sub_14576c6c0(a2, 512);
                sub_14576c6c0(a2, 1024);
                goto L_b30;
            }
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 92) {
                sub_142e1a270(a2, 256);
                sub_142e1a270(a2, 512);
                sub_14576c6c0(a2, 1024);
                sub_14576c6c0(a2, 0x10000);
                goto L_b19;
            }
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 96) {
                sub_142e1a270(a2, 256);
                sub_142e1a270(a2, 512);
                sub_142e1a270(a2, 1024);
                sub_14576c6c0(a2, 0x10000);
                goto L_b19;
            }
            if (((v2 ^ 1) | ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 93)) != 0) goto L_b19;
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) != 94) goto L_b19;
            sub_142e1a270(a2, 0x10000);
            goto L_b19;
        }
        sub_14576c6c0(a2, 256);
        sub_14576c6c0(a2, 512);
    }
    sub_14576c6c0(a2, 1024);
L_b30:
    sub_14576c6c0(a2, 0x10000);
L_b19:
    sub_142e16180(a2);
    if (a2->f0x90_8 == 1) {
        v17 = a2->f0x8c_f32;
        v18 = (struct s_14381c5f0_33 *)sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8));
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v18->f0x9c_32, v18->f0xfa_8,   &v19);
        v20 = v17 / as_f32((uint32_t)v19);
        if (((~(v4 & v13) | v7) & 1) == 0) {
            a3 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)*(uint64_u *)&local_78[8] - (uint32_t)v8) * 0.002f), as_f32((uint32_t)a3) - v20, v20));
        } else {
            a1->f0xf0_16 = 0;
            a3 = (uint128_t)as_u32(v20);
        }
    }
    return a3;
}
