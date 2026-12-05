#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453dac70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14067b880.h"
#include "unsorted/1407a9650.h"
#include "unsorted/1407dc2d0.h"
#include "unsorted/1407dc2e0.h"
#include "unsorted/1407dd0d0.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/1418a55f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450705b0.h"
#include "unsorted/1452b2cb0.h"
#include "unsorted/1456d9590.h"
#include "unsorted/145856a30.h"

void sub_1453dac70(struct s_1453dac70_0 *a1)
{
    void *r12;
    void *v1, *v15, *v31, *v40, *v46, *v50, *v56, *v62, *v67, *v69, *v75, *v82;
    struct s_1453dac70_32 *v2;
    struct s_1453dac70_33 *v3;
    uint64_t v4, v5, v19, v22, v26, v28, v29, v48, v49, v66, v90;
    struct s_1453dac70_34 *v6;
    uint32_t v7, v10, v11, v12, v13, v14, v16, v20, v21, v24, v25, v27, v32, v33, v35, v36, v37, v38,
        v39, v42, v44, v45, v52, v54, v55, v58, v59, v61, v63, v64, v65, v68, v70, v72, v73, v74, v76,
        v77, v78, v80, v81, v84, v85, v86, v87, v88, v89;
    struct s_1453dac70_36 *v8;
    struct s_1453dac70_35 *v9;
    struct s_1453dac70_44 *v17;
    int32_t v18, v60;
    struct s_1453dac70_42 *v23;
    bool v30;
    struct s_1453dac70_37 *v34;
    struct s_1453dac70_45 *v41;
    struct s_1453dac70_46 *v43;
    struct s_1453dac70_40 *v47;
    struct s_1453dac70_38 *v51;
    struct s_1453dac70_39 *v53;
    struct s_1453dac70_41 *v57;
    struct s_1453dac70_43 *v71;
    uint128_t v79, v83;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    a1->f0xe9_16 = 0;
    v2 = (struct s_1453dac70_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        a1->f0xeb_8 = 0;
    } else {
        v3 = (struct s_1453dac70_33 *)sub_144f68b80(v2->f0x9c_32);
        if (v3 == NULL) {
            a1->f0xeb_8 = 0;
        } else if (v3->f0xcccc_f32 > 0.0f) {
            a1->f0xeb_8 = 1;
            a1->f0xd4_32 = *(uint32_u *)&g_14abbef40;
        } else {
            a1->f0xeb_8 = 0;
        }
    }
    a1->f0x70_32 = 0;
    if (a1->f0x28_16 != 0) {
        v4 = 0;
        for (;;) {
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            v5 = (uint64_t)(uint32_t)v4 << 3;
            v6 = *(ptr_u *)(a1->f0x20_64 + v5);
            v7 = v6->f0x20_32;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v7 & 0xfffe0000;
                v11 = v7 & 0x1ffff;
                v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
                v13 = ~v12 & v9->f0x30_32;
                v14 = v12 & 0x7fe0000;
                if (v13 == 0 || v14 != v10) {
                    if (v13 != 0) {
                        v8 = NULL;
                    } else if (v14 != v10) {
                        v8 = NULL;
                    } else {
                        v15 = (void *)v9->f0x0_64;
                        if (v15 == NULL) {
                            v8 = NULL;
                        } else {
                            v8 = v15 + v11 * v9->f0x8_32;
                            v16 = v8->f0x9c_32;
                            *(uint32_u *)local_68 = v16;
                            v17 = (struct s_1453dac70_44 *)sub_144da10f0(v16);
                            if (v17 != NULL) {
                                if ((v17->f0x195_8 & 2) != 0) {
                                    v18 = v17->f0x188_32;
                                    if (v18 >= 1) {
                                        v19 = 0;
                                        while ((uint32_t)*(uint16_u *)((void *)v17 + (v19 << 2) + 290) << 16 != 0x1690000) {
                                            v19 = v19 + 1;
                                            if ((uint64_t)v18 == v19) {
                                                r12 = NULL;
                                                goto L_b10;
                                            }
                                        }
                                        if ((uint8_t)sub_1452b2cb0(*(uint32_u *)local_68) != 0) {
                                            a1->f0x70_32 = a1->f0x70_32 + 1;
                                        }
                                    }
                                }
                            }
                            r12 = NULL;
                        }
                    }
                } else {
                    v8 = NULL;
                }
            }
        L_b10:
            if ((uint8_t)sub_1450705b0(v6->f0x28_32) != 0) {
                sub_1407dc580(a1, v6);
                if ((uint8_t)sub_1407dc300(a1->f0xa0_32, v6) != 0) {
                    if ((uint8_t)(uint64_t)r12 == 0) {
                        sub_1407a96e0(v8->f0x9c_32, 0);
                        if (v6->f0x24_32 == 0) goto L_b42;
                        v20 = v8->f0x9c_32;
                        local_5c = v20;
                        *(uint32_u *)local_68 = v20;
                        if ((uint8_t)sub_1407a98c0(a1->f0xa0_32, v8) == 0) {
                            r12 = (void *)v6 + 36;
                            sub_1411a3ea0(r12, 0);
                            goto L_b42;
                        }
                        r12 = (void *)v6 + 36;
                    } else {
                        if (v6->f0x24_32 == 0) goto L_b42;
                        local_5c = 0x1ffff;
                        if ((uint8_t)sub_1407a98c0(a1->f0xa0_32, 0) == 0) {
                            r12 = (void *)v6 + 36;
                            sub_1411a3ea0(r12, 0);
                            goto L_b42;
                        }
                        *(uint32_u *)local_68 = 0x1ffff;
                        r12 = (void *)v6 + 36;
                    }
                    if ((uint32_t)sub_145856a30(a1->f0x60_32, a1->f0x68_64, *(uint32_u *)local_68) != -1) {
                        sub_1411a3ea0(r12, 0);
                    } else {
                        v21 = v8->f0x9c_32;
                        *(ptr_u *)local_68 = (void *)a1 + 96;
                        sub_1407a9740(v21, 1);
                        sub_1456d9590(*(uint64_u *)local_68, local_58, &local_5c, r12);
                    }
                L_b42:
                    sub_1407dc2e0(*(uint64_u *)(a1->f0x20_64 + v5));
                    if (v6->f0xa_16 != 0) {
                        v22 = v6->f0x0_64;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                    }
                    v23 = *(ptr_u *)&g_1499aaaa0;
                    v24 = ((uint64_t)v6 - v23->f0x0_64) / v23->f0x8_32;
                    v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                    v26 = v23->f0x20_64;
                    v27 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                    v23->f0x10_32 = v23->f0x10_32 - 1;
                    v28 = v27 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v23->f0x28_64 + (v28 << 2)) = ((uint32_t)v26 & 0x1ffff) | (v27 & 0xfffe0000);
                        v29 = v23->f0x20_64;
                        v30 = v26 == v29;
                        v23->f0x20_64 = v30 ? ((v26 & 0xffffffff00000000) | v28) + 0x100000000 : v29;
                        if (v26 != v29) {
                            v26 = v30 ? v26 : v29;
                        } else {
                            break;
                        }
                    }
                    if (v23->f0x18_64 != 0) {
                        sub_140189080(v23, v6);
                    }
                    v31 = (void *)a1->f0x20_64;
                    v32 = a1->f0x28_32 - 1;
                    a1->f0x28_16 = v32;
                    *(uint64_u *)(v31 + ((uint64_t)((uint32_t)v4 & 0xffff) << 3)) = *(uint64_u *)(v31 + ((uint64_t)(v32 & 0xffff) << 3));
                    v4 = (uint32_t)(v4 - 1);
                } else if ((v6->f0x91_8 & 2) != 0) {
                    a1->f0xe9_8 = 1;
                } else {
                    v33 = v6->f0x20_32;
                    if (v33 != 0x1ffff) {
                        v34 = *(ptr_u *)&g_14abb6918;
                        v35 = v33 & 0xfffe0000;
                        v36 = v33 & 0x1ffff;
                        v37 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v36 << 2));
                        v38 = ~v37 & v34->f0x30_32;
                        v39 = v37 & 0x7fe0000;
                        if (v38 != 0 || v39 != v35) {
                            if (((v38 == 0) & (v39 == v35)) != 1) goto L_b11;
                            v40 = (void *)v34->f0x0_64;
                            if (v40 == NULL) goto L_b11;
                            v41 = (struct s_1453dac70_45 *)sub_144f20050(*(uint32_u *)(v40 + v36 * v34->f0x8_32 + 156));
                            if (v41 == NULL) goto L_b11;
                            v42 = v41->f0x340_32;
                            if (v42 == 0x1ffff) goto L_b11;
                            v43 = *(ptr_u *)&g_14a943ce0;
                            v44 = v42 & 0x1ffff;
                            v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                            if ((~v45 & v43->f0x30_32) != 0) goto L_b11;
                            if ((v45 & 0x7fe0000) != (v42 & 0xfffe0000)) goto L_b11;
                            v46 = (void *)v43->f0x0_64;
                            if (v46 == NULL) goto L_b11;
                            v47 = (struct s_1453dac70_40 *)sub_144efaf60(v46 + v44 * v43->f0x8_32, v2);
                            if (v47 == NULL) goto L_b11;
                            v48 = v47->f0x70_32;
                            v49 = v48 & 0x1ffff;
                            if (v49 == 0x1ffff) goto L_b11;
                        } else {
                            v50 = (void *)v34->f0x0_64;
                            if (v50 == NULL) goto L_b11;
                            v51 = (struct s_1453dac70_38 *)sub_144f20050(*(uint32_u *)(v50 + v36 * v34->f0x8_32 + 156));
                            if (v51 == NULL) goto L_b11;
                            v52 = v51->f0x340_32;
                            if (v52 == 0x1ffff) goto L_b11;
                            v53 = *(ptr_u *)&g_14a943ce0;
                            v54 = v52 & 0x1ffff;
                            v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
                            if ((~v55 & v53->f0x30_32) != 0) goto L_b11;
                            if ((v55 & 0x7fe0000) != (v52 & 0xfffe0000)) goto L_b11;
                            v56 = (void *)v53->f0x0_64;
                            if (v56 == NULL) goto L_b11;
                            v47 = (struct s_1453dac70_40 *)sub_144efaf60(v56 + v54 * v53->f0x8_32, v2);
                            if (v47 == NULL) goto L_b11;
                            v48 = v47->f0x70_32;
                            v49 = v48 & 0x1ffff;
                            if (v49 == 0x1ffff) goto L_b11;
                        }
                        v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v48 >> 17) & 0x1f) << 3));
                        if (v57 != NULL) {
                            v58 = *(uint32_u *)(v57->f0x28_64 + (v49 << 2));
                            if (((v58 >> 17) & 0x3ff) == (uint32_t)v48 >> 22) {
                                v59 = v57->f0x30_32;
                                if ((v58 & v59) == v59 && v57->f0x0_64 != 0) {
                                    if ((uint8_t)sub_1407dc2d0(v47->f0x114_32, *(uint32_u *)&g_14abbef40) == 0) {
                                        if ((uint8_t)sub_144fd5390(v47->f0x50_32) != 0) {
                                            a1->f0xea_8 = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b11:
            v60 = (uint32_t)v4 + 1;
            if (v60 >= a1->f0x28_16) break;
            v4 = (uint32_t)v60;
        }
    }
    v61 = a1->f0x60_32;
    v62 = (void *)a1->f0x68_64;
    v63 = v61 << 4;
    if (v63 == 0) {
        v64 = 0;
    } else {
        v64 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
            v65 = v64 + 1;
            if (v63 == v65) {
                v64 = v63;
                break;
            }
            v64 = v65;
        }
    }
    v66 = (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3);
    if (v66 == (uint64_t)v63 * 9) {
        sub_144d9dab0(v1); return;
    }
    *(ptr_u *)local_68 = (void *)a1 + 96;
    v67 = v62 + (v66 + 16);
    v68 = v61;
    v69 = v62;
    for (;;) {
        if (v64 == v63) {
            v64 = v63;
        } else {
            v64 = v64 + 1;
            for (;;) {
                if (v64 >= v63) {
                    if (v64 == v63) {
                        v64 = v63;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
                v64 = v64 + 1;
            }
        }
        v70 = *(uint32_u *)v67;
        v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3));
        if (v71 != NULL) {
            v72 = v70 & 0x1ffff;
            v73 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2));
            if (((v73 >> 17) & 0x3ff) == v70 >> 22 && (v74 = v71->f0x30_32, (v73 & v74) == v74)) {
                v75 = (void *)v71->f0x0_64;
                if (v75 != NULL) {
                    sub_14067bd30(a1, v75 + v72 * v71->f0x8_32);
                    goto L_b61;
                }
            }
        }
        if (v68 != 0) {
            v76 = ((v70 >> 16) ^ v70) * 0x85ebca6b;
            v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
            v78 = (v77 >> 16) ^ v77;
            v79 = (uint8_t)v78 & 0x7f;
            v80 = v78 >> 7;
            for (;;) {
                v81 = v80 & (v68 - 1);
                v82 = v69 + (uint64_t)v81 * 144;
                v83 = *(uint128_t *)v82;
                v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v84 != 0) {
                    v85 = (uint16_t)v84;
                    do {
                        v86 = ctz32(v85);
                        if (*(uint32_u *)(v82 + ((uint64_t)v86 << 3) + 16) != v70) goto continue_1453db35b;
                        v87 = v86 | (v81 << 4);
                        if (v87 == -1) goto L_b61;
                        sub_1407dd0d0(*(uint64_u *)local_68, v87);
                        goto L_b61;
                    continue_1453db35b:
                        v88 = (v85 - 1) & v85;
                        v85 = v88;
                    } while (v85 != 0);
                }
                if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                v80 = v81 + 1;
            }
        }
    L_b61:
        v89 = a1->f0x60_32;
        v69 = (void *)a1->f0x68_64;
        v90 = (uint64_t)(v64 >> 4) * 144 + (uint64_t)v62 + ((uint64_t)(v64 & 0xf) << 3);
        if (v90 == (uint64_t)(v89 & 0xfffffff) * 144 + (uint64_t)v69) break;
        v67 = (void *)(v90 + 16);
        v68 = v89;
    }
    sub_144d9dab0(v1); return;
}
