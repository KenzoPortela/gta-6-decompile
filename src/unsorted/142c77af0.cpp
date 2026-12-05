#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c77af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051f40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14026ae50.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14066fab0.h"
#include "unsorted/14068de80.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/140de80f0.h"
#include "unsorted/140de83e0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14112d920.h"
#include "unsorted/141154ad0.h"
#include "unsorted/1411d3860.h"
#include "unsorted/141215d60.h"
#include "unsorted/141276fa0.h"
#include "unsorted/141285150.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1413b7360.h"
#include "unsorted/1415267d0.h"
#include "unsorted/141543520.h"
#include "unsorted/141544610.h"
#include "unsorted/1416ee720.h"
#include "unsorted/1416ff9f0.h"
#include "unsorted/14197bed0.h"
#include "unsorted/141fd1720.h"
#include "unsorted/141fd19b0.h"
#include "unsorted/141fd1af0.h"
#include "unsorted/14212f7b0.h"
#include "unsorted/1423af3d0.h"
#include "unsorted/142550f40.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145050850.h"
#include "unsorted/145097680.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1452da2d0.h"
#include "unsorted/14550c740.h"
#include "unsorted/145eb5070.h"

void *sub_142c77af0(struct s_142c77af0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x540_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 704;
    v3 = (int64_t)v1 << 7;
    while (*(uint32_u *)(((char *)(v2)) + 12) != a2) {
        if (v3 == 128) {
            return NULL;
        }
        v2 = ((char *)(v2)) + 128;
        v3 = v3 - 128;
    }
    return v2;
}

void sub_142c77b20(uint32_t a1, uint128_t a2)
{
    sub_14112d920(a1, a2, 0); return;
}

int32_t sub_142c77b30(struct s_142c77b30_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1bc_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 304;
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 28;
    }
    return v3;
}

int8_t sub_142c77b70(uint32_t a1)
{
    struct s_142c77b70_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000) && v1->f0x0_64 != 0) {
            v5 = v1->f0x8_32;
            v6 = (v2 * v5 / v5) & 0x1ffff;
            local_24 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(ptr_u *)local_20 = &local_24;
            *(ptr_u *)&local_20[8] = (void *)sub_142c3b700;
            *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
            return 1;
        }
    }
    return 0;
}

int32_t sub_142c77c20(struct s_142c77c20_0 *a1, struct s_142c77c20_1 *a2)
{
    uint64_t rbp;
    struct s_142c77c20_32 *v1;
    struct s_140de83c0_0 *v2;
    uint64_t v3, v6, v11, v12, v14, v16, v18, v19, v21, v31, v32, v34, v42, v45, v55, v61, v62, v64;
    struct s_142c77c20_33 *v4, *v24;
    uint32_t v5, v8, v13, v20, v22, v25, v28, v30, v38, v43, v46, v50, v51, v52;
    struct s_142c77c20_34 *v7;
    void *v9, *v10, *v15, *v17, *v27, *v29, *v33, *v35, *v37, *v39, *v44, *v48, *v54, *v59;
    struct s_142c77c20_39 *v23;
    struct s_142c77c20_40 *v26;
    struct s_142c77c20_41 *v36;
    struct s_142c77c20_35 *v40;
    struct s_142c77c20_36 *v41;
    struct s_142c77c20_42 *v47, *v49;
    uint128_t v53;
    int32_t v56, v57, v63;
    int64_t v58, v60;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_60[16];

    v1 = (struct s_142c77c20_32 *)a1->f0xb48_64;
    local_a0 = (uint64_t)a1;
    v2 = (struct s_140de83c0_0 *)sub_141fd1af0(v1->f0x9c_32, a2->f0x24_32);
    v3 = sub_140de83c0(v2);
    local_a8 = (uint64_t)v2;
    local_b0 = v3;
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        v4 = NULL;
    } else {
        v5 = a2->f0x30_32;
        v4 = (struct s_142c77c20_33 *)((rbp & 0xffffffffffffff00) | 1);
        if (v5 > 6) {
            return (uint64_t)v4;
        }
        switch ((uint64_t)v5) {
        case 0:
            ((struct class_146300e48 *)((struct class_146300e48 *)local_88))->ctor_18();
            v6 = sub_14550c740(((struct s_1400b3550_1 *)(local_a8)), ((struct s_140050480_35 *)(local_88)));
            local_98 = (uint64_t)a2;
            if ((uint8_t)v6 != 0) {
                v7 = (struct s_142c77c20_34 *)sub_1403744e0(((void *)(*(uint64_u *)&local_88[8])));
                v8 = v7->f0x4_32;
                if (v8 != 0) {
                    v9 = (void *)local_b0;
                    v10 = (void *)v7->f0x8_64;
                    v11 = (uint64_t)v8 << 2;
                    local_c0 = 0;
                    *(uint64_u *)local_b8 = 0;
                    *(uint64_u *)&local_88[32] = v11;
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = sub_142550f40(((struct s_140001550_33 *)(((char *)(v9)) + 16)), *(uint32_u *)(((char *)(v10)) + v12));
                        if ((uint32_t)v14 == -1) {
                            v15 = (void *)local_c0;
                        } else {
                            if ((uint16_t)v13 != *(uint16_u *)local_b8) {
                                v15 = (void *)local_c0;
                                v4 = (struct s_142c77c20_33 *)(uint64_t)(uint16_t)v13;
                            } else {
                                v4 = (struct s_142c77c20_33 *)(uint64_t)(uint16_t)v13;
                                v16 = (uint64_t)v4 << 2;
                                v15 = (void *)sub_144d9c140(4, v16 + 64);
                                v17 = (void *)local_c0;
                                memcpy(v15, v17, v16);
                                if (v17 != NULL) {
                                    sub_144d9c130(((uint64_t)(v17)));
                                }
                                *(ptr_u *)local_b8 = ((char *)((void *)v4)) + 16;
                                v14 = (uint32_t)v14;
                                v11 = *(uint64_u *)&local_88[32];
                            }
                            *(uint32_u *)(((char *)(v15)) + ((uint64_t)v4 << 2)) = v14;
                            v13 = v13 + 1;
                        }
                        v12 = v12 + 4;
                        local_c0 = (uint64_t)v15;
                    } while (v11 != v12);
                    goto L_b28;
                }
            }
            *(uint64_u *)local_b8 = 0;
            local_c0 = 0;
            v13 = 0;
        L_b28:
            ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_9();
            v18 = local_b0 + 24;
            for (;;) {
                v19 = sub_14550c740(((struct s_1400b3550_1 *)(local_a8)), ((struct s_140050480_35 *)(local_60)));
                if ((uint8_t)v19 == 0) break;
                if (*(uint32_u *)(*(uint64_u *)&local_60[8] + 32) != 1) continue;
                v20 = *(uint32_u *)(local_b0 + 20);
                if (v20 == 0) continue;
                v21 = 0;
                v22 = v20;
                do {
                    v23 = ((struct s_140040480_32 *)(*(ptr_u *)&local_60[8]));
                    v4 = (struct s_142c77c20_33 *)((v21 << 8) + (v21 << 3));
                    v24 = ((struct s_140003730_35 *)(((char *)((void *)v4)) + v18));
                    v25 = v24->f0x18_32;
                    sub_140019da0(v23->f0x24_32, &local_8c);
                    if (v25 != local_8c) goto continue_b45;
                    sub_140019da0(*(uint32_u *)(((char *)((void *)v24)) + 28), &local_90);
                    v26 = (struct s_142c77c20_40 *)sub_1401ec990(v23);
                    v27 = (void *)v26->f0x8_64;
                    v28 = v26->f0x4_32;
                    if (v28 == 0) {
                        v29 = v27;
                    } else {
                        v30 = local_90;
                        v29 = v27;
                        v31 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
                        while (*(uint32_u *)v29 != v30) {
                            if (v31 == 24) {
                                v4 = v24;
                                goto continue_b45;
                            }
                            v29 = ((char *)(v29)) + 24;
                            v31 = v31 - 24;
                        }
                    }
                    if ((uint64_t)v29 == (uint64_t)v27 + (uint64_t)v28 * 24) {
                        v4 = v24;
                        goto continue_b45;
                    }
                    v32 = (uint16_t)v13;
                    if ((uint16_t)v13 != *(uint16_u *)local_b8) {
                        v33 = (void *)local_c0;
                    } else {
                        v34 = v32 << 2;
                        v33 = (void *)sub_144d9c140(4, v34 + 64);
                        v35 = (void *)local_c0;
                        memcpy(v33, v35, v34);
                        if (v35 != NULL) {
                            sub_144d9c130(((uint64_t)(v35)));
                        }
                        *(uint64_u *)local_b8 = v32 + 16;
                    }
                    v36 = (struct s_142c77c20_41 *)local_b0;
                    *(uint32_u *)(((char *)(v33)) + (v32 << 2)) = v21;
                    local_c0 = (uint64_t)v33;
                    v22 = v36->f0x14_32;
                    v13 = v13 + 1;
                    v4 = v24;
                continue_b45:
                    v21 = v21 + 1;
                } while (v21 < v22);
            }
            v37 = (void *)local_c0;
            v38 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)local_b8 == 0);
            if ((uint16_t)v13 == 0) {
                v4 = (struct s_142c77c20_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                goto L_b69;
            }
            *(uint32_u *)local_b8 = v38;
            v39 = ((char *)(v37)) + ((uint64_t)(uint16_t)v13 << 2);
            goto L_b50;
        case 1: case 2: case 4:
            break;
        case 3:
            if (a2->f0x28_32 != 1) {
                return (uint64_t)v4;
            }
            v40 = (struct s_142c77c20_35 *)local_a8;
            v41 = (struct s_142c77c20_36 *)sub_145050850(v40->f0x754_32, ((void *)(v40->f0x758_64)), 0x2efdde96);
            if (v41 != NULL) {
                v42 = sub_145eb5070(v41);
                if ((uint32_t)v42 != -1) {
                    v43 = v41->f0x8c_32;
                    if (v43 > (uint32_t)v42) {
                        sub_1411d3b60(v43, ((void *)(v41->f0x90_64)), (uint32_t)v42, 0);
                    }
                }
            }
            break;
        case 5:
            v44 = (void *)local_b0;
            v45 = 0xb5e38d1f;
            goto L_b25;
        case 6:
            v44 = (void *)local_b0;
            v45 = 0x7b9e57f7;
            goto L_b25;
        default:
            __unreachable();
        }
    }
    return (uint64_t)v4;
L_b25:
    v46 = (uint32_t)sub_142550f40(((struct s_140001550_33 *)(((char *)(v44)) + 16)), v45);
    if (v46 == -1) {
        return (uint64_t)v4;
    }
    local_98 = (uint64_t)a2;
    v37 = (void *)sub_144d9c140(4, 64);
    *(uint32_u *)v37 = v46;
    *(uint32_u *)local_b8 = 0;
    v39 = ((char *)(v37)) + 4;
L_b50:
    v47 = (struct s_142c77c20_42 *)local_a0;
    local_c0 = (uint64_t)v47 + 472;
    v48 = v37;
    v49 = v47;
    for (;;) {
        v50 = *(uint32_u *)v48;
        v51 = *(uint32_u *)(local_98 + 40);
        if (v51 == 0) {
            sub_144f39f60(((struct s_1402abb50_0 *)(*(uint64_u *)(local_b0 + 8168))), v50, 1);
            v49 = (struct s_142c77c20_42 *)local_a0;
            v52 = v49->f0x2b0_32;
            if (v52 == 0) goto continue_b65;
            v53 = *(uint128_u *)sub_1401ec990(((void *)(local_a8)));
            v49 = (struct s_142c77c20_42 *)local_a0;
            v54 = ((char *)((void *)v47)) + 464;
            v55 = 0;
            v56 = 0;
            for (;;) {
                if (v53 == *(uint128_u *)(((char *)(v54)) - 16) && *(uint32_u *)v54 == v50) break;
                v55 = v55 + 1;
                if (v52 == v55) goto continue_b65;
                v54 = ((char *)(v54)) + 24;
                v56 = v56 + 1;
            }
            v57 = v52 - 1;
            if (v57 <= (int32_t)v55) {
                v58 = (uint32_t)v57;
            } else {
                v59 = (void *)(local_c0 + (int64_t)v56 * 24);
                v60 = (int32_t)v55;
                do {
                    v60 = v60 + 1;
                    *(uint64_u *)(((char *)(v59)) - 8) = *(uint64_u *)(((char *)(v59)) + 16);
                    *(uint128_u *)(((char *)(v59)) - 24) = *(uint128_u *)v59;
                    v58 = (int64_t)(int32_t)v49->f0x2b0_32 - 1;
                    v59 = ((char *)(v59)) + 24;
                } while (v60 < v58);
            }
            v49->f0x2b0_32 = v58;
        } else {
            if (v51 != 1) goto continue_b65;
            if (v49->f0x2b0_32 == 10) {
                v4 = NULL;
                break;
            }
            sub_144f39f60(((struct s_1402abb50_0 *)(*(uint64_u *)(local_b0 + 8168))), v50, 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_88)), 0);
            v61 = local_a8;
            *(uint128_t *)local_88 = *(uint128_t *)&g_14abb6900;
            *(uint32_u *)&local_88[16] = 0;
            v62 = ((uint64_t)(sub_1401ec990(((void *)(v61)))));
            v49 = (struct s_142c77c20_42 *)local_a0;
            *(uint128_t *)local_88 = *(uint128_u *)v62;
            *(uint32_u *)&local_88[16] = v50;
            v63 = v49->f0x2b0_32;
            v49->f0x2b0_32 = v63 + 1;
            v64 = (uint64_t)v47 + 448 + (int64_t)v63 * 24;
            *(uint128_u *)v64 = *(uint128_t *)local_88;
            *(uint64_u *)(v64 + 16) = *(uint64_u *)&local_88[16];
        }
    continue_b65:
        v48 = ((char *)(v48)) + 4;
        if (v48 == v39) {
            v4 = (struct s_142c77c20_33 *)(((uint64_t)v50 & 0xffffffffffffff00) | 1);
            break;
        }
    }
    v38 = *(uint32_u *)local_b8;
L_b69:
    if ((uint8_t)v38 != 0 || v37 == NULL) {
        return (uint64_t)v4;
    }
    sub_144d9c130(((uint64_t)(v37)));
    return (uint64_t)v4;
}

void sub_142c781c0(struct s_142c781c0_0 *a1, struct s_142c781c0_1 *a2)
{
    struct s_142c781c0_33 *v1;
    uint64_t v2, v5, v12, v18, v19, v32, v37, v38, v46, v52, v53, v63, v68, v69, v77, v82, v83, v97, v98,
        v102, v105, v106;
    struct s_142c781c0_35 *v3;
    bool v4;
    uint32_t v6, v9, v13, v20, v21, v22, v24, v25, v27, v28, v29, v33, v39, v40, v41, v43, v47, v54, v55,
        v56, v60, v64, v70, v71, v72, v74, v78, v84, v85, v86, v99, v101, v103;
    struct s_142c781c0_36 *v7;
    struct s_142c781c0_37 *v8, *v14, *v48;
    void *v10, *v11, *v16, *v17, *v30, *v31, *v35, *v36, *v44, *v45, *v50, *v51, *v61, *v62, *v66, *v67,
        *v75, *v76, *v80, *v81, *v104;
    int32_t v15, v34, v49, v57, v58, v65, v79;
    uint16_t v23;
    struct s_142c781c0_39 *v26;
    struct s_142c781c0_38 *v42;
    struct s_142c781c0_40 *v59;
    struct s_142c781c0_41 *v73;
    struct s_142c781c0_42 *v87;
    struct s_142c781c0_32 *v88;
    uint128_t v89, v90, v91, v92, v93, v94, v95;
    v256_t v96;
    struct s_142c781c0_44 *v100;
    uint8_t local_318[12];
    uint8_t local_308[12];
    uint8_t local_2f8[146];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[400];

    v1 = (struct s_142c781c0_33 *)sub_141fd19b0(*(uint32_u *)(a1->f0xb48_64 + 156), a2->f0x24_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144eaa5c0(*(uint32_u *)(v1->f0x340_64 + 156))));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142c781c0_35 *)sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0x2efdde96);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = sub_144f39fa0(v3->f0x8c_32, ((void *)(v3->f0x90_64)));
    }
    v6 = a2->f0x30_32;
    if (v6 > 6) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v9 = v7->f0x14_32;
                if (v9 == 0) {
                    v8 = NULL;
                    goto L_b73;
                }
                v10 = (void *)v7->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v10)) + v12);
                    v14 = ((struct s_140049890_34 *)(((char *)(v11)) + v13));
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == 0x33bc7c21) break;
                    v12 = v12 + 4;
                    if ((uint64_t)v9 << 2 == v12) {
                        v8 = NULL;
                        goto L_b73;
                    }
                }
            } else {
                v15 = v7->f0x14_32 - 1;
                if (v15 < 0) {
                    v8 = NULL;
                    goto L_b73;
                }
                v16 = (void *)v7->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                    v14 = ((struct s_140049890_34 *)(((char *)(v17)) + v21));
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == 0x33bc7c21) break;
                    if (v22 > 0x33bc7c21) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) {
                        v8 = NULL;
                        goto L_b73;
                    }
                }
            }
            if (v14 == NULL) {
                v8 = NULL;
            } else {
                v8 = v14->f0x19_8 != 0 ? v14 : NULL;
            }
        }
    L_b73:
        if (a2->f0x1c_32 == 0x7d5856c6) {
            v23 = (uint32_t)sub_1452da2d0(v1, 0xffffffff) - (uint32_t)v5;
            goto L_b78;
        }
        if ((v1->f0x11cb_8 & 2) == 0) {
            v24 = 0;
        } else {
            v25 = v1->f0x338_32;
            v24 = *(uint32_u *)((v25 < v1->f0x330_16 ? (uint64_t)v25 * 20 + v1->f0x328_64 : 0) + 12);
        }
        v23 = v24 - (uint32_t)v5;
        goto L_b78;
    case 1: case 2:
        break;
    case 3:
        v26 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v26 == NULL) {
            return;
        }
        v27 = a2->f0x1c_32;
        v28 = v27 == 0x4330c716 ? 0xbd16a4d8 : (v27 == 0x8b704407 ? (uint32_t)0xbd16a4d8 : 0xa36c204b);
        if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
            v29 = v26->f0x14_32;
            if (v29 == 0) break;
            v30 = (void *)v26->f0x18_64;
            v31 = *(ptr_u *)&g_14ab83ec0;
            v32 = 0;
            for (;;) {
                v33 = *(uint32_u *)(((char *)(v30)) + v32);
                v8 = ((struct s_140049890_34 *)(((char *)(v31)) + v33));
                if (*(uint32_u *)((v33 != 0 ? (uint64_t)v8 : (uint64_t)v33) + 32) == v28) break;
                v32 = v32 + 4;
                if ((uint64_t)v29 << 2 == v32) {
                    return;
                }
            }
        } else {
            v34 = v26->f0x14_32 - 1;
            if (v34 < 0) break;
            v35 = (void *)v26->f0x18_64;
            v36 = *(ptr_u *)&g_14ab83ec0;
            v37 = 0;
            v38 = (uint32_t)v34;
            for (;;) {
                v39 = (uint32_t)(v37 + v38) >> 1;
                v40 = *(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v36)) + v40));
                v41 = *(uint32_u *)((v40 != 0 ? (uint64_t)v8 : (uint64_t)v40) + 32);
                if (v41 == v28) break;
                if (v41 > v28) {
                    v38 = v39 - 1;
                } else {
                    v37 = v39 + 1;
                }
                if ((int32_t)v37 > (int32_t)v38) {
                    return;
                }
            }
        }
        if (v8 != NULL) {
            if (v8->f0x19_8 != 0) {
                v23 = 1;
                goto L_b79;
            }
        }
        break;
    case 4:
        v42 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v42 == NULL) {
            v8 = NULL;
        } else {
            if (v42->f0x20_8 != 1 || v42->f0x21_8 == 1) {
                v43 = v42->f0x14_32;
                if (v43 == 0) {
                    v8 = NULL;
                    goto L_b58;
                }
                v44 = (void *)v42->f0x18_64;
                v45 = *(ptr_u *)&g_14ab83ec0;
                v46 = 0;
                for (;;) {
                    v47 = *(uint32_u *)(((char *)(v44)) + v46);
                    v48 = ((struct s_140049890_34 *)(((char *)(v45)) + v47));
                    if (*(uint32_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == 0xb2cdec44) break;
                    v46 = v46 + 4;
                    if ((uint64_t)v43 << 2 == v46) {
                        v8 = NULL;
                        goto L_b58;
                    }
                }
            } else {
                v49 = v42->f0x14_32 - 1;
                if (v49 < 0) {
                    v8 = NULL;
                    goto L_b58;
                }
                v50 = (void *)v42->f0x18_64;
                v51 = *(ptr_u *)&g_14ab83ec0;
                v52 = 0;
                v53 = (uint32_t)v49;
                for (;;) {
                    v54 = (uint32_t)(v52 + v53) >> 1;
                    v55 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2));
                    v48 = ((struct s_140049890_34 *)(((char *)(v51)) + v55));
                    v56 = *(uint32_u *)((v55 != 0 ? (uint64_t)v48 : (uint64_t)v55) + 32);
                    if (v56 == 0xb2cdec44) break;
                    if (v56 > 0xb2cdec44) {
                        v53 = v54 - 1;
                    } else {
                        v52 = v54 + 1;
                    }
                    if ((int32_t)v52 > (int32_t)v53) {
                        v8 = NULL;
                        goto L_b58;
                    }
                }
            }
            if (v48 == NULL) {
                v8 = NULL;
            } else {
                v8 = v48->f0x19_8 != 0 ? v48 : NULL;
            }
        }
    L_b58:
        if (v4) {
            v57 = 1;
        } else {
            v57 = v3->f0x8c_32 - (uint32_t)v5;
        }
        v58 = (uint32_t)sub_1452da2d0(v1, 0xffffffff);
        v23 = v57 < v58 ? v57 : v58;
        goto L_b78;
    case 5:
        v59 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v59 == NULL) {
            return;
        }
        if (v59->f0x20_8 != 1 || v59->f0x21_8 == 1) {
            v60 = v59->f0x14_32;
            if (v60 == 0) {
                return;
            }
            v61 = (void *)v59->f0x18_64;
            v62 = *(ptr_u *)&g_14ab83ec0;
            v63 = 0;
            for (;;) {
                v64 = *(uint32_u *)(((char *)(v61)) + v63);
                v8 = ((struct s_140049890_34 *)(((char *)(v62)) + v64));
                if (*(uint32_u *)((v64 != 0 ? (uint64_t)v8 : (uint64_t)v64) + 32) == 0xcfdec591) goto L_b120;
                v63 = v63 + 4;
                if ((uint64_t)v60 << 2 == v63) break;
            }
        } else {
            v65 = v59->f0x14_32 - 1;
            if (v65 < 0) {
                return;
            }
            v66 = (void *)v59->f0x18_64;
            v67 = *(ptr_u *)&g_14ab83ec0;
            v68 = 0;
            v69 = (uint32_t)v65;
            for (;;) {
                v70 = (uint32_t)(v68 + v69) >> 1;
                v71 = *(uint32_u *)(((char *)(v66)) + ((uint64_t)v70 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v67)) + v71));
                v72 = *(uint32_u *)((v71 != 0 ? (uint64_t)v8 : (uint64_t)v71) + 32);
                if (v72 == 0xcfdec591) goto L_b120;
                if (v72 > 0xcfdec591) {
                    v69 = v70 - 1;
                } else {
                    v68 = v70 + 1;
                }
                if ((int32_t)v68 > (int32_t)v69) break;
            }
        }
        break;
    case 6:
        v73 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v73 == NULL) {
            return;
        }
        if (v73->f0x20_8 != 1 || v73->f0x21_8 == 1) {
            v74 = v73->f0x14_32;
            if (v74 == 0) {
                return;
            }
            v75 = (void *)v73->f0x18_64;
            v76 = *(ptr_u *)&g_14ab83ec0;
            v77 = 0;
            for (;;) {
                v78 = *(uint32_u *)(((char *)(v75)) + v77);
                v8 = ((struct s_140049890_34 *)(((char *)(v76)) + v78));
                if (*(uint32_u *)((v78 != 0 ? (uint64_t)v8 : (uint64_t)v78) + 32) == 0x3b29506f) goto L_b120;
                v77 = v77 + 4;
                if ((uint64_t)v74 << 2 == v77) break;
            }
        } else {
            v79 = v73->f0x14_32 - 1;
            if (v79 < 0) {
                return;
            }
            v80 = (void *)v73->f0x18_64;
            v81 = *(ptr_u *)&g_14ab83ec0;
            v82 = 0;
            v83 = (uint32_t)v79;
            for (;;) {
                v84 = (uint32_t)(v82 + v83) >> 1;
                v85 = *(uint32_u *)(((char *)(v80)) + ((uint64_t)v84 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v81)) + v85));
                v86 = *(uint32_u *)((v85 != 0 ? (uint64_t)v8 : (uint64_t)v85) + 32);
                if (v86 == 0x3b29506f) goto L_b120;
                if (v86 > 0x3b29506f) {
                    v83 = v84 - 1;
                } else {
                    v82 = v84 + 1;
                }
                if ((int32_t)v82 > (int32_t)v83) break;
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b120:
    if (v8 == NULL || v8->f0x19_8 == 0) {
        return;
    }
    v23 = 0;
    goto L_b79;
L_b78:
    if (v8 == NULL) {
        return;
    }
L_b79:
    sub_14068de80(((struct s_14068de80_0 *)(local_2f8)), 0x3fffff, 4);
    *(uint8_t *)&local_2f8[145] = *(uint8_t *)&local_2f8[145] | 1;
    v87 = (struct s_142c781c0_42 *)sub_142c77af0(a1, a2->f0x1c_32);
    if (v87 == NULL) {
        v88 = (struct s_142c781c0_32 *)a1->f0xb48_64;
        v89 = *(uint128_t *)(((char *)((void *)v88)) + 112);
        v90 = *(uint128_t *)(((char *)((void *)v88)) + 80);
        v91 = *(uint128_t *)(((char *)((void *)v88)) + 96);
        *(uint128_t *)local_2f8 = *(uint128_t *)(((char *)((void *)v88)) + 64);
        *(uint128_t *)&local_2f8[16] = v90;
        *(uint128_t *)&local_2f8[32] = v91;
        v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v93 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v89), v90);
    } else {
        v94 = *(uint128_t *)(((char *)((void *)v87)) + 80);
        v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v96 = *(v256_u *)(((char *)((void *)v87)) + 32);
        *(uint64_u *)&local_2f8[32] = v87->f0x40_64;
        *(uint64_u *)&local_2f8[40] = v87->f0x48_64;
        *(v256_u *)local_2f8 = v96;
        v93 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
    }
    *(uint128_t *)&local_2f8[48] = v93;
    sub_141154ad0(((struct s_141154ad0_0 *)(local_1d8)), v1);
    *(uint16_u *)&local_1d8[372] = v23;
    v97 = ((uint64_t)(((char *)(sub_140670450(((struct s_1404bef30_1 *)(local_2f8)), v8, ((uint64_t)(local_1d8)), v2 + 16))) + 8366));
    *(uint8_t *)v97 = *(uint8_t *)v97 & 0xfe;
    v98 = a1->f0xb48_64;
    if (v98 == 0) {
        v99 = 0x1ffff;
    } else {
        v100 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v101 = (uint32_t)((v98 - v100->f0x0_64) / v100->f0x8_32) & 0x1ffff;
        v99 = (*(uint32_u *)(v100->f0x28_64 + ((uint64_t)v101 << 2)) & 0xfffe0000) | v101;
    }
    *(ptr_u *)local_308 = a1;
    *(ptr_u *)local_318 = a1;
    *(ptr_u *)local_1f8 = local_318;
    *(ptr_u *)&local_1f8[8] = (void *)sub_142c79070;
    *(uint32_u *)&local_318[8] = v99;
    *(uint32_u *)&local_308[8] = v99;
    *(ptr_u *)&local_1f8[16] = (void *)sub_1423b0af0;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(ptr_u *)local_218 = local_308;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_218[8] = (void *)sub_142c790a0;
    *(ptr_u *)&local_218[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    v102 = sub_141276fa0(((struct s_141277140_1 *)(local_2f8)), local_218, local_1f8, local_258, ((uint64_t)(local_238)));
    if ((uint32_t)v102 != -1) {
        v103 = (uint32_t)sub_142c790e0(a1, a2->f0x1c_32, (uint32_t)v102);
        if (v103 != -1) {
            v104 = ((char *)((void *)a1)) + ((uint64_t)v103 * 9 + (uint64_t)v103 * 18 + v103);
            *(uint8_t *)(((char *)(v104)) + 320) = a2->f0x38_8;
            *(uint32_u *)(((char *)(v104)) + 328) = a2->f0x34_32;
            *(uint32_u *)(((char *)(v104)) + 316) = a2->f0x30_32;
        }
    }
    *(uint32_u *)&local_1d8[388] = 0;
    v105 = *(uint64_u *)&local_1d8[392];
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    *(uint32_u *)&local_1d8[384] = 0;
    *(uint64_u *)&local_1d8[392] = 0;
    *(uint32_u *)&local_1d8[356] = 0;
    v106 = *(uint64_u *)&local_1d8[360];
    if (v106 == 0) {
        return;
    }
    sub_144d9c130(v106);
    return;
}

void sub_142c789a0(struct s_142c789a0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v9, v12;
    void *v2, *v7, *v8;
    uint32_t v3, v5, v6, v10, v14;
    struct s_142c789a0_32 *v4;
    struct class_1462e6510 *v11;
    struct s_1401d89d0_1 *v13;
    uint32_t local_90;
    uint8_t local_8c[76];

    if ((int32_t)a1->f0x1bc_32 <= a2) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = ((char *)((void *)a1)) + (v1 * 9 + v1 * 18 + v1);
    v3 = *(uint32_u *)(((char *)(v2)) + 324);
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0xb48_64 + 156))));
    if (v9 == 0) {
        v10 = 0xffffffff;
        v11 = NULL;
    } else {
        v12 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v9 + 5136)), a3)));
        if (v12 == 0) {
            v10 = 0xffffffff;
            v11 = NULL;
        } else {
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 == NULL) {
                v10 = 0xffffffff;
                v11 = NULL;
            } else {
                v11 = (struct class_1462e6510 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v12 + 128)), v13);
                local_90 = 0xffffffff;
                if (v11 == NULL) {
                    v10 = 0xffffffff;
                    v11 = NULL;
                } else if ((uint8_t)class_1462e6510__vf81(v11) == 0) {
                    v10 = 0xffffffff;
                } else {
                    sub_1400746e0(((struct class_146699e40 *)(class_1462e6510__vf21(v11))), a4, &local_90);
                    v10 = local_90;
                }
            }
        }
    }
    sub_141285310(((struct class_1462e6510 *)(v8)));
    if ((uint8_t)sub_1412853c0(v11, v8, v10) == 0) {
        v14 = *(uint32_u *)(((char *)(v2)) + 304);
        *(uint32_u *)local_8c = 1;
        *(uint64_u *)&local_8c[4] = 0;
        *(uint8_t *)&local_8c[12] = 0;
        *(uint64_u *)&local_8c[16] = 0xffffffffffffffff;
        *(uint32_u *)&local_8c[24] = 0xffffffff;
        *(uint32_u *)&local_8c[28] = v14;
        *(uint32_u *)&local_8c[32] = 0;
        *(uint32_u *)&local_8c[36] = a3;
        *(uint64_u *)&local_8c[40] = 3;
        *(uint64_u *)&local_8c[48] = 0xffffffff;
        *(uint8_t *)&local_8c[56] = 1;
        *(uint64_u *)&local_8c[60] = 0;
        *(uint64_u *)&local_8c[68] = 0x3f80000000000000;
        sub_1403bee70(a1, ((struct s_1403bee70_1 *)(local_8c)));
    }
    return;
}

void sub_142c78b50(struct s_142c78b50_0 *a1)
{
    if ((uint8_t)sub_141fd1720(a1->f0x8_32) == 0) {
        return;
    }
    sub_142c78bc0(((struct s_142c78bc0_0 *)(a1->f0x0_64)), a1->f0x28_32); return;
}

void sub_142c78b80(struct s_142c78b80_0 *a1, struct s_142c78b80_1 *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 12);
        v2 = *(v256_u *)(((char *)((void *)a2)) + 56);
        *(v256_u *)(((char *)((void *)a1)) + 44) = *(v256_u *)(((char *)((void *)a2)) + 44);
        *(v256_u *)(((char *)((void *)a1)) + 12) = v1;
        *(v256_u *)(((char *)((void *)a1)) + 56) = v2;
    }
    return;
}

void sub_142c78bc0(struct s_142c78bc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v17, v19, v20, v22;
    uint64_t v2, v26;
    struct s_142c78bc0_32 *v3, *v4;
    struct s_142c78bc0_33 *v6;
    void *v9, *v10, *v11, *v25, *v30, *v53;
    struct s_142c78bc0_34 *v12;
    bool v13;
    struct s_1413b7360_1 *v14;
    struct s_142c78bc0_35 *v15;
    struct s_142c78bc0_36 *v16;
    struct s_142c78bc0_37 *v18;
    struct s_1401e3b80_0 *v21;
    uint128_t v23, v24, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v54;
    int32_t v27, v50;
    int64_t v28, v29, v51, v52;
    v256_t v31, v32, v33;
    struct s_142c78bc0_38 *v49;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1bc_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x130_32 != a2) {
        v2 = 0;
        v3 = ((struct s_140173510_0 *)(((char *)((void *)a1)) + 304));
        for (;;) {
            if ((uint64_t)v1 - 1 == v2) {
                return;
            }
            v2 = v2 + 1;
            if (v3->f0x1c_32 != a2) {
                v3 = ((struct s_140173510_0 *)(((char *)((void *)v3)) + 28));
            } else {
                v4 = ((struct s_140173510_0 *)(((char *)((void *)v3)) + 28));
                break;
            }
        }
    } else {
        v4 = ((struct s_140173510_0 *)(((char *)((void *)a1)) + 304));
        v2 = 0;
    }
    v5 = v4->f0x14_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                    v11 = ((char *)(v10)) + 156;
                    v12 = (struct s_142c78bc0_34 *)sub_144de6230(*(uint32_u *)v11);
                    v13 = v12 == NULL;
                    if (v13) {
                        v14 = NULL;
                    } else {
                        v15 = (struct s_142c78bc0_35 *)sub_144eaa5c0(v12->f0x9c_32);
                        if (v15 == NULL) {
                            v14 = NULL;
                        } else {
                            v16 = (struct s_142c78bc0_36 *)v15->f0x1f08_64;
                            if (v16 == NULL) {
                                v14 = NULL;
                            } else {
                                v17 = v16->f0x1050_32;
                                if (v17 == 0x1ffff) {
                                    v14 = NULL;
                                } else {
                                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v19 = v17 & 0x1ffff;
                                    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                                    if ((~v20 & v18->f0x30_32) != 0) {
                                        v14 = NULL;
                                    } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                                        v14 = NULL;
                                    } else {
                                        v14 = (struct s_1413b7360_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                                    }
                                }
                            }
                        }
                    }
                    sub_141285310(((struct class_1462e6510 *)(v10)));
                    sub_141215fe0(((struct class_1462e68f0 *)(v10)), 2);
                    sub_1415267d0(*(uint32_u *)v11, 74, 0);
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v10))->class_14633e180__vf60_off1(4, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    v21 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)v11);
                    if (v21 != NULL) {
                        v22 = a1->f0x540_32;
                        if (v22 == 0) {
                            v23 = 0;
                            v24 = 0;
                        } else {
                            v25 = ((char *)((void *)a1)) + 704;
                            v26 = 0;
                            while (*(uint32_u *)(((char *)(v25)) + 12) != a2) {
                                v26 = v26 + 1;
                                if (v22 == v26) {
                                    v23 = 0;
                                    v24 = 0;
                                    goto L_b28;
                                }
                                v25 = ((char *)(v25)) + 128;
                            }
                            v24 = *(uint128_t *)(((char *)(v25)) + 96);
                            v23 = *(uint128_t *)(((char *)(v25)) + 112);
                            v27 = v22 - 1;
                            if (v27 <= (int32_t)v26) {
                                v28 = (uint32_t)v27;
                            } else {
                                v29 = (int32_t)v26;
                                v30 = ((char *)((void *)a1)) + (v29 << 7) + 832;
                                do {
                                    v31 = *(v256_u *)v30;
                                    v32 = *(v256_u *)(((char *)(v30)) + 32);
                                    v33 = *(v256_u *)(((char *)(v30)) + 64);
                                    v29 = v29 + 1;
                                    *(v256_u *)(((char *)(v30)) - 32) = *(v256_u *)(((char *)(v30)) + 96);
                                    *(v256_u *)(((char *)(v30)) - 64) = v33;
                                    *(v256_u *)(((char *)(v30)) - 96) = v32;
                                    *(v256_u *)(((char *)(v30)) - 128) = v31;
                                    v28 = (int64_t)(int32_t)a1->f0x540_32 - 1;
                                    v30 = ((char *)(v30)) + 128;
                                } while (v29 < v28);
                            }
                            a1->f0x540_32 = v28;
                        }
                    L_b28:
                        if (a2 == 0xd19072d4) {
                            v34 = *(uint128_t *)(((char *)(v10)) + 64);
                            v35 = *(uint128_t *)(((char *)(v10)) + 80);
                            v36 = *(uint128_t *)&g_149dc6210;
                            v37 = *(uint32_u *)&g_149dc61f4;
                            v38 = *(uint32_u *)&g_149dc6200;
                            v39 = *(uint32_u *)&g_149dc6204;
                            v40 = *(uint32_u *)&g_149dc6208;
                            local_128 = *(uint128_t *)(((char *)(v10)) + 96);
                            sub_144fbe900(v21, &local_f8);
                            v41 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = rsqrtps(v43);
                            v45 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fcmp_olt32x4(0, v43) & v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)));
                            v46 = (uint32_t)v45;
                            v47 = v_fmuladd32x4(v34, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fadd32x4(v24, local_f8));
                            if (!v13) {
                                sub_1413b7360(v21, v12, 0, 0);
                            }
                            if (v14 != NULL) {
                                sub_1413b7360(v21, v14, 0, 0);
                            }
                            v48 = local_128;
                            v49 = ((struct s_140095710_34 *)(*(ptr_u *)(((char *)(v10)) + 56)));
                            v24 = v_fmuladd32x4(v48, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v47));
                            v23 = v_fmuladd32x4(v48, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v23)));
                            if (v49 != NULL) {
                                v49->f0x1f_8 = v49->f0x1f_8 | 4;
                            }
                        }
                        if (!v13 && v12->f0x30_8 == 3) {
                            if ((uint8_t)sub_144da28f0(v12->f0x9c_32) != 0) {
                                sub_14197bed0(((struct s_1401f7500_133 *)(v21)));
                            }
                        }
                        local_108 = v24;
                        sub_1401e3b80(v21, &local_108);
                        local_118 = v23;
                        sub_1416ff9f0(v21, &local_118);
                    }
                }
            }
        }
    }
    sub_140de83e0(((struct class_1462e6510 *)(a1->f0xb48_64)), ((struct s_140003730_35 *)(v4)));
    v50 = a1->f0x1bc_32 - 1;
    if (v50 <= (int32_t)v2) {
        v51 = (uint32_t)v50;
    } else {
        v52 = (int32_t)v2;
        v53 = ((char *)((void *)a1)) + (v52 * 9 + v52 * 18 + v52) + 332;
        do {
            v54 = *(uint128_u *)v53;
            v52 = v52 + 1;
            *(uint128_u *)(((char *)(v53)) - 16) = *(uint128_u *)(((char *)(v53)) + 12);
            *(uint128_u *)(((char *)(v53)) - 28) = v54;
            v51 = (int64_t)(int32_t)a1->f0x1bc_32 - 1;
            v53 = ((char *)(v53)) + 28;
        } while (v52 < v51);
    }
    a1->f0x1bc_32 = v51;
    return;
}

void sub_142c79070(struct s_142c79070_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_141fd1720(a1->f0x8_32) == 0) {
        return;
    }
    sub_142c79170(((struct s_14026bf10_0 *)(a1->f0x0_64)), a2); return;
}

void sub_142c790a0(struct s_142c790a0_0 *a1, uint32_t a2, uint64_t a3)
{
    if ((uint8_t)sub_141fd1720(a1->f0x8_32) == 0) {
        return;
    }
    sub_1416ee720(((struct s_1416ee720_0 *)(a1->f0x0_64)), a2, a3); return;
}

int32_t sub_142c790e0(struct s_142c790e0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2;
    uint128_t v3;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0x1bc_32;
    v2 = v1 != 5 ? v1 : -1;
    if (v2 >= 0) {
        if (v1 == 5) {
            v3 = *(uint128_u *)(((char *)((void *)a1)) + 416);
            *(uint128_u *)(((char *)((void *)a1)) + 456) = *(uint128_u *)(((char *)((void *)a1)) + 428);
            *(uint128_u *)&a1->f0x1bc_32 = v3;
            v4 = a1->f0x1bc_32;
        } else {
            v4 = v1;
        }
        a1->f0x1bc_32 = v4 + 1;
        v5 = (uint64_t)a1 + 304 + ((uint64_t)(uint32_t)v2 * 9 + (uint64_t)(uint32_t)v2 * 18 + (uint32_t)v2);
        *(uint32_u *)v5 = a2;
        *(uint32_u *)(v5 + 4) = 0;
        *(uint32_u *)(v5 + 8) = a3;
        *(uint32_u *)(v5 + 12) = 0xffffffff;
        *(uint8_t *)(v5 + 16) = 1;
        *(uint64_u *)(v5 + 20) = 0x1ffff;
    }
    return v2;
}

void sub_142c79170(struct s_142c79170_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    int64_t v3, v5;
    void *v4;
    uint128_t v6;

    v1 = (uint32_t)sub_1416ee7c0(a1, a2);
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x1bc_32 - 1;
    if (v1 >= v2) {
        v3 = (uint32_t)v2;
    } else {
        v4 = ((char *)((void *)a1)) + ((int64_t)v1 * 9 + (int64_t)v1 * 18 + v1) + 332;
        v5 = v1;
        do {
            v6 = *(uint128_u *)v4;
            v5 = v5 + 1;
            *(uint128_u *)(((char *)(v4)) - 16) = *(uint128_u *)(((char *)(v4)) + 12);
            *(uint128_u *)(((char *)(v4)) - 28) = v6;
            v3 = (int64_t)(int32_t)a1->f0x1bc_32 - 1;
            v4 = ((char *)(v4)) + 28;
        } while (v5 < v3);
    }
    a1->f0x1bc_32 = v3;
    return;
}
