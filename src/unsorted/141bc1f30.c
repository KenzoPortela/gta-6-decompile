#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc1f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14041ba40.h"
#include "unsorted/14047d470.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14068e110.h"
#include "unsorted/140881770.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14139edb0.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/14151d600.h"
#include "unsorted/141550310.h"
#include "unsorted/141550660.h"
#include "unsorted/141550970.h"
#include "unsorted/141550c90.h"
#include "unsorted/141743d70.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141bc27e0.h"
#include "unsorted/143b7e0b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/145311e80.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"
#include "unsorted/1458ab5e0.h"
#include "unsorted/145da3d90.h"

void sub_141bc1f30(struct class_14652e0f0 *a1, struct s_141bc1f30_1 *a2)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v20, v23, v62;
    struct s_141bc1f30_32 *v2;
    struct s_14534beb0_0 *v4;
    void *v5, *v11, *v19, *v24, *v32, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v56, *v60;
    struct s_14534beb0_0 *v6, *v59;
    struct s_141bc1f30_33 *v8;
    uint64_t v12, v17, v18, v21, v22, v27, v28, v29, v58, v63, v64, v65;
    struct s_141bc1f30_34 *v14;
    struct s_141bc1f30_35 *v16;
    struct s_141bc1f30_37 *v25;
    uint16_t v26, v31, v34, v37, v40, v43, v46, v49, v52, v55;
    struct s_14542dfb0_0 *v30;
    struct s_14542dfb0_0 *v33;
    struct s_14542dfb0_0 *v36;
    struct s_14542dfb0_0 *v39;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v45;
    struct s_14542dfb0_0 *v48;
    struct s_14542dfb0_0 *v51;
    struct s_14542dfb0_0 *v54;
    struct s_141bc1f30_36 *v57;
    struct s_1414a6cf0_3 *v61;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88;

    v1 = a1->f0x3d8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                v4 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
                if (v4 != NULL) {
                    if (sub_1401eddf0(v4) != 0) goto L_b6;
                }
                sub_141550660(a1, sub_144f3a220(v1));
            }
        }
    }
L_b6:
    v5 = (void *)a1 + 1024;
    if ((uint8_t)sub_145311e80(v5) != 0) {
        v6 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        if (v6 != NULL) {
            if (sub_14534beb0(v6) == 0) {
                sub_141550c90(a1, v5);
            }
        } else {
            sub_141550c90(a1, v5);
        }
    }
    v7 = a1->f0x458_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                v12 = v9 * v8->f0x8_32;
                if (sub_14151de50(a1) == 0) {
                    sub_141550970(a1, v11 + v12);
                }
            }
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_141bc1f30_34 *)sub_144fdf400(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v14->f0x14_16 = v14->f0x14_16 | 8;
        v15 = a2->f0x9c_32;
    }
    v16 = (struct s_141bc1f30_35 *)sub_144f01400(v15);
    if (v16 != NULL) {
        v16->f0x3280_8 = v16->f0x3280_8 | 1;
    }
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, &local_88);
    sub_1451b9ca0((void *)a1 + 1376, &local_88);
    a1->f0x5d4_32 = (uint32_t)as_u128(atan2f(a2->f0x44_32, a2->f0x54_32));
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        v17 = a1->f0x820_64;
        if ((v17 >> 11) & 1) {
            v18 = 0;
            v19 = (void *)a1 + 2080;
            v17 = (v17 & 0xfffffffffffff7ff) | v18;
            *(uint64_u *)v19 = v17;
        } else {
            v19 = (void *)a1 + 2080;
        }
    } else {
        v20 = a2->f0xa0_32;
        v21 = sub_144d9d7a0((uint16_t)v20, v20 >> 16);
        v17 = a1->f0x820_64;
        if ((uint8_t)v21 != (uint8_t)(((uint32_t)v17 >> 11) & 1)) {
            v22 = (uint32_t)(uint8_t)v21 << 11;
            v19 = (void *)a1 + 2080;
            v17 = (v17 & 0xfffffffffffff7ff) | v22;
            *(uint64_u *)v19 = v17;
        } else {
            v19 = (void *)a1 + 2080;
        }
    }
    v23 = a1->f0x838_32 & 0x800000;
    if ((uint8_t)(v23 >> 23) != (uint8_t)(((uint32_t)v17 >> 12) & 1)) {
        *(uint64_u *)v19 = (v23 >> 11) | (v17 & 0xffffffffffffefff);
    }
    v24 = (void *)a1 + 816;
    if (a1->f0x348_64 != 0) {
        v25 = (struct s_141bc1f30_37 *)sub_1453b9a20(v24);
        if (v25 != NULL) {
            v26 = a1->f0x340_16;
            if (v26 != 0) {
                v27 = 0;
                do {
                    sub_1453b5fd0(v25->f0x1790_32, v25->f0x1798_64, *(uint32_u *)(a1->f0x338_64 + (v27 << 2)), a1->f0x348_64);
                    v27 = v27 + 1;
                } while (v26 != v27);
            }
        }
    }
    a1->f0x340_16 = 0;
    a1->f0x350_64 = (uint64_t)a2;
    a1->f0x348_64 = (uint64_t)a1 + 256;
    if (a1->f0x342_16 <= 8) {
        v28 = a1->f0x338_64;
        v29 = sub_144d9c140(4, 36);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        a1->f0x342_16 = 9;
        a1->f0x338_64 = v29;
        if (a1->f0x348_64 == 0) goto L_141bc2467;
    }
    v30 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
    if (v30 != NULL) {
        v31 = a1->f0x340_16;
        v32 = (void *)a1->f0x338_64;
        a1->f0x340_16 = v31 + 1;
        *(uint32_u *)(v32 + ((uint64_t)v31 << 2)) = 259;
        sub_1453b9a10(v30, 259, a1->f0x348_64);
    }
    if (a1->f0x348_64 != 0) {
        v33 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
        if (v33 != NULL) {
            v34 = a1->f0x340_16;
            v35 = (void *)a1->f0x338_64;
            a1->f0x340_16 = v34 + 1;
            *(uint32_u *)(v35 + ((uint64_t)v34 << 2)) = 260;
            sub_1453b9a10(v33, 260, a1->f0x348_64);
        }
        if (a1->f0x348_64 != 0) {
            v36 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
            if (v36 != NULL) {
                v37 = a1->f0x340_16;
                v38 = (void *)a1->f0x338_64;
                a1->f0x340_16 = v37 + 1;
                *(uint32_u *)(v38 + ((uint64_t)v37 << 2)) = 160;
                sub_1453b9a10(v36, 160, a1->f0x348_64);
            }
            if (a1->f0x348_64 != 0) {
                v39 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
                if (v39 != NULL) {
                    v40 = a1->f0x340_16;
                    v41 = (void *)a1->f0x338_64;
                    a1->f0x340_16 = v40 + 1;
                    *(uint32_u *)(v41 + ((uint64_t)v40 << 2)) = 40;
                    sub_1453b9a10(v39, 40, a1->f0x348_64);
                }
                if (a1->f0x348_64 != 0) {
                    v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
                    if (v42 != NULL) {
                        v43 = a1->f0x340_16;
                        v44 = (void *)a1->f0x338_64;
                        a1->f0x340_16 = v43 + 1;
                        *(uint32_u *)(v44 + ((uint64_t)v43 << 2)) = 24;
                        sub_1453b9a10(v42, 24, a1->f0x348_64);
                    }
                    if (a1->f0x348_64 != 0) {
                        v45 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
                        if (v45 != NULL) {
                            v46 = a1->f0x340_16;
                            v47 = (void *)a1->f0x338_64;
                            a1->f0x340_16 = v46 + 1;
                            *(uint32_u *)(v47 + ((uint64_t)v46 << 2)) = 114;
                            sub_1453b9a10(v45, 114, a1->f0x348_64);
                        }
                        if (a1->f0x348_64 != 0) {
                            v48 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
                            if (v48 != NULL) {
                                v49 = a1->f0x340_16;
                                v50 = (void *)a1->f0x338_64;
                                a1->f0x340_16 = v49 + 1;
                                *(uint32_u *)(v50 + ((uint64_t)v49 << 2)) = 161;
                                sub_1453b9a10(v48, 161, a1->f0x348_64);
                            }
                            if (a1->f0x348_64 != 0) {
                                v51 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
                                if (v51 != NULL) {
                                    v52 = a1->f0x340_16;
                                    v53 = (void *)a1->f0x338_64;
                                    a1->f0x340_16 = v52 + 1;
                                    *(uint32_u *)(v53 + ((uint64_t)v52 << 2)) = 548;
                                    sub_1453b9a10(v51, 548, a1->f0x348_64);
                                }
                                if (a1->f0x348_64 != 0) {
                                    v54 = (struct s_14542dfb0_0 *)sub_1453b9a20(v24);
                                    if (v54 != NULL) {
                                        v55 = a1->f0x340_16;
                                        v56 = (void *)a1->f0x338_64;
                                        a1->f0x340_16 = v55 + 1;
                                        *(uint32_u *)(v56 + ((uint64_t)v55 << 2)) = 697;
                                        sub_1453b9a10(v54, 697, a1->f0x348_64);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_141bc2467:
    sub_1419dbc70(a1, a2);
    sub_141bc2720(a1);
    sub_141bc27e0(a1);
    v57 = (struct s_141bc1f30_36 *)sub_141550310(a1->f0x880_32);
    v58 = sub_144f3aef0(a2->f0x9c_32);
    if (v58 != 0) {
        v59 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        v60 = (void *)(v58 + 1232);
        if (v59 != NULL) {
            v61 = (struct s_1414a6cf0_3 *)sub_14534beb0(v59);
        } else {
            v61 = NULL;
        }
        sub_1414a6cf0(v60, 92, *(uint32_u *)&g_14abbef40, v61, 0xffffffff);
        if (v57 != NULL && v57->f0x39_8 == 1) {
            v62 = (uint32_t)sub_14068e110(v60, 93);
            v63 = sub_14041ba40(v60, 93, *(uint32_u *)&g_14abbef40);
            if (v62 != 0 && (uint32_t)v63 <= 0xea60) {
                v64 = *(uint64_u *)v19;
                if (!((v64 >> 25) & 1)) {
                    *(uint64_u *)v19 = v64 | 0x2000000;
                }
            }
        }
    }
    local_88 = 0;
    sub_14047d840((void *)a1 + 2288, &local_88, 0xadd6749b, a2);
    local_88 = 1;
    sub_1408819c0(a2, 0x2fc0b33, &local_88, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    if ((uint8_t)sub_141bc26c0(a1) != 0) {
        local_98 = *(uint128_t *)((void *)a1 + 1280);
        sub_14060d1c0(&local_88, &local_98);
        sub_1458ab5e0(a1, &local_88, 0);
    }
    v65 = *(uint64_u *)v19;
    if (!((v65 >> 32) & 1)) {
        *(uint64_u *)v19 = v65 | 0x100000000;
    }
    return;
}

int8_t sub_141bc26c0(struct class_14652e0f0 *a1)
{
    struct s_141bc26c0_32 *v1;
    uint16_t v2;

    v1 = (struct s_141bc26c0_32 *)sub_141550310(a1->f0x880_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x38_8 == 1) {
        if ((a1->f0x824_8 & 1) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 1280))) & 7) != 0) {
                v2 = a1->f0xd2_16;
                return ((uint32_t)v2 & 0x1fc) == 0;
            }
        }
    }
    return 0;
}

void sub_141bc2720(struct class_14652e0f0 *a1)
{
    struct s_14534beb0_0 *v1;
    struct s_141bc2720_32 *v2;
    uint32_t v3;
    struct s_144f02e30_0 *v4;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_1401eddf0(v1) == 0) {
        return;
    }
    v2 = (struct s_141bc2720_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if ((a1->f0x821_8 & 0x10) == 0) {
        if (((v4 == NULL) | (uint8_t)sub_145da3d90(v3)) == 0) {
            if (sub_144f02e30(v4, 0) != 0) {
                a1->f0x9cc_8 = 1;
                a1->f0xdc_8 = a1->f0xdc_8 + 1;
                *(ptr_u *)local_48 = a1;
                *(ptr_u *)&local_48[8] = v2;
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_143b87390;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_38);
            }
        }
    }
    return;
}
