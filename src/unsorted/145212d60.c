#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145212d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400087f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140187f80.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140345430.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14036a3b0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405db320.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/14072d620.h"
#include "unsorted/1407ecc90.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/140e62060.h"
#include "unsorted/140f271a0.h"
#include "unsorted/141da2c60.h"
#include "unsorted/141e78860.h"
#include "unsorted/142a8ccc0.h"
#include "unsorted/142a8ffe0.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451dc740.h"
#include "unsorted/145213c60.h"

void sub_145212d60(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_145212d60_33 *v1;
    struct s_145212d60_34 *v2;
    float v3, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v52, v54, v57,
        v60, v63, v66, v67, v123, v127;
    uint128_t v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28, v30, v31,
        v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v50, v53, v55, v56, v58, v59, v61, v62,
        v64, v107, v133;
    struct s_145212d60_36 *v49;
    struct s_145212d60_37 *v51;
    uint8_t v65, v105, v110, v118, v125, v131;
    uint64_t v68, v69, v70, v71, v73, v90, v95, v96, v99, v100, v101, v103, v108, v111, v117, v119, v121,
        v122, v129;
    struct s_145212d60_39 *v72;
    struct s_145212d60_38 *v74;
    uint32_t v75, v76, v78, v83, v89, v92, v93, v94, v97, v98, v102, v116, v120, v128;
    void *v77, *v79, *v80, *v81, *v84, *v87, *v112, *v115;
    struct s_145212d60_48 *v82;
    struct s_145213ab0_0 *v85;
    struct s_145213af0_0 *v86;
    struct s_145213af0_0 *v88;
    struct s_145212d60_50 *v91;
    struct s_145212d60_41 *v104;
    struct s_145212d60_42 *v106;
    struct s_145212d60_46 *v109;
    struct s_145212d60_47 *v113;
    struct s_145212d60_40 *v114;
    struct s_145212d60_43 *v124;
    struct s_14072d840_0 *v126;
    struct s_145212d60_44 *v130;
    struct s_145212d60_45 *v132;
    uint8_t local_978[32];
    uint32_t local_958;
    uint32_t local_954;
    uint8_t local_950[16];
    uint8_t local_940[2080];

    v1 = (struct s_145212d60_33 *)sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c32));
    if (v1 != NULL) {
        v2 = (struct s_145212d60_34 *)v1->f0x7b0_64;
        if (v2 != NULL) {
            v3 = v2->f0xa3a4_f32;
            if ((int32_t)(as_u32(v3) & 0x7fffffff) <= 2139095039) {
                v4 = sub_144d9ff70(&g_14aa26cd0, v3);
                v5 = *(float_u *)(g_147bd06c8 + ((uint64_t)*(uint8_t *)&g_147bd06d4 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26db0, f32_fma(as_f32((uint32_t)v4), *(float_u *)(g_147bd0708 + ((uint64_t)*(uint8_t *)&g_147bd0714 << 2)) - v5, v5), a1,   &v6);
                *(uint32_u *)&g_14aa26e40 = v6;
                v7 = sub_144d9ff70(&g_14aa26d08, v3);
                v8 = *(float_u *)(g_147bd06d8 + ((uint64_t)*(uint8_t *)&g_147bd06e4 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26dd4, f32_fma(as_f32((uint32_t)v7), *(float_u *)(g_147bd0718 + ((uint64_t)*(uint8_t *)&g_147bd0724 << 2)) - v8, v8), a1,   &v9);
                *(uint32_u *)&g_14aa26e44 = v9;
                v10 = sub_144d9ff70(&g_14aa26d40, v3);
                v11 = *(float_u *)(g_147bd06e8 + ((uint64_t)*(uint8_t *)&g_147bd06f4 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26df8, f32_fma(as_f32((uint32_t)v10), *(float_u *)(g_147bd0728 + ((uint64_t)*(uint8_t *)&g_147bd0734 << 2)) - v11, v11), a1,   &v12);
                *(uint32_u *)&g_14aa26e48 = v12;
                v13 = sub_144d9ff70(&g_14aa26d78, v3);
                v14 = *(float_u *)(g_147bd06f8 + ((uint64_t)*(uint8_t *)&g_147bd0704 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26e1c, f32_fma(as_f32((uint32_t)v13), *(float_u *)(g_147bd0738 + ((uint64_t)*(uint8_t *)&g_147bd0744 << 2)) - v14, v14), a1,   &v15);
                *(uint32_u *)&g_14aa26e4c = v15;
                v16 = sub_144d9ff70(&g_14aa269d0, v3);
                v17 = *(float_u *)(g_147bd0748 + ((uint64_t)*(uint8_t *)&g_147bd0754 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26b90, f32_fma(as_f32((uint32_t)v16), *(float_u *)(g_147bd07c8 + ((uint64_t)*(uint8_t *)&g_147bd07d4 << 2)) - v17, v17), a1,   &v18);
                *(uint32_u *)&g_14aa26cb0 = v18;
                v19 = sub_144d9ff70(&g_14aa26a08, v3);
                v20 = *(float_u *)(g_147bd0758 + ((uint64_t)*(uint8_t *)&g_147bd0764 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26bb4, f32_fma(as_f32((uint32_t)v19), *(float_u *)(g_147bd07d8 + ((uint64_t)*(uint8_t *)&g_147bd07e4 << 2)) - v20, v20), a1,   &v21);
                *(uint32_u *)&g_14aa26cb4 = v21;
                v22 = sub_144d9ff70(&g_14aa26a40, v3);
                v23 = *(float_u *)(g_147bd0768 + ((uint64_t)*(uint8_t *)&g_147bd0774 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26bd8, f32_fma(as_f32((uint32_t)v22), *(float_u *)(g_147bd07e8 + ((uint64_t)*(uint8_t *)&g_147bd07f4 << 2)) - v23, v23), a1,   &v24);
                *(uint32_u *)&g_14aa26cb8 = v24;
                v25 = sub_144d9ff70(&g_14aa26a78, v3);
                v26 = *(float_u *)(g_147bd0778 + ((uint64_t)*(uint8_t *)&g_147bd0784 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26bfc, f32_fma(as_f32((uint32_t)v25), *(float_u *)(g_147bd07f8 + ((uint64_t)*(uint8_t *)&g_147bd0804 << 2)) - v26, v26), a1,   &v27);
                *(uint32_u *)&g_14aa26cbc = v27;
                v28 = sub_144d9ff70(&g_14aa26ab0, v3);
                v29 = *(float_u *)(g_147bd0788 + ((uint64_t)*(uint8_t *)&g_147bd0794 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26c20, f32_fma(as_f32((uint32_t)v28), *(float_u *)(g_147bd0808 + ((uint64_t)*(uint8_t *)&g_147bd0814 << 2)) - v29, v29), a1,   &v30);
                *(uint32_u *)&g_14aa26cc0 = v30;
                v31 = sub_144d9ff70(&g_14aa26ae8, v3);
                v32 = *(float_u *)(g_147bd0798 + ((uint64_t)*(uint8_t *)&g_147bd07a4 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26c44, f32_fma(as_f32((uint32_t)v31), *(float_u *)(g_147bd0818 + ((uint64_t)*(uint8_t *)&g_147bd0824 << 2)) - v32, v32), a1,   &v33);
                *(uint32_u *)&g_14aa26cc4 = v33;
                v34 = sub_144d9ff70(&g_14aa26b20, v3);
                v35 = *(float_u *)(g_147bd07a8 + ((uint64_t)*(uint8_t *)&g_147bd07b4 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26c68, f32_fma(as_f32((uint32_t)v34), *(float_u *)(g_147bd0828 + ((uint64_t)*(uint8_t *)&g_147bd0834 << 2)) - v35, v35), a1,   &v36);
                *(uint32_u *)&g_14aa26cc8 = v36;
                v37 = sub_144d9ff70(&g_14aa26e50, v3);
                v38 = *(float_u *)(g_147bd0848 + ((uint64_t)*(uint8_t *)&g_147bd0854 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26f68, f32_fma(as_f32((uint32_t)v37), *(float_u *)(g_147bd0898 + ((uint64_t)*(uint8_t *)&g_147bd08a4 << 2)) - v38, v38), a1,   &v39);
                *(uint32_u *)&g_14aa2701c = v39;
                v40 = sub_144d9ff70(&g_14aa26e88, v3);
                v41 = *(float_u *)(g_147bd0858 + ((uint64_t)*(uint8_t *)&g_147bd0864 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26f8c, f32_fma(as_f32((uint32_t)v40), *(float_u *)(g_147bd08a8 + ((uint64_t)*(uint8_t *)&g_147bd08b4 << 2)) - v41, v41), a1,   &v42);
                *(uint32_u *)&g_14aa27020 = v42;
                v43 = sub_144d9ff70(&g_14aa26ec0, v3);
                v44 = *(float_u *)(g_147bd0868 + ((uint64_t)*(uint8_t *)&g_147bd0874 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26fb0, f32_fma(as_f32((uint32_t)v43), *(float_u *)(g_147bd08b8 + ((uint64_t)*(uint8_t *)&g_147bd08c4 << 2)) - v44, v44), a1,   &v45);
                *(uint32_u *)&g_14aa27024 = v45;
                v46 = sub_144d9ff70(&g_14aa26ef8, v3);
                v47 = *(float_u *)(g_147bd0878 + ((uint64_t)*(uint8_t *)&g_147bd0884 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26fd4, f32_fma(as_f32((uint32_t)v46), *(float_u *)(g_147bd08c8 + ((uint64_t)*(uint8_t *)&g_147bd08d4 << 2)) - v47, v47), a1,   &v48);
                *(uint32_u *)&g_14aa27028 = v48;
                v49 = (struct s_145212d60_36 *)sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c2a));
                if (v49 == NULL) {
                    v50 = (uint128_t)as_u32(v3);
                } else {
                    v51 = (struct s_145212d60_37 *)v49->f0x7b0_64;
                    if (v51 == NULL) {
                        v50 = (uint128_t)as_u32(v3);
                    } else {
                        v52 = v51->f0xa3a4_f32;
                        if ((int32_t)(as_u32(v52) & 0x7fffffff) > 2139095039) {
                            v50 = (uint128_t)as_u32(v3);
                        } else {
                            v50 = (uint128_t)as_u32(f32_max_x86(v3, v52));
                        }
                    }
                }
                v53 = sub_144d9ff70(&g_14aa27030, v50);
                v54 = *(float_u *)(g_147bd08e8 + ((uint64_t)*(uint8_t *)&g_147bd08f4 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa27148, f32_fma(as_f32((uint32_t)v53), *(float_u *)(g_147bd0938 + ((uint64_t)*(uint8_t *)&g_147bd0944 << 2)) - v54, v54), a1,   &v55);
                *(uint32_u *)&g_14aa271fc = v55;
                v56 = sub_144d9ff70(&g_14aa27068, v50);
                v57 = *(float_u *)(g_147bd08f8 + ((uint64_t)*(uint8_t *)&g_147bd0904 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa2716c, f32_fma(as_f32((uint32_t)v56), *(float_u *)(g_147bd0948 + ((uint64_t)*(uint8_t *)&g_147bd0954 << 2)) - v57, v57), a1,   &v58);
                *(uint32_u *)&g_14aa27200 = v58;
                v59 = sub_144d9ff70(&g_14aa270a0, v50);
                v60 = *(float_u *)(g_147bd0908 + ((uint64_t)*(uint8_t *)&g_147bd0914 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa27190, f32_fma(as_f32((uint32_t)v59), *(float_u *)(g_147bd0958 + ((uint64_t)*(uint8_t *)&g_147bd0964 << 2)) - v60, v60), a1,   &v61);
                *(uint32_u *)&g_14aa27204 = v61;
                v62 = sub_144d9ff70(&g_14aa270d8, v50);
                v63 = *(float_u *)(g_147bd0918 + ((uint64_t)*(uint8_t *)&g_147bd0924 << 2));
                ((int8_t (*)(FD_ANYARGS))sub_145213b30)(&g_14aa271b4, f32_fma(as_f32((uint32_t)v62), *(float_u *)(g_147bd0968 + ((uint64_t)*(uint8_t *)&g_147bd0974 << 2)) - v63, v63), a1,   &v64);
                *(uint32_u *)&g_14aa27208 = v64;
                a4 = __clobbered_r9;
            }
        }
    }
    v65 = (uint8_t)sub_140361870(__noarg, __noarg, __noarg, a4);
    if (v65 != 0 && *(uint8_t *)&g_14aa27b75 == 0) {
        *(uint32_u *)&g_14aa27b78 = a1;
    }
    *(uint8_t *)&g_14aa27b75 = v65;
    sub_140004b40(&g_14aa27b40);
    if (*(uint16_u *)&g_14aa27b68 != 0) {
        v66 = *(float_u *)(g_147bd0998 + ((uint64_t)*(uint8_t *)&g_147bd09a4 << 2));
        v67 = *(float_u *)(g_147bd0988 + ((uint64_t)*(uint8_t *)&g_147bd0994 << 2));
        v68 = *(uint64_u *)&g_14ab7ef38;
        v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v69;
        *(uint32_u *)&g_14aa27b70 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fffff), (v66 - v67) * 1.1920929e-7f, v67)) + a1;
        v70 = 0;
        for (;;) {
            v71 = v70 << 3;
            if ((uint8_t)sub_1451dc740(*(uint64_u *)(*(uint64_u *)&g_14aa27b60 + v71), 1) != 0) {
                v72 = *(ptr_u *)(*(uint64_u *)&g_14aa27b60 + v71);
                if (v72->f0x1f8_32 == 4) {
                    v73 = sub_145213ab0(v72->f0x1a8_64);
                    if (v73 == *(uint64_u *)&g_14ab56e38) {
                        *(uint8_t *)&g_14aa27b74 = 1;
                        break;
                    }
                }
            }
            v70 = v70 + 1;
            if (v70 >= *(uint16_u *)&g_14aa27b68) break;
        }
    }
    sub_144d9dab0(&g_14aa27b40);
    *(uint64_u *)&local_950[8] = 200;
    *(uint64_u *)&local_940[200] = 200;
    *(uint64_u *)&local_940[408] = 200;
    *(uint64_u *)&local_940[616] = 200;
    *(uint64_u *)&local_940[824] = 200;
    *(uint64_u *)&local_940[1032] = 200;
    *(uint64_u *)&local_940[1240] = 200;
    *(uint64_u *)&local_940[1448] = 200;
    *(uint64_u *)&local_940[1656] = 200;
    *(uint64_u *)&local_940[1864] = 200;
    *(uint64_u *)&local_940[2072] = 200;
    sub_140347fd0(local_950, &g_147bc8550);
    v74 = *(ptr_u *)&g_147bc85c8;
    if (v74->f0xc_32 == 0) {
        v75 = 0;
    } else {
        v76 = 0;
        v75 = 0;
        do {
            v77 = (void *)v74->f0x0_64;
            v78 = v76 & 0x1ffff;
            if (((v77 == NULL) | ((~*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v78 << 2)) & v74->f0x30_32) != 0)) != 0) goto continue_b60;
            v79 = v77 + v78 * v74->f0x8_32;
            v80 = v79 + 689;
            if ((*(uint8_t *)v80 & 4) != 0) goto continue_b60;
            if ((uint8_t)sub_1451dc740(v79, 0) == 0) goto continue_b60;
            v81 = v79 + 456;
            v82 = *(ptr_u *)v81;
            if ((v82 != NULL && v82->f0x1e8_32 == 3) || *(uint32_u *)(v79 + 504) != 4) goto continue_b60;
            local_954 = 0;
            local_958 = 0;
            if ((uint8_t)sub_14036a3b0(v79, &local_954, &local_958) != 0) {
                if ((int32_t)local_958 >= (int32_t)(local_954 - f32_to_i32_trunc(1000.0f * *(float_u *)(g_147bd09c8 + ((uint64_t)*(uint8_t *)&g_147bd09d4 << 2))))) goto continue_b60;
            }
            if ((*(uint8_t *)v80 & 2) != 0) {
                v83 = 10;
            } else {
                v84 = v79 + 424;
                if ((uint8_t)sub_1403617d0(*(uint64_u *)v84) != 0) {
                    v83 = 9;
                } else {
                    if (sub_145213c60(v79) != 0) {
                        if ((*(uint8_t *)(sub_145213c60(v79) + 3034) & 2) != 0) {
                            v83 = 8;
                            goto L_b59;
                        }
                    }
                    v85 = *(ptr_u *)v84;
                    v86 = (struct s_145213af0_0 *)sub_145213ab0(v85);
                    if ((uint8_t)sub_145213af0(v86, 0) != 0) {
                        v83 = 7;
                    } else if ((uint8_t)sub_145213af0(v86, 4) != 0) {
                        v83 = 6;
                    } else if ((uint8_t)sub_145213af0(v86, 5) != 0) {
                        v83 = 5;
                    } else if ((uint8_t)sub_145213af0(v86, 3) != 0) {
                        v83 = 5;
                    } else if ((uint8_t)sub_140361800(v86) != 0) {
                        v83 = 4;
                    } else {
                        v87 = *(ptr_u *)v81;
                        if (v87 != NULL) {
                            if ((uint8_t)VCALL(v87, 23)(v87, 3)   != 0) {
                                v83 = 3;
                                goto L_b59;
                            }
                            v85 = *(ptr_u *)v84;
                        }
                        v88 = (struct s_145213af0_0 *)sub_145213ab0(v85);
                        if ((uint8_t)sub_145213af0(v88, 2) != 0) {
                            v83 = 2;
                        } else if ((uint8_t)sub_145213af0(v88, 1) != 0) {
                            v83 = 2;
                        } else {
                            v89 = *(uint32_u *)(v79 + 412);
                            v90 = (uint64_t)v89 & 0x1ffff;
                            if (v90 == 0x1ffff) {
                                v83 = 0;
                            } else {
                                v91 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v89 >> 17) & 0x1f) << 3));
                                if (v91 == NULL) {
                                    v83 = 0;
                                } else {
                                    v92 = *(uint32_u *)(v91->f0x28_64 + (v90 << 2));
                                    if (((v92 >> 17) & 0x3ff) != v89 >> 22) {
                                        v83 = 0;
                                    } else {
                                        v93 = v91->f0x30_32;
                                        if ((v92 & v93) != v93) {
                                            v83 = 0;
                                        } else if (v91->f0x0_64 == 0) {
                                            v83 = 0;
                                        } else if (*(uint8_t *)(sub_1450fb340(v89) + 48) != 3) {
                                            v83 = 0;
                                        } else {
                                            v94 = *(uint32_u *)(sub_1450fb340(v89) + 156);
                                            if ((uint8_t)sub_144e52850(v94) == 0) {
                                                v83 = 0;
                                            } else {
                                                v83 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b59:
            *(uint32_u *)(v79 + 640) = v83;
            v95 = (uint64_t)local_978 + (uint64_t)v83 * 208;
            v96 = v95 + 52;
            v97 = *(uint32_u *)v96;
            *(uint32_u *)v96 = v97 + 1;
            *(uint8_t *)(v97 + (v95 + 48) + 8) = v76;
            v75 = (int32_t)v83 > (int32_t)v75 ? v83 : v75;
        continue_b60:
            v74 = *(ptr_u *)&g_147bc85c8;
            v98 = v76 + 1;
            v76 = v98;
        } while (v76 < v74->f0xc_32);
        rbp = 0;
    }
    v99 = v75;
    v100 = 0;
    v101 = (uint64_t)local_940;
    do {
        v102 = *(uint32_u *)(local_978 + v100 * 208 + 52);
        if (v102 == 0) goto continue_b23;
        if (v100 < v99) {
            v103 = 0;
            for (;;) {
                v104 = *(ptr_u *)&g_147bc85c8;
                v105 = *(uint8_t *)(v101 + v103);
                if ((~*(uint32_u *)(v104->f0x28_64 + ((uint64_t)v105 << 2)) & v104->f0x30_32) == 0) {
                    v106 = (struct s_145212d60_42 *)(v105 * v104->f0x8_32 + v104->f0x0_64);
                } else {
                    v106 = NULL;
                }
                v107 = sub_140361920(v106, v100 > 3);
                v103 = v103 + 1;
                v106->f0x27c_32 = v107;
                if (v102 == v103) break;
            }
        } else if (v100 > 6) {
            v108 = 0;
            v109 = *(ptr_u *)&g_147bc85c8;
            for (;;) {
                v110 = *(uint8_t *)(v101 + v108);
                v111 = (~*(uint32_u *)(v109->f0x28_64 + ((uint64_t)v110 << 2)) & v109->f0x30_32) != 0 ? 0 : v110 * v109->f0x8_32 + v109->f0x0_64;
                *(uint32_u *)(v111 + 636) = 0;
                v112 = (void *)sub_145213ab0(*(uint64_u *)(v111 + 424));
                if (v112 != NULL) {
                    v113 = (struct s_145212d60_47 *)sub_1404cdb00(v112, 0);
                    v109 = *(ptr_u *)&g_147bc85c8;
                    if (v113 != NULL) {
                        v113->f0xb98_f32 = f32_min_x86(v113->f0xb98_f32, 0.0f);
                    }
                }
                v108 = v108 + 1;
                if (v102 == v108) break;
            }
        } else {
            v114 = *(ptr_u *)&g_147bc85c8;
            v115 = (void *)v114->f0x28_64;
            v116 = v114->f0x30_32;
            v117 = 0;
            for (;;) {
                v118 = *(uint8_t *)(v101 + v117);
                v117 = v117 + 1;
                *(uint32_u *)(((~*(uint32_u *)(v115 + ((uint64_t)v118 << 2)) & v116) != 0 ? 0 : v118 * v114->f0x8_32 + v114->f0x0_64) + 636) = 0;
                if (v102 == v117) break;
            }
        }
    continue_b23:
        v100 = v100 + 1;
        v101 = v101 + 208;
    } while (v100 != 11);
    v119 = (uint64_t)local_978 + v99 * 208;
    v120 = *(uint32_u *)(v119 + 52);
    if (v120 <= 1) {
        sub_1402c59f0(*(uint64_u *)local_950);
        return;
    }
    v121 = v119 + 48;
    v122 = 0;
    v123 = -100.0f;
    do {
        v124 = *(ptr_u *)&g_147bc85c8;
        v125 = *(uint8_t *)(v121 + v122 + 8);
        if ((~*(uint32_u *)(v124->f0x28_64 + ((uint64_t)v125 << 2)) & v124->f0x30_32) == 0) {
            v126 = (struct s_14072d840_0 *)(v124->f0x8_32 * v125 + v124->f0x0_64);
        } else {
            v126 = NULL;
        }
        v127 = as_f32((uint32_t)sub_14072d840(v126));
        v128 = v127 > v123 ? (uint32_t)v125 : (uint32_t)(uint8_t)rbp;
        v122 = v122 + 1;
        v123 = f32_max_x86(v127, v123);
        rbp = v128;
    } while (v120 != v122);
    v129 = 0;
    v130 = *(ptr_u *)&g_147bc85c8;
    do {
        v131 = *(uint8_t *)(v121 + v129 + 8);
        if ((~*(uint32_u *)(v130->f0x28_64 + ((uint64_t)v131 << 2)) & v130->f0x30_32) == 0) {
            v132 = (struct s_145212d60_45 *)(v130->f0x8_32 * v131 + v130->f0x0_64);
        } else {
            v132 = NULL;
        }
        if (v131 == (uint8_t)v128) {
            v133 = 0;
        } else {
            v133 = sub_140361920(v132, (int32_t)v75 > 3);
            v130 = *(ptr_u *)&g_147bc85c8;
        }
        v129 = v129 + 1;
        v132->f0x27c_32 = v133;
    } while (v120 != v129);
    sub_1402c59f0(*(uint64_u *)local_950);
    return;
}

uint64_t sub_145213ab0(struct s_145213ab0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_145213ad0(a1->f0x40_64);
}

struct s_145213ad0_0 *sub_145213ad0(struct s_145213ad0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return NULL;
    }
    return a1;
}

int8_t sub_145213af0(struct s_145213af0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_145213af0_32 *v2;
    bool v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145213af0_32 *)sub_144fdf3e0(a1->f0x9c_32);
        if (v2 == NULL || (v2->f0x2c_8 & 0x10) == 0) {
            v3 = a2 == 1;
        } else {
            v3 = v2->f0x28_32 == a2;
        }
        v1 = v3;
    }
    return v1;
}

int8_t sub_145213b30(struct s_145213b30_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v6;
    float v7, v8, v10, v11;
    uint128_t v9;

    v1 = a1->f0x20_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = a3;
        a1->f0x1c_32 = 0;
        a1->f0x20_8 = v2;
        return v2;
    }
    v3 = a1->f0x14_32;
    if (v3 > a3) {
        v4 = a3;
    } else {
        v4 = v3;
    }
    v5 = a1->f0x1c_32;
    if (v5 > a3) {
        a1->f0x1c_32 = a3;
        v6 = a3;
    } else {
        v6 = v5;
    }
    if (a3 - v6 <= a1->f0x18_32) {
        v7 = a1->f0x10_f32;
        if ((uint8_t)((v1 & 8) == 0 ? (uint32_t)(as_f32((uint32_t)a2) > v7) : (uint32_t)(v7 > as_f32((uint32_t)a2))) != 0) {
            a1->f0x14_32 = a3;
            return v1;
        }
    } else {
        v7 = a1->f0x10_f32;
    }
    v8 = (float)(int64_t)(uint64_t)(a3 - v4);
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v7), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), f32_fma(a1->f0x0_f32, v8, v7))), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), f32_fma(-v8, a1->f0x4_f32, v7))), 0, 32));
    if ((v1 & 4) != 0) {
        v10 = a1->f0xc_f32;
        v9 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, as_f32((uint32_t)v9))));
    }
    if ((v1 & 8) == 0) {
        v11 = as_f32((uint32_t)v9);
    } else {
        v11 = v7;
        v7 = as_f32((uint32_t)v9);
    }
    if (v7 >= v11) {
        a1->f0x1c_32 = a3;
    }
    a1->f0x10_32 = v9;
    a1->f0x14_32 = a3;
    return v1;
}
