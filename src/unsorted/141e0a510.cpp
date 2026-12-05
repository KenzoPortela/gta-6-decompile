#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0a510.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401140d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140557b60.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140833d60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140a61320.h"
#include "unsorted/140b6f7e0.h"
#include "unsorted/140c65040.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140dbf850.h"
#include "unsorted/140df9f30.h"
#include "unsorted/140f03270.h"
#include "unsorted/1410381a0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141206940.h"
#include "unsorted/1413db260.h"
#include "unsorted/1414b2670.h"
#include "unsorted/141627620.h"
#include "unsorted/141743f50.h"
#include "unsorted/141a51f60.h"
#include "unsorted/141b3d570.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/141d5d470.h"
#include "unsorted/141d5d890.h"
#include "unsorted/141f82a00.h"
#include "unsorted/141fa1a60.h"
#include "unsorted/141fa4680.h"
#include "unsorted/142516c90.h"
#include "unsorted/143015e70.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fd55e0.h"
#include "unsorted/145049640.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/14540f790.h"
#include "unsorted/145647140.h"
#include "unsorted/145abd350.h"
#include "unsorted/145caf640.h"

void sub_141e0a510(struct s_141e0a510_0 *a1, float a2)
{
    int32_t v1, v2;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1131_8) == 0) {
        v1 = f32_to_i32_trunc(a2 * 1000.0f);
        v2 = a1->f0x111c_32;
        a1->f0x111c_32 = v2 - v1;
        if (v2 <= v1) {
            a1->f0x111c_32 = 0;
            sub_141e0a570(a1); return;
        }
    }
    return;
}

void sub_141e0a570(struct s_141e0a570_0 *a1)
{
    struct s_141e0a570_32 *v1, *v12, *v13, *v86, *v93;
    uint64_t v2, v14, v17, v20, v23, v25, v36, v38, v41, v43, v53, v55, v69, v70, v87, v103, v105, v106;
    uint32_t v3, v6, v18, v40, v64, v65, v66, v67, v68, v72, v74, v75, v77, v79, v84, v90, v155;
    struct s_141e0a570_33 *v4;
    bool v5, v152;
    struct s_141e0a570_34 *v7;
    uint8_t v8, v15, v78, v85, v88;
    struct s_141e0a570_35 *v9;
    uint128_t v10, v11, v21, v29, v30, v31, v32, v33, v34, v35, v44, v45, v46, v47, v48, v49, v50, v56,
        v57, v58, v59, v60, v61, v62, v102, v104, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v153, v154;
    struct s_141e0a570_37 *v16, *v27, *v37;
    struct s_141e0a570_36 *v19;
    struct s_1407e7cc0_0 *v22;
    float v24, v26, v63, v80, v82;
    struct s_143015e70_0 *v28;
    struct s_141e0a570_38 *v39;
    struct s_143015e70_0 *v42;
    struct s_1407e7cc0_0 *v51;
    int32_t v52, v107;
    struct s_143015e70_0 *v54;
    struct s_140872830_3 *v71;
    struct s_141e0a570_43 *v73;
    struct s_141e0a570_44 *v76;
    struct s_141e0a570_45 *v81;
    struct s_1450cb0e0_0 *v83;
    struct s_141e0a570_42 *v89;
    struct class_1462095a0 *v91;
    struct class_1462b03e0 *v92;
    struct s_1450cb0e0_0 *v94;
    void *v95;
    struct s_141e0a570_39 *v96;
    struct s_141e0a570_40 *v97;
    struct s_141e0a570_41 *v98;
    v256_t v99, v100, v101;
    struct s_140a61320_0 *v108;
    struct class_1462b03e0 *v156;
    uint8_t local_2358[112];
    uint8_t local_22e8[64];
    uint32_t local_22a8;
    uint32_t local_22a4;
    uint32_t local_22a0;
    uint32_t local_229c;
    uint128_t local_2298;
    uint128_t local_2288;
    uint128_t local_2278;
    uint128_t local_2268;
    uint128_t local_2258;
    uint128_t local_2248;
    uint8_t local_2238[64];
    uint8_t local_21f8[16];
    uint8_t local_21e8[16];
    uint128_t local_21d8;
    uint8_t local_21c8[16];
    uint128_t local_21b8;
    uint8_t local_21a8[16];
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint8_t local_2168[16];
    uint8_t local_2158[16];
    uint128_t local_2148;
    uint128_t local_2138;
    uint8_t local_2128[56];
    uint8_t local_20f0[56];
    uint8_t local_20b8[84];
    uint8_t local_2018[32];
    uint8_t local_1fb8[92];

    __chkstk();
    v1 = (struct s_141e0a570_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x30_8 != 2) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_141e0a570_33 *)sub_145049640(v3);
        v5 = v4 == NULL;
        if (v5) {
            v6 = v3;
        } else {
            sub_141d5d470(((struct s_141d5d470_0 *)(v4)), 1);
            v6 = v1->f0x9c_32;
        }
        v7 = (struct s_141e0a570_34 *)sub_144da0df0(v6);
        if (v7 != NULL && (v7->f0x28_8 & 6) != 0) {
            v8 = 0;
            a1->f0x1131_8 = v8;
            return;
        }
        if (v5) {
            v2 = 0;
        } else {
            v2 = v4->f0x14_32 >> 30;
        }
    }
    v9 = (struct s_141e0a570_35 *)sub_140c65040(a1->f0x0_32);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v11 = sub_141206940(a1, 0);
    v12 = (struct s_141e0a570_32 *)a1->f0x8_64;
    *(ptr_u *)&local_2358[96] = v1;
    v13 = v12 == NULL ? v1 : v12;
    *(ptr_u *)&local_2358[88] = v13;
    if (v13 == NULL) {
        *(uint32_u *)&local_2358[68] = v2;
        v13 = NULL;
        *(uint64_u *)&local_2358[72] = 0;
        v14 = 0;
        v15 = 0;
        v16 = NULL;
        v17 = 0;
    } else {
        if (v13->f0x30_8 != 3) {
            *(uint32_u *)&local_2358[68] = v2;
            v13 = NULL;
        } else {
            v18 = v13->f0x9c_32;
            if (((uint8_t)v2 & 1) == 0) {
                v19 = (struct s_141e0a570_36 *)sub_144ef6280(v18);
                if (v19 != NULL && ((v19->f0x33_8 & 1) != 0 || (v19->f0xbc_32 >> 24) & 1)) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                }
            }
            v20 = sub_144fd55e0(v18);
            *(uint32_u *)&local_2358[68] = v2;
            if ((uint8_t)v20 != 0) {
                v21 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                v22 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
                *(ptr_u *)&local_22e8[32] = v9;
                local_229c = 128;
                local_22a0 = 0;
                local_2138 = v10;
                v23 = sub_1453e2820(v22, &local_2138, v21, ((uint64_t)(local_2238)), 5, ((uint64_t)(&local_229c)), ((uint64_t)(&local_22a0)), 0);
                *(ptr_u *)&local_22e8[40] = a1;
                if ((int32_t)v23 < 1) {
                    *(uint64_u *)&local_2358[80] = 0;
                    *(uint64_u *)&local_2358[72] = 0;
                    v14 = 0;
                    v24 = as_f32((uint32_t)v21);
                    v15 = 0;
                    v16 = NULL;
                } else {
                    *(uint64_u *)&local_2358[72] = 0;
                    *(uint64_u *)&local_2358[80] = 0;
                    *(uint64_u *)&local_2358[104] = 0;
                    *(uint64_u *)&local_22e8[56] = (uint32_t)v23;
                    v25 = 0;
                    v16 = NULL;
                    v26 = as_f32((uint32_t)v21);
                    v14 = 0;
                    v24 = as_f32((uint32_t)v21);
                    v15 = 0;
                    do {
                        v27 = (struct s_141e0a570_37 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2358 + (v25 << 3) + 288) - 1780));
                        if (v27 == NULL) goto continue_b42;
                        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                        *(uint32_u *)local_20b8 = 0;
                        if ((uint8_t)sub_1410381a0(v27, v28, local_20b8) != 0) {
                            if (v16 == NULL) {
                                v29 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                            } else {
                                v29 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                                local_2248 = v29;
                                sub_144dc3790(&local_2248, local_20b8);
                                v30 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                if (!(v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) goto L_b27;
                            }
                            local_2258 = v29;
                            sub_144dc3790(&local_2258, local_20b8);
                            v33 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v16 = v27;
                            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                        L_b27:
                            v36 = sub_1401140d0(((struct s_14006bfa0_0 *)(v16->f0x20_64)), v16->f0x9c_32);
                            v37 = (struct s_141e0a570_37 *)((uint8_t)v36 != 0 ? (uint64_t)v16 : *(uint64_u *)&local_2358[104]);
                            *(ptr_u *)&local_2358[104] = v37;
                            v38 = *(uint64_u *)&local_2358[80];
                            *(uint64_u *)&local_2358[72] = (v36 & 0xffffffffffffff00) | 1;
                            *(uint64_u *)&local_2358[80] = (v38 & 0xffffffffffffff00) | (((uint8_t)v38 | (v37 != NULL)) & 1);
                        }
                        v39 = (struct s_141e0a570_38 *)sub_144eb3780(v27->f0x9c_32);
                        if (v39 == NULL) goto continue_b42;
                        *(ptr_u *)&local_22e8[48] = v16;
                        v40 = 0;
                        for (;;) {
                            if (v40 >= (uint32_t)sub_144db6280(v39->f0x8_64)) break;
                            v41 = ((uint64_t)(sub_144db6390(((char *)((void *)v39)) + 64, v40)));
                            if (v41 == 0) goto continue_b40;
                            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                            *(uint32_u *)local_20b8 = 0;
                            v43 = sub_1410381a0(((struct s_1400016d0_33 *)(v41)), v42, local_20b8);
                            if ((uint8_t)v43 == 0) goto continue_b40;
                            if (v14 == 0) {
                                v44 = *(uint128_t *)(v41 + 112);
                            } else {
                                v44 = *(uint128_t *)(v41 + 112);
                                local_2268 = v44;
                                sub_144dc3790(&local_2268, local_20b8);
                                v45 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) goto L_b38;
                            }
                            local_2278 = v44;
                            sub_144dc3790(&local_2278, local_20b8);
                            v48 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v14 = v41;
                            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                        L_b38:
                            *(uint64_u *)&local_2358[72] = (v43 & 0xffffffffffffff00) | 1;
                            if ((v15 & 1) != 0) {
                                v15 = 1;
                            } else {
                                v15 = (uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v14)));
                            }
                        continue_b40:
                            v40 = v40 + 1;
                        }
                        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_22e8[48]));
                    continue_b42:
                        v25 = v25 + 1;
                    } while (v25 != *(uint64_u *)&local_22e8[56]);
                    v2 = (uint64_t)local_20b8;
                }
                v51 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
                local_22a4 = 528;
                local_22a8 = 16;
                local_2148 = v10;
                v52 = (uint32_t)sub_1453e2820(v51, &local_2148, v21, ((uint64_t)(local_20b8)), 10, ((uint64_t)(&local_22a4)), ((uint64_t)(&local_22a8)), 0);
                if (v52 >= 1) {
                    v53 = 0;
                    do {
                        v2 = *(uint64_u *)(*(uint64_u *)(local_2358 + (v53 << 3) + 672) - 32) & 0xfffffffffffffff0;
                        if (v2 == 0) goto continue_b106;
                        v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                        *(uint32_u *)local_22e8 = 0;
                        v55 = sub_1410381a0(((struct s_1400016d0_33 *)(v2)), v54, local_22e8);
                        if ((uint8_t)v55 == 0) goto continue_b106;
                        if (v14 == 0) {
                            v56 = *(uint128_t *)(v2 + 112);
                        } else {
                            v56 = *(uint128_t *)(v2 + 112);
                            local_2288 = v56;
                            sub_144dc3790(&local_2288, local_22e8);
                            v57 = v_fsub32x4(*(uint128_t *)local_22e8, v10);
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) goto L_b104;
                        }
                        local_2298 = v56;
                        sub_144dc3790(&local_2298, local_22e8);
                        v60 = v_fsub32x4(*(uint128_t *)local_22e8, v10);
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v14 = v2;
                        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                    L_b104:
                        *(uint64_u *)&local_2358[72] = (v55 & 0xffffffffffffff00) | 1;
                        if ((v15 & 1) != 0) {
                            v15 = 1;
                        } else {
                            v15 = (uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v14)));
                        }
                    continue_b106:
                        v53 = v53 + 1;
                    } while ((uint32_t)v52 != v53);
                }
                a1 = ((struct s_140f03270_0 *)(*(ptr_u *)&local_22e8[40]));
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                v9 = ((struct s_141e0a570_35 *)(*(ptr_u *)&local_22e8[32]));
                v17 = *(uint64_u *)&local_2358[80];
                a1->f0x112a_8 = 1;
                goto L_b48;
            }
        }
        *(uint64_u *)&local_2358[72] = 0;
        v14 = 0;
        v15 = 0;
        v16 = NULL;
        v17 = 0;
    }
L_b48:
    v63 = a1->f0x110c_f32;
    if (v63 != 0.0f) {
        v64 = a1->f0x0_32;
        if (v64 - 13 > 1) {
            v65 = v64;
        } else if (a1->f0x1121_8 == 1) {
            sub_141b3d570(a1);
            v65 = a1->f0x0_32;
        } else {
            v65 = a1->f0x0_32;
        }
    } else {
        if (a1->f0x1122_8 == 0) {
            sub_141d5d890(a1, 0, 0.0);
        }
        if (a1->f0x1121_8 == 0) {
            v65 = a1->f0x0_32;
        } else {
            sub_141b3d570(a1);
            v65 = a1->f0x0_32;
        }
    }
    v66 = v65 - 8;
    if (v66 <= 57 && ((uint64_t)0x200120000000003 >> ((uint64_t)v66 & 0x3f)) & 1) {
        a1->f0x112a_8 = 0;
    }
    if ((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) != 8) {
        sub_141a51f60(((struct s_141a51f60_0 *)(a1)));
        if ((*(uint8_t *)&local_2358[68] & 1) == 0) {
            v67 = a1->f0x0_32;
            v68 = v67 - 8;
            if (v68 > 57 || !(((uint64_t)0x20001c000401407 >> ((uint64_t)v68 & 0x3f)) & 1)) {
                ((struct class_146262dd0 *)((struct class_146262dd0 *)local_20b8))->ctor();
                v2 = *(uint64_u *)&local_2358[88];
                if (v2 == 0 || *(uint8_t *)(v2 + 48) == 1) {
                    v69 = (uint64_t)local_2168;
                    v70 = 0;
                    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[96]));
                } else {
                    *(uint64_u *)&local_2358[80] = v17;
                    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[96]));
                    sub_140dbf850(28, v71);
                    v69 = (uint64_t)local_2158;
                    v70 = v2;
                    v17 = *(uint64_u *)&local_2358[80];
                }
                *(uint128_t *)v69 = v10;
                sub_140872830(((struct class_14625c0a0 *)(local_20b8)), ((void *)(v69)), ((struct s_1400016d0_33 *)(v70)), v71);
                *(uint32_u *)&local_1fb8[80] = v11;
                if (v14 == 0) {
                    v72 = 0x1ffff;
                } else {
                    v73 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v74 = (uint32_t)((v14 - v73->f0x0_64) / v73->f0x8_32) & 0x1ffff;
                    v72 = (*(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2)) & 0xfffe0000) | v74;
                }
                *(uint32_u *)&local_1fb8[48] = v72;
                if (v16 == NULL) {
                    v75 = 0x1ffff;
                } else {
                    v76 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v77 = (uint32_t)(((uint64_t)v16 - v76->f0x0_64) / v76->f0x8_32) & 0x1ffff;
                    v75 = (*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2)) & 0xfffe0000) | v77;
                }
                v78 = *(uint64_u *)&local_2358[72];
                *(uint32_u *)&local_1fb8[52] = v75;
                *(uint8_t *)&local_1fb8[84] = v78 & 1;
                *(uint8_t *)&local_1fb8[85] = v15 & 1;
                *(uint8_t *)&local_1fb8[86] = (uint8_t)v17 & 1;
                *(uint8_t *)&local_2018[19] = (*(uint8_t *)&local_2018[19] & 0xfd) | ((a1->f0x112a_8 ^ 1) << 1);
                *(uint128_u *)&local_1fb8[56] = *(uint128_u *)&a1->f0x1a40_32;
                *(uint64_u *)&local_1fb8[72] = a1->f0x1a50_64;
                v79 = a1->f0x0_32;
                *(uint32_u *)&local_1fb8[88] = v79;
                if (v9->f0x84_8 == 0 && v79 <= 43 && ((uint64_t)0xc8000020080 >> ((uint64_t)v79 & 0x3f)) & 1) {
                    *(uint8_t *)&local_1fb8[87] = 1;
                }
                v80 = v9->f0x7c_f32;
                v81 = ((struct s_141e0a570_45 *)(*(ptr_u *)&local_2358[96]));
                if (v80 != -1.0f) {
                    *(float_u *)&local_20b8[76] = v80;
                }
                v82 = v9->f0x78_f32;
                if (v82 != -1.0f) {
                    *(float_u *)&local_20b8[80] = v82;
                }
                if (v81 != NULL && v81->f0x30_8 == 2 && v81->f0xfa_8 <= 6) {
                    if ((uint8_t)sub_14528e7f0(v81->f0x9c_32) != 0) {
                        v81->f0xec_8 = v81->f0xec_8 | 0x80;
                    }
                }
                sub_140dbdf50(((struct s_140185da0_0 *)(local_20f0)));
                sub_140dbe000(((struct class_14625c0a0 *)(local_20b8)), ((struct s_140057960_0 *)(local_20f0)));
                *(ptr_u *)local_20b8 = (void *)&g_1467149b0;
                v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1fb8));
                if (v83 != NULL) {
                    sub_1450cb0e0(v83, local_1fb8);
                }
                *(uint64_u *)local_1fb8 = 0;
                class_146209880__dtor((struct class_146209880 *)local_20b8);
                v84 = a1->f0x0_32;
            } else {
                v84 = v67;
            }
            if (v84 > 20 || !(((uint32_t)0x106400 >> (v84 & 0x1f)) & 1)) {
                if (*(uint8_t *)&g_1492c740b == 0) {
                    v85 = v9->f0x84_8;
                    v86 = (struct s_141e0a570_32 *)a1->f0x8_64;
                    if (v86 == NULL) {
                        v87 = 0x1ffff;
                    } else {
                        v88 = v86->f0x30_8;
                        v89 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v88 << 3))));
                        v90 = (uint32_t)(((uint64_t)v86 - v89->f0x0_64) / v89->f0x8_32) & 0x1ffff;
                        v87 = (((uint32_t)v88 & 0x1f) << 17) | v90 | ((*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2)) << 5) & 0xffc00000);
                    }
                    local_2178 = v10;
                    ((struct class_146213c70 *)((struct class_146213c70 *)local_20b8))->ctor(&local_2178, v87, v11, v85);
                    v91 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
                    v91->vt->vf1(v91, local_20b8, 0, v11);
                    sub_140557e50(((struct class_146209880 *)(local_20b8)));
                }
                v92 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622c340 *)((struct class_14622c340 *)local_20b8))->ctor(a1);
                v92->vt->vf1(v92, local_20b8, 0);
                class_146209880__dtor((struct class_146209880 *)local_20b8);
            }
        }
    } else if ((*(uint8_t *)&local_2358[68] & 1) == 0) {
        v93 = (struct s_141e0a570_32 *)a1->f0x8_64;
        local_2188 = v10;
        ((struct class_146263340 *)((struct class_146263340 *)local_20b8))->ctor_3(&local_2188, 0, v93);
        *(uint8_t *)&local_2018[19] = *(uint8_t *)&local_2018[19] & 0xfd;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_2128)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_20b8)), ((struct s_140057960_0 *)(local_2128)));
        *(ptr_u *)local_20b8 = (void *)&g_1467149b0;
        v94 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1fb8));
        if (v94 != NULL) {
            sub_1450cb0e0(v94, local_1fb8);
        }
        *(uint64_u *)local_1fb8 = 0;
        class_146209880__dtor((struct class_146209880 *)local_20b8);
    }
    if (v9->f0x2c_f32 > 1.0f) {
        sub_145caf640(a1);
    }
    v95 = ((char *)((void *)a1)) + 96;
    sub_141b8fc70(a1);
    v96 = (struct s_141e0a570_39 *)sub_140dfb220(v9->f0xb0_32);
    v97 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[96]));
    if (v96 != NULL) {
        v98 = (struct s_141e0a570_41 *)a1->f0x20_64;
        *(uint128_t *)local_22e8 = 0;
        v99 = *(v256_u *)v96;
        v100 = *(v256_u *)&v96->f0x20_32;
        v101 = *(v256_u *)(((char *)((void *)v96)) + 48);
        *(v256_u *)&local_20b8[48] = v101;
        *(v256_u *)&local_20b8[32] = v100;
        *(v256_u *)local_20b8 = v99;
        if (v98 == NULL) {
            local_21b8 = u128(0x3f800000, 0x0);
            v102 = *(uint128_t *)v95;
            v103 = (uint64_t)local_21c8;
            v104 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v105 = (uint64_t)local_21f8;
            v106 = (uint64_t)&local_21b8;
        } else {
            if (((uint32_t)28 >> (v98->f0x30_32 & 0x1f)) & 1) {
                *(ptr_u *)local_22e8 = v98;
            }
            v107 = a1->f0x2c_32;
            v108 = (struct s_140a61320_0 *)VCALL(v98, 21)(v98, 28, trunc128_256(v101));
            if (((v107 < 0) | (v108 == NULL)) == 0) {
                sub_140a61320(v108, (uint32_t)v107, &local_20b8[4]);
            }
            local_2198 = u128(0x3f800000, 0x0);
            v102 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v103 = (uint64_t)local_21a8;
            v104 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v105 = (uint64_t)local_21e8;
            v106 = (uint64_t)&local_2198;
        }
        *(uint128_t *)v103 = v102;
        *(uint128_t *)v105 = v104;
        sub_1410ccec0(local_2238, ((void *)(v103)), ((void *)(v105)), ((void *)(v106)));
        v109 = *(uint128_t *)local_2238;
        v110 = v96->f0x20_32;
        v111 = *(uint128_t *)&local_2238[16];
        v112 = v96->f0x24_32;
        v113 = *(uint128_t *)&local_2238[32];
        v114 = v96->f0x28_32;
        v115 = *(uint128_t *)(((char *)((void *)v96)) + 16);
        v116 = v_fmuladd32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)&local_2238[48])));
        if ((v_fcmp_une32x4(v115, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v117 = 0;
        } else {
            v118 = v_fadd32x4(v115, v115);
            v119 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
            v121 = v_shuffle32x4(v115, v115, 3, 3, 7, 7);
            v122 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
            v124 = v_fmuladd32x4(v_fneg32x4(v121), v123, v_fmul32x4(v119, v118));
            v125 = v_fmuladd32x4(v120, v118, v_fmul32x4(v122, v121));
            v126 = (uint32_t)v124;
            v127 = v_fmuladd32x4(v_fneg32x4(v123), v120, v_fneg32x4(v_fmuladd32x4(v122, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v128 = (uint32_t)v125;
            v129 = (uint32_t)v127;
            v130 = v_fmuladd32x4(v113, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v109)));
            v131 = v_fmuladd32x4(v113, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v109)));
            v132 = v_fmuladd32x4(v113, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v109)));
            v133 = v_shuffle32x4(v131, v_shuffle32x4(v132, v130, 0, 5, 2, 3), 4, 5, 2, 3);
            v134 = v_shuffle32x4(v_shuffle32x4(v132, v130, 4, 5, 2, 3), v131, 0, 5, 2, 3);
            v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 4);
            v136 = v_fadd32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 6), v_shuffle32x4(v133, v133, 1, 2, 4, 5));
            v137 = v_fadd32x4(v136, v_shuffle32x4(v133, v133, 0, 1, 6, 4));
            v138 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v133, v136), v137, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v139 = rsqrtps(v138);
            v140 = v_shuffle32x4(v130, v130, 1, 1, 5, 5);
            v141 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
            v142 = v_shuffle32x4(v_shuffle32x4(v130, v131, 4, 5, 2, 3), v132, 2, 0, 5, 4);
            v143 = (uint32_t)v132;
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v145 = v_fadd32x4(v135, v142);
            v146 = v_fsub32x4(v142, v135);
            v147 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139));
            v148 = v_shuffle32x4(v145, v146, 4, 1, 2, 3);
            v149 = v_shuffle32x4(v145, v146, 0, 5, 2, 3);
            v150 = (uint32_t)v147;
            v151 = (uint32_t)v_fcmp_olt32x4(0, v137);
            v117 = v_select32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v_shuffle32x4(v146, v138, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v144, v141) & v_fcmp_olt32x4(v140, v141), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v145, v146, 1, 0, 6, 6), v138, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v144, v140), v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v149, v149, 1, 2), v138, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v148, v148, 0, 2, 5, 4), v138, 4, 1, 2, 3), v_shuffle32x4(v150, v150, 0, 0, 0, 0)))));
        }
        *(uint128_t *)&local_20b8[16] = v117;
        *(uint128_t *)&local_20b8[32] = v116;
        *(uint8_t *)&local_22e8[16] = 2 - (uint8_t)sub_144d9d7a0(a1->f0x1f58_16, a1->f0x1f5a_16);
        sub_14540f790(((struct s_1408ce590_1 *)(local_20b8)), ((struct s_1408ce590_2 *)(local_22e8)), 0);
    }
    local_21d8 = *(uint128_t *)v95;
    sub_14251a200(&local_21d8);
    v152 = v97 == NULL;
    if (v152 || a1->f0x1130_8 == 0) {
        if (v152) goto L_b91;
    } else if (v97->f0x30_8 == 2) {
        v153 = VCALL(v97, 66)(v97);
        *(uint128_t *)local_20b8 = *(uint128_t *)v95;
        sub_145abd350(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x0_32, local_20b8, (uint32_t)v153);
    }
    if (((uint32_t)28 >> (v97->f0x30_32 & 0x1f)) & 1) {
        sub_141f82a00(v97);
    }
L_b91:
    v8 = 1;
    if ((uint64_t)v13 != *(uint64_u *)&g_14ab56e38) {
        a1->f0x1131_8 = v8;
        return;
    }
    v154 = *(uint128_t *)v95;
    v155 = a1->f0x1a44_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_20b8))->ctor();
    *(uint32_u *)&local_20b8[16] = 290;
    *(ptr_u *)local_20b8 = (void *)&g_1461fbaa0;
    sub_140019da0(v155, local_2018);
    v156 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint128_t *)&local_2018[16] = v154;
    v156->vt->vf1(v156, local_20b8, 0);
    class_146209880__dtor((struct class_146209880 *)local_20b8);
    a1->f0x1131_8 = v8;
    return;
}
