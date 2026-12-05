#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145499d40.h"
#include "unsorted/140014c20.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140075480.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140c1e8a0.h"
#include "unsorted/140c1ec20.h"
#include "unsorted/140c1f180.h"
#include "unsorted/141b13eb0.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/142bd3670.h"

int32_t sub_145499d40(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v14, v15, v17, v18, v20, v21, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v35, v37, v38, v39, v41, v42, v45, v46, v47, v48, v51, v56, v57, v58,
        v59, v61, v62, v63, v64, v65, v66, v67, v70, v72, v73, v74, v75, v79, v83, v84, v89, v90, v95,
        v96, v97, v98, v99, v100, v104, v109, v115, v122, v136, v137, v139, v141, v142, v143, v144;
    struct s_145499d40_32 *v10;
    struct s_145499d40_33 *v11;
    float v13, v43, v44, v54, v55, v112, v113, v120, v123, v131, v133, v134;
    uint128_t v16, v19, v30, v49, v60, v103, v105, v107, v111, v114, v116, v117, v118, v121, v140;
    void *v22, *v52, *v53, *v76, *v78, *v80, *v81, *v86, *v87, *v88, *v93, *v94, *v125, *v126, *v127,
        *v128, *v129, *v132, *v135;
    uint64_t v23, v24, v36, v40, v50, v68, v69, v77, v85, v91, v92, v102, v106, v124, v138;
    struct s_145499d40_34 *v71;
    uint8_t v82, v101, v110, v119;
    int64_t v108;
    uint16_t v130;
    uint8_t local_3b8[192];
    uint32_t local_2f8;
    uint8_t local_2f4[12];

    v1 = *(uint32_u *)&g_147c17554;
    v2 = *(uint32_u *)&g_147c17560;
    v3 = *(uint32_u *)&g_147c1756c;
    v4 = *(uint32_u *)&g_147c17578;
    v5 = *(uint32_u *)&g_147c17584;
    v6 = *(uint32_u *)&g_147c17590;
    v7 = *(uint32_u *)&g_147c1759c;
    *(uint32_u *)&local_3b8[88] = *(uint32_u *)&g_147c175bc;
    v8 = *(uint32_u *)&g_147c175a8;
    v9 = *(uint32_u *)&g_147c175ac;
    v10 = *(ptr_u *)&g_147c177e0;
    v11 = *(ptr_u *)&g_147c177f0;
    *(uint64_u *)&local_3b8[72] = v2;
    *(uint64_u *)&local_3b8[80] = v3;
    *(uint32_u *)&local_3b8[52] = ((v4 + v3 + v5) << 4) + ((uint64_t)(v2 * 3) << 2);
    v12 = v10->f0x8_32;
    v13 = (float)(int64_t)(uint64_t)v12;
    v14 = ((uint32_t)v11->f0xc_16 & 0xfff) * v11->f0x8_32;
    *(uint32_u *)&local_3b8[156] = v14;
    *(uint32_u *)&local_3b8[60] = v14 >> 1;
    sub_140c1ec20(v8, v9, __noarg, (float)(int64_t)(uint64_t)v6 / v13, local_2f4, &local_2f8);
    v15 = *(uint32_u *)&g_147c175b8;
    *(uint64_u *)&local_3b8[184] = v1;
    v16 = insert128((uint128_t)v8, v9, 32, 32);
    if (v15 != 0) {
        *(uint64_u *)&local_2f4[4] = 256;
        if (v1 == 0) {
            *(uint32_u *)&local_3b8[68] = 0;
            *(uint32_u *)&local_3b8[64] = 0;
            *(uint32_u *)&local_3b8[160] = 0;
            *(uint32_u *)&local_3b8[96] = 0;
            *(uint32_u *)&local_3b8[112] = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = 0;
        } else {
            v22 = (void *)(*(uint64_u *)&g_147c17738 + 233);
            *(uint32_u *)&local_3b8[96] = 0;
            *(uint32_u *)&local_3b8[160] = 0;
            *(uint32_u *)&local_3b8[64] = 0;
            *(uint32_u *)&local_3b8[68] = 0;
            *(uint32_u *)&local_3b8[112] = 0;
            v17 = 0;
            v21 = 0;
            v20 = 0;
            v18 = 0;
            v19 = 0;
            v23 = 0;
            v24 = 0;
            do {
                if ((*(uint8_t *)v22 & 0x40) == 0) goto continue_b49;
                v25 = *(uint32_u *)(v22 - 97);
                if (v25 == 0) {
                    v26 = v21;
                    v27 = v17;
                    v28 = v20;
                } else {
                    v29 = v21 + *(uint32_u *)(v22 - 109);
                    v30 = *(uint64_u *)(v22 - 45);
                    v18 = v18 + *(uint32_u *)(v22 - 105);
                    *(uint32_u *)&local_3b8[112] = *(uint32_u *)&local_3b8[112] + *(uint32_u *)(v22 - 117);
                    v31 = *(uint32_u *)(v22 - 101);
                    v32 = *(uint16_u *)(v22 - 37);
                    *(uint32_u *)&local_3b8[68] = *(uint32_u *)&local_3b8[68] + v31;
                    v33 = *(uint32_u *)&local_3b8[160] + *(uint32_u *)(v22 - 113);
                    *(uint32_u *)&local_3b8[64] = *(uint32_u *)&local_3b8[64] + (v31 == 0 ? v31 : v32);
                    v34 = *(uint32_u *)&local_3b8[96] + *(uint32_u *)(v22 - 221);
                    *(uint32_u *)&local_3b8[160] = v33;
                    *(uint32_u *)&local_3b8[96] = v34;
                    v26 = v29;
                    v27 = v17 + v25;
                    v28 = v20 + 1;
                    v19 = v_add32x4(v30, v19);
                }
                v35 = v23 + 1;
                *(uint32_u *)&local_2f4[8] = v35;
                *(uint16_u *)(local_3b8 + ((uint64_t)(uint32_t)v23 << 1) + 208) = v24;
                v21 = v26;
                v17 = v27;
                v20 = v28;
                if (v35 == 256) goto L_b57;
                v23 = v35;
            continue_b49:
                v24 = v24 + 1;
                v22 = v22 + 240;
            } while (v1 != v24);
        }
    L_b57:
        v36 = (uint32_t)*(uint64_u *)&local_3b8[72] - *(uint32_u *)&local_3b8[112];
        v37 = *(uint32_u *)&local_3b8[96];
        v38 = *(uint32_u *)&local_3b8[68];
        v39 = *(uint32_u *)&local_3b8[160];
        *(uint32_u *)&local_3b8[52] = *(uint32_u *)&local_3b8[52] - v17;
        v40 = v4 - v18;
        v41 = v1 - v20;
        *(uint32_u *)&local_3b8[88] = *(uint32_u *)&local_3b8[88] - v37;
        *(uint64_u *)&local_3b8[72] = v36;
        *(uint64_u *)&local_3b8[80] = (uint32_t)*(uint64_u *)&local_3b8[80] - v21;
        v42 = *(uint32_u *)&local_3b8[64];
        if (v17 > *(uint32_u *)&local_3b8[60]) {
            v43 = (float)*(int32_u *)&local_3b8[60];
            v44 = 1e-5f;
            for (;;) {
                v45 = *(uint32_u *)&local_2f4[8];
                *(uint64_u *)&local_3b8[136] = v40;
                *(uint32_u *)&local_3b8[56] = v41;
                if (v45 == 0) {
                    v40 = *(uint64_u *)&local_3b8[136];
                    v41 = *(uint32_u *)&local_3b8[56];
                    *(uint32_u *)&local_3b8[112] = 0;
                    *(uint32_u *)&local_3b8[96] = 0;
                    v46 = 0;
                    v17 = 0;
                    v20 = 0;
                    v47 = 0;
                    v48 = 0;
                    v18 = 0;
                    v49 = 0;
                    v21 = 0;
                    break;
                }
                *(uint32_u *)&local_3b8[96] = 0;
                *(uint32_u *)&local_3b8[160] = 0;
                *(uint32_u *)&local_3b8[64] = 0;
                *(uint32_u *)&local_3b8[68] = 0;
                *(uint32_u *)&local_3b8[92] = 0;
                *(uint32_u *)&local_3b8[148] = 0;
                *(uint32_u *)&local_3b8[112] = 0;
                *(uint32_u *)&local_3b8[152] = 0;
                v50 = 0;
                v51 = 0;
                v49 = 0;
                do {
                    v52 = (void *)(*(uint64_u *)&g_147c17738 + (uint64_t)*(uint16_u *)(local_3b8 + v50 + 208) * 240);
                    v53 = v52 + 76;
                    v54 = f32_fma(1.0f / (float)(int64_t)(uint64_t)v17, v43 * *(float_u *)v53, -v44);
                    v55 = as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54)));
                    *(float_u *)v53 = v55;
                    if (!(0.0009765625f > v55)) {
                        if ((uint8_t)sub_14549a9a0(v52) != 0) {
                            v56 = *(uint32_u *)(v52 + 124);
                            if (v56 == 0) goto continue_b76;
                            v57 = *(uint32_u *)(v52 + 136);
                            if (v57 == 0) goto continue_b76;
                            *(uint32_u *)&local_3b8[148] = *(uint32_u *)&local_3b8[148] + v56;
                            v58 = *(uint32_u *)&local_3b8[92] + *(uint32_u *)(v52 + 128);
                            v59 = *(uint16_u *)(v52 + 196);
                            v60 = *(uint64_u *)(v52 + 188);
                            v61 = *(uint32_u *)&local_3b8[112] + *(uint32_u *)(v52 + 116);
                            *(uint32_u *)&local_3b8[152] = *(uint32_u *)&local_3b8[152] + 1;
                            *(uint32_u *)&local_3b8[92] = v58;
                            v62 = *(uint32_u *)(v52 + 132);
                            *(uint32_u *)&local_3b8[112] = v61;
                            *(uint32_u *)&local_3b8[68] = *(uint32_u *)&local_3b8[68] + v62;
                            v63 = *(uint32_u *)&local_3b8[160] + *(uint32_u *)(v52 + 120);
                            *(uint32_u *)&local_3b8[64] = *(uint32_u *)&local_3b8[64] + (v62 == 0 ? v62 : v59);
                            v64 = *(uint32_u *)&local_3b8[96] + *(uint32_u *)(v52 + 12);
                            *(uint32_u *)&local_3b8[160] = v63;
                            *(uint32_u *)&local_3b8[96] = v64;
                            v51 = v51 + v57;
                            v49 = v_add32x4(v60, v49);
                            goto continue_b76;
                        }
                    }
                    *(uint32_u *)(v52 + 172) = 0xffffffff;
                    *(uint32_u *)(v52 + 12) = 0;
                    *(v256_u *)(v52 + 108) = v256(0, 0, 0, 0);
                continue_b76:
                    v50 = v50 + 2;
                } while ((uint64_t)v45 << 1 != v50);
                v40 = *(uint64_u *)&local_3b8[136];
                v41 = *(uint32_u *)&local_3b8[56];
                v17 = v51;
                if (v51 <= *(uint32_u *)&local_3b8[60]) {
                    v46 = *(uint32_u *)&local_3b8[64];
                    v20 = *(uint32_u *)&local_3b8[152];
                    v47 = *(uint32_u *)&local_3b8[160];
                    v48 = *(uint32_u *)&local_3b8[68];
                    v18 = *(uint32_u *)&local_3b8[92];
                    v21 = *(uint32_u *)&local_3b8[148];
                    break;
                }
                v44 = v44 + v44;
            }
        } else {
            v46 = v42;
            v47 = v39;
            v48 = v38;
            v49 = v19;
        }
        v65 = *(uint64_u *)&local_3b8[80];
        v66 = *(uint32_u *)&local_3b8[96];
        *(uint32_u *)&local_3b8[52] = *(uint32_u *)&local_3b8[52] + v17;
        *(uint32_u *)&local_3b8[56] = v41 + v20;
        *(uint32_u *)&local_3b8[88] = *(uint32_u *)&local_3b8[88] + v66;
        *(uint64_u *)&local_3b8[80] = v65 + v21;
        *(uint64_u *)&local_3b8[72] = (uint32_t)*(uint64_u *)&local_3b8[72] + *(uint32_u *)&local_3b8[112];
        v67 = v6 - v38 + v48;
        v68 = (uint32_t)v40 + v18;
        v69 = v7 - v42 + v46;
        v70 = v5 - v39 + v47;
        v16 = v_add32x4(v_sub32x4(v16, v19), v49);
    } else {
        *(uint32_u *)&local_3b8[56] = v1;
        v67 = v6;
        v68 = v4;
        v69 = v7;
        v70 = v5;
    }
    v71 = *(ptr_u *)&g_147c177f0;
    v72 = ((uint32_t)v71->f0xc_16 & 0xfff) * v71->f0x8_32;
    *(uint32_u *)&g_147c17744 = 0;
    if (v67 == 0) {
        v73 = 0;
    } else {
        sub_14549b010();
        v74 = *(uint32_u *)&g_147c17744;
        if (v74 == 0) {
            v73 = 0;
        } else {
            v75 = f32_to_i64_trunc(v13 * *(float_u *)&g_1469c3f0c);
            v76 = *(ptr_u *)&g_147c17748;
            v77 = 0;
            v78 = *(ptr_u *)&g_147c17738;
            v79 = 0;
            v73 = v74;
            do {
                v80 = v78 + (uint64_t)*(uint16_u *)(v76 + (v77 << 1)) * 240;
                v81 = v80 + 234;
                v82 = *(uint8_t *)v81;
                if ((~v82 & 0x48) == 0) {
                    v83 = v79 + *(uint32_u *)(v80 + 132);
                    *(uint8_t *)v81 = (v82 & 0x7f) | ((v83 <= v75) << 7);
                    v73 = *(uint32_u *)&g_147c17744;
                    v76 = *(ptr_u *)&g_147c17748;
                    v78 = *(ptr_u *)&g_147c17738;
                    v79 = v83;
                }
                v77 = v77 + 1;
            } while (v77 < v73);
        }
    }
    v84 = v72 >> 1;
    *(uint64_u *)&local_3b8[136] = v68;
    if (v67 > v12 || (uint32_t)((v67 << 4) + ((uint64_t)(uint32_t)(v69 * 3) << 2)) > v84) {
        if (v73 == 0) {
            v85 = 0;
            v67 = 0;
            v69 = 0;
        } else {
            v86 = *(ptr_u *)&g_147c17748;
            v87 = *(ptr_u *)&g_147c17738;
            v85 = 0;
            v67 = 0;
            v69 = 0;
            for (;;) {
                v88 = v87 + (uint64_t)*(uint16_u *)(v86 + (v85 << 1)) * 240;
                v89 = *(uint32_u *)(v88 + 132) + v67;
                if (v89 > v12) break;
                v90 = *(uint16_u *)(v88 + 196) + (uint32_t)v69;
                if ((uint32_t)((v89 << 4) + ((uint64_t)(v90 * 3) << 2)) > v84) break;
                v85 = v85 + 1;
                if (v73 == v85) {
                    v91 = v84;
                    v67 = v89;
                    v69 = v90;
                    goto L_b63;
                }
                v67 = v89;
                v69 = v90;
            }
        }
        if ((uint32_t)v85 >= v73) {
            v91 = v84;
        } else {
            v92 = (uint32_t)v85;
            do {
                v91 = (uint64_t)*(uint16_u *)(*(uint64_u *)&g_147c17748 + (v92 << 1)) * 240;
                v93 = (void *)(*(uint64_u *)&g_147c17738 + v91);
                v94 = v93 + 232;
                *(uint8_t *)v94 = *(uint8_t *)v94 & 0xfd;
                sub_14549a9a0(v93);
                v70 = v70 + *(uint32_u *)(v93 + 120);
                v92 = v92 + 1;
            } while (v92 < *(uint32_u *)&g_147c17744);
        }
    L_b63:
        *(uint32_u *)&local_3b8[52] = (((uint32_t)*(uint64_u *)&local_3b8[80] + (uint32_t)v68 + v70) << 4) + ((uint64_t)(uint32_t)(*(uint64_u *)&local_3b8[72] * 3) << 2);
    } else {
        v91 = v84;
    }
    v95 = *(uint32_u *)&local_3b8[60];
    v96 = *(uint32_u *)&local_3b8[156];
    v97 = *(uint32_u *)local_2f4;
    v98 = local_2f8;
    v99 = *(uint32_u *)&local_3b8[52];
    *(uint32_u *)&g_147c17744 = 0;
    *(uint32_u *)&local_3b8[112] = v97;
    *(uint32_u *)&local_3b8[96] = v98;
    v100 = v70 << 4;
    v101 = ((uint32_t)(v16 >> 32) > v98) | ((uint32_t)v16 > v97);
    v102 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v95, v96, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v103 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v100, v99, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v102);
    sub_140c1ec30(insert128(v103, as_u32(f32_max_x86(as_f32((uint32_t)v103), as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3)))), 0, 32));
    v104 = *(uint64_u *)&local_3b8[136];
    if (v99 > v96 || v101 != 0 || v100 > *(uint32_u *)&local_3b8[60]) {
        v105 = *(uint32_u *)&local_3b8[112];
        v106 = *(uint64_u *)&local_3b8[184] * 240;
        *(uint128_t *)&local_3b8[160] = v_shuffle32x4((uint128_t)v102, (uint128_t)v102, 1, 1, 3, 3);
        v107 = *(uint32_u *)&local_3b8[96];
        *(uint64_u *)&local_3b8[136] = v106;
        *(uint64_u *)&local_3b8[112] = v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2(v105, v107, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint64_u *)&local_3b8[120] = 0;
        *(uint64_u *)&local_3b8[96] = 0x100000001;
        *(uint64_u *)&local_3b8[104] = 0x100000001;
        v108 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(v100 > v95);
        v109 = v100;
        v110 = v101;
        v111 = 0x3f2aaaab;
        v112 = 1e-5f;
        for (;;) {
            v113 = f32_min_x86(1.0f, as_f32((uint32_t)*(uint128_t *)&local_3b8[160]) / (float)(int64_t)(uint64_t)*(uint32_u *)&local_3b8[52]);
            if (((uint8_t)v108 & 1) != 0) {
                v108 = v109;
                v114 = insert128(0x3f800000, as_u32(f32_min_x86(v113, as_f32((uint32_t)v102) / (float)v108)), 0, 32);
            } else {
                v114 = insert128(0x3f800000, as_u32(v113), 0, 32);
            }
            v115 = *(uint64_u *)&local_3b8[184];
            if ((v110 & 1) == 0) {
                v116 = 0x3f800000;
            } else {
                v117 = v_fdiv32x4(*(uint128_t *)&local_3b8[112], (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umax32x4(v16, *(uint128_u *)&local_3b8[96])) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
                v118 = v_fcmp_olt32x4(v117, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v119 = movemask64x2(v_shuffle32x4(v118, v118, 0, 0, 5, 5));
                if ((v119 & 1) != 0) {
                    v120 = as_f32((uint32_t)v117);
                } else {
                    v120 = 1.0f;
                }
                if ((v119 & 2) != 0) {
                    v121 = v_shuffle32x4(v117, v117, 1, 1, 3, 3);
                } else {
                    v121 = 0x3f800000;
                }
                v116 = powf(v121, v111);
                v114 = insert128(v114, as_u32(f32_min_x86(as_f32((uint32_t)v114), v120)), 0, 32);
                v108 = __clobbered_rax;
            }
            if (v115 == 0) {
                *(uint64_u *)&local_3b8[80] = 0;
                *(uint64_u *)&local_3b8[72] = 0;
                *(uint32_u *)&local_3b8[52] = 0;
                *(uint32_u *)&local_3b8[56] = 0;
                v70 = 0;
                v122 = 0;
                v16 = 0;
                v104 = 0;
                v67 = 0;
                v69 = 0;
            } else {
                v123 = as_f32((uint32_t)as_u128(powf(v114, v111))) * 0.5f;
                *(uint32_u *)&local_3b8[56] = 0;
                *(uint32_u *)&local_3b8[52] = 0;
                *(uint64_u *)&local_3b8[72] = 0;
                *(uint64_u *)&local_3b8[80] = 0;
                v124 = 0;
                v104 = 0;
                v67 = 0;
                v16 = 0;
                v70 = 0;
                v122 = 0;
                v69 = 0;
                v108 = __clobbered_rax;
                do {
                    v125 = (void *)(*(uint64_u *)&g_147c17738 + v124);
                    v126 = v125 + 124;
                    if (*(uint32_u *)v126 == 0) goto continue_b40;
                    v127 = v125 + 116;
                    v128 = v125 + 188;
                    v129 = v125 + 196;
                    v130 = *(uint16_u *)v129;
                    v131 = f32_fma(v123, f32_min_x86(1.0f, (float)(int64_t)(uint64_t)*(uint32_u *)v127 / (float)(int32_t)(uint32_t)v130), v123);
                    if (*(uint32_u *)v128 == 0) {
                        v131 = f32_min_x86(v131, as_f32((uint32_t)v116));
                    }
                    v132 = v125 + 76;
                    v133 = f32_fma(v131, *(float_u *)v132, -v112);
                    v134 = as_f32((uint32_t)~(int32_t)-(int32_t)(v133 < 0.0f) & as_u32(f32_min_x86(1.0f, v133)));
                    *(float_u *)v132 = v134;
                    v135 = v125 + 80;
                    *(uint64_u *)v135 = v_fmin_x86_32x4(v_shuffle32x4(insert128(v116, as_u32(as_f32((uint32_t)v116) * *(float_u *)v135), 0, 32), (uint128_t)*(uint32_u *)(v125 + 84), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0));
                    if (0.0009765625f > v134) {
                        v108 = v130;
                    } else {
                        v108 = sub_14549a9a0(v125);
                        if ((uint8_t)v108 != 0) {
                            v136 = *(uint32_u *)v126;
                            if (v136 == 0) {
                                v108 = v136;
                                goto continue_b40;
                            }
                            v137 = *(uint32_u *)(v125 + 136);
                            if (v137 == 0) {
                                v108 = v136;
                                goto continue_b40;
                            }
                            v138 = (uint32_t)*(uint64_u *)&local_3b8[72] + *(uint32_u *)v127;
                            *(uint32_u *)&local_3b8[52] = *(uint32_u *)&local_3b8[52] + v137;
                            v139 = *(uint64_u *)&local_3b8[80];
                            v140 = *(uint64_u *)v128;
                            *(uint32_u *)&local_3b8[56] = *(uint32_u *)&local_3b8[56] + 1;
                            v104 = v104 + *(uint32_u *)(v125 + 128);
                            v141 = *(uint32_u *)(v125 + 132);
                            *(uint64_u *)&local_3b8[72] = v138;
                            v142 = *(uint16_u *)v129;
                            *(uint64_u *)&local_3b8[80] = v139 + v136;
                            v67 = v67 + v141;
                            v16 = v_add32x4(v16, v140);
                            v70 = v70 + *(uint32_u *)(v125 + 120);
                            v122 = v122 + *(uint32_u *)(v125 + 12);
                            v69 = (uint32_t)v69 + (v141 == 0 ? v141 : v142);
                            v108 = v141;
                            goto continue_b40;
                        }
                    }
                    *(uint32_u *)(v125 + 172) = 0xffffffff;
                    *(uint32_u *)(v125 + 12) = 0;
                    *(v256_u *)(v125 + 108) = v256(0, 0, 0, 0);
                continue_b40:
                    v124 = v124 + 240;
                } while (*(uint64_u *)&local_3b8[136] != v124);
            }
            v112 = v112 + v112;
            *(uint32_u *)&local_3b8[88] = v122;
            v143 = v70 << 4;
            v108 = ((uint64_t)v108 & 0xffffffffffffff00) | (uint8_t)(v143 > *(uint32_u *)&local_3b8[60]);
            v111 = insert128(v111, as_u32(f32_fma(0.5f, as_f32((uint32_t)v111), 0.5f)), 0, 32);
            if (*(uint32_u *)&local_3b8[52] > *(uint32_u *)&local_3b8[156]) {
                v109 = v143;
                v110 = 0;
                continue;
            }
            if (v143 <= *(uint32_u *)&local_3b8[60]) break;
            v109 = v143;
            v110 = 0;
        }
    }
    *(uint32_u *)&g_147c17558 = *(uint32_u *)&local_3b8[56];
    *(uint32_u *)&g_147c17564 = *(uint64_u *)&local_3b8[72];
    *(uint32_u *)&g_147c17570 = *(uint64_u *)&local_3b8[80];
    *(uint32_u *)&g_147c1757c = v104;
    *(uint32_u *)&g_147c17588 = v70;
    *(uint32_u *)&g_147c17594 = v67;
    *(uint32_u *)&g_147c175a0 = v69;
    v144 = *(uint32_u *)&g_147c175c0;
    *(uint32_u *)&g_147c175c0 = *(uint32_u *)&local_3b8[88];
    return v144;
}

uint64_t sub_14549a9a0(struct s_14549a9a0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v13, v27, v28, v35, v45, v46, v47, v48, v50, v51, v52, v53,
        v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72;
    float v2, v8, v21, v22, v23, v24, v29, v32, v36, v42, v43, v44, v49, v56, v57, v59;
    uint64_t v3, v4, v5;
    uint8_t v14, v15, v16, v17, v18, v19, v20, v39, v40, v41, v54, v55, v67;
    int32_t v25, v26, v30, v31, v33, v34, v37, v38, v58, v60;

    a1->f0xbc_64 = 0;
    *(v256_u *)&a1->f0x6c_32 = v256(0, 0, 0, 0);
    if (a1->f0xc_32 != 0) {
        v1 = a1->f0xb4_32 + a1->f0xb0_32;
        a1->f0x4c_f32 = f32_max_x86(a1->f0x4c_f32, 2.0f / (float)(int64_t)(uint64_t)(v1 > 2 ? v1 : 2));
    }
    v2 = a1->f0x4c_f32;
    v3 = a1->f0x30_64;
    v4 = *(uint64_u *)&g_147c178a8;
    if ((v4 & v3) != 0) {
        if (*(float_u *)(a1->f0x38_64 + 40) * 0.0009765625f > v2 * a1->f0x5c_f32) {
            v3 = ~v4 & v3;
            if (v3 == 0) {
                return 0;
            }
        }
    }
    v5 = *(uint64_u *)&g_147c178b8;
    if ((v5 & v3) != 0) {
        if (*(float_u *)(a1->f0x38_64 + 44) * 0.0009765625f > v2 * a1->f0x5c_f32) {
            v3 = ~v5 & v3;
            if (v3 == 0) {
                return 0;
            }
        }
    }
    v6 = f32_to_i64_trunc(f32_fma(v2, (float)(int64_t)(uint64_t)a1->f0xb0_32, 0.5f));
    if (a1->f0xd6_8 == 3) {
        v7 = 0;
    } else {
        v7 = f32_to_i64_trunc(f32_fma(v2, (float)(int64_t)(uint64_t)a1->f0xb4_32, 0.5f));
        v8 = a1->f0x60_f32;
        if (v8 > 0.0f) {
            v9 = f32_to_i64_trunc(f32_fma(v8, (float)(int64_t)(uint64_t)v6, 0.5f));
            v10 = v6 < v9 ? v6 : v9;
            v6 = v6 - v10;
            v7 = v10 + v7;
        } else if (0.0f > v8) {
            v11 = f32_to_i64_trunc(f32_fma(-v8, (float)(int64_t)(uint64_t)v7, 0.5f));
            v12 = v7 < v11 ? v7 : v11;
            v6 = v6 + v12;
            v7 = v7 - v12;
        }
    }
    v13 = v6 + v7;
    if (v13 == 0) {
        return 0;
    }
    v14 = a1->f0xd9_8;
    v15 = a1->f0xd7_8;
    v16 = a1->f0xdb_8;
    v17 = a1->f0xd8_8;
    v18 = a1->f0xda_8;
    a1->f0xdf_16 = 0;
    a1->f0xc0_32 = 0;
    if ((v3 & v4) == 0) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = a1->f0x50_f32;
        if (v21 != 0.0f) {
            v22 = v21 / v2;
            v23 = *(float_u *)&g_1469c3f08 * a1->f0x58_f32;
            if (v22 > 1.0f || 0.0f > v22) {
                v24 = (float)(int32_t)(uint32_t)v14;
                v25 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v15 - v24, v24 + 0.5f));
                v26 = (uint8_t)v25 > 29 ? 30 : v25;
                a1->f0xdf_8 = v26;
                v27 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)-(int32_t)!(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), (float)(int64_t)(uint64_t)v13, 0.5f));
                if (v16 == 0) {
                    v28 = v27 * ((uint32_t)(uint8_t)v26 - 1);
                    v19 = v26;
                    v20 = 0;
                    goto L_b18;
                }
                v29 = (float)(int32_t)(uint32_t)v18;
                v30 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v17 - v29, v29 + 0.5f));
                v31 = (uint8_t)v30 < 30 ? v30 : 30;
                a1->f0xe0_8 = v31;
                v20 = v31;
                v19 = v26;
            } else {
                v32 = (float)(int32_t)(uint32_t)v14;
                v33 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v15 - v32, v32 + 0.5f));
                v34 = (uint8_t)v33 > 29 ? 30 : v33;
                a1->f0xdf_8 = v34;
                v27 = f32_to_i64_trunc(f32_fma(v22, (float)(int64_t)(uint64_t)v13, 0.5f));
                if (v16 == 0) {
                    v35 = (uint8_t)v34;
                    v19 = v34;
                    v20 = 0;
                    goto L_b17;
                }
                v36 = (float)(int32_t)(uint32_t)v18;
                v37 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v17 - v36, v36 + 0.5f));
                v38 = (uint8_t)v37 < 30 ? v37 : 30;
                a1->f0xe0_8 = v38;
                v20 = v38;
                v19 = v34;
            }
            v35 = v20;
            v27 = v27 * v16;
        L_b17:
            v28 = v27 * (v35 - 1);
        L_b18:
            a1->f0xc0_32 = v28 << 1;
        } else {
            v19 = 0;
            v20 = 0;
        }
    }
    a1->f0xe1_16 = 0;
    if ((v3 & v5) == 0) {
        v39 = v18;
        v40 = 0;
        v41 = 0;
    } else {
        v42 = a1->f0x54_f32;
        if (v42 != 0.0f) {
            v43 = a1->f0x58_f32;
            v44 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(f32_fma(v43, (float)(int32_t)(uint32_t)v15, 0.5f)))));
            v45 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(v44))));
            v46 = v45 >= v15 ? (uint32_t)v15 : v45;
            v47 = v46 < 3 ? 2 : v46;
            v48 = (uint8_t)v47 > 29 ? 30 : v47;
            a1->f0xe1_8 = v48;
            if (v16 != 0) {
                v49 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(f32_fma(v43, (float)(int32_t)(uint32_t)v17, 0.5f)))));
                v50 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(v49))));
                v51 = v50 >= v17 ? (uint32_t)v17 : v50;
                v52 = v51 > 2 ? v51 : 2;
                v53 = (uint8_t)v52 < 30 ? v52 : 30;
                a1->f0xe2_8 = v53;
                v41 = v53;
            } else {
                v41 = 0;
            }
            v39 = v18;
            v40 = v48;
        } else {
            v39 = v18;
            v40 = 0;
            v41 = 0;
        }
    }
    a1->f0xbc_32 = 0;
    if (((*(uint64_u *)&g_147c178b0 | *(uint64_u *)&g_147c178a0 | *(uint64_u *)&g_147c178c0) & v3) == 0) {
        v54 = 0;
        v55 = 0;
    } else {
        v56 = a1->f0x58_f32;
        v57 = (float)(int32_t)(uint32_t)v14;
        v58 = f32_to_i32_trunc(f32_fma(v56, (float)(int32_t)(uint32_t)v15 - v57, v57 + 0.5f));
        if (v16 != 0) {
            v59 = (float)(int32_t)(uint32_t)v39;
            v60 = f32_to_i32_trunc(f32_fma(v56, (float)(int32_t)(uint32_t)v17 - v59, v59 + 0.5f));
            v61 = v13 * v16 * ((uint32_t)(uint8_t)v60 - 1);
            v55 = v60;
        } else {
            v61 = ((uint32_t)(uint8_t)v58 - 1) * v13;
            v55 = 0;
        }
        a1->f0xbc_32 = v61 << 1;
        v54 = v58;
    }
    v62 = v19 > v40 ? (uint32_t)v19 : (uint32_t)v40;
    v63 = v54 > (uint8_t)v62 ? (uint32_t)v54 : v62;
    v64 = v20 > v41 ? (uint32_t)v20 : (uint32_t)v41;
    v65 = v55 > (uint8_t)v64 ? (uint32_t)v55 : v64;
    v66 = a1->f0xc4_16;
    v67 = a1->f0xe8_8 & 2;
    a1->f0xdc_8 = v63;
    a1->f0xdd_8 = v65;
    v68 = v67 != 0 ? 0 : v66 * v63;
    v69 = v13 * v63;
    a1->f0x6c_32 = v7;
    a1->f0x70_32 = v6;
    a1->f0x84_32 = v67 == 0 ? 0 : v15 * v66;
    a1->f0x78_32 = v68;
    a1->f0x74_32 = v13;
    a1->f0x7c_32 = v69;
    if (v16 == 0) {
        v70 = 0;
    } else {
        v71 = v16 * v13 * v65;
        a1->f0x80_32 = v71;
        v70 = v71;
    }
    v72 = ((v68 + v69 + v70) << 4) + ((uint64_t)(v13 * 3) << 2);
    a1->f0x88_32 = v72;
    if ((a1->f0xe9_8 & 0x40) == 0) {
        if ((a1->f0xec_8 & 1) == 0) {
            return ((uint64_t)v72 & 0xffffffffffffff00) | 1;
        }
    }
    a1->f0xbc_64 = 0x100000001;
    return 0x100000001;
}

void sub_14549b010(void)
{
    uint32_t v1, v7;
    uint64_t v2, v5, v6;
    void *v3, *v4, *v8;

    v1 = *(uint32_u *)&g_147c17554;
    *(uint32_u *)&g_147c17744 = 0;
    if (*(uint32_u *)&g_147c17740 < v1) {
        sub_141b13eb0(&g_147c17740, v1);
    } else if (v1 == 0) {
        v2 = 0;
        v3 = *(ptr_u *)&g_147c17748;
        sub_140c1f180(v3, v3 + (v2 << 1), v2); return;
    }
    v4 = *(ptr_u *)&g_147c17738;
    v5 = 132;
    v6 = 0;
    do {
        if (*(uint32_u *)(v4 + v5) != 0) {
            v7 = *(uint32_u *)&g_147c17744;
            v8 = *(ptr_u *)&g_147c17748;
            *(uint32_u *)&g_147c17744 = v7 + 1;
            *(uint16_u *)(v8 + ((uint64_t)v7 << 1)) = v6;
            v4 = *(ptr_u *)&g_147c17738;
        }
        v6 = v6 + 1;
        v5 = v5 + 240;
    } while (v1 != v6);
    v2 = *(uint32_u *)&g_147c17744;
    v3 = *(ptr_u *)&g_147c17748;
    sub_140c1f180(v3, v3 + (v2 << 1), v2); return;
}
