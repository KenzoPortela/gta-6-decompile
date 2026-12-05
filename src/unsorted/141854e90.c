#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141854e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140049600.h"
#include "unsorted/140074070.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1120.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013d990.h"
#include "unsorted/14020a340.h"
#include "unsorted/140306380.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140da9860.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/14180eb10.h"
#include "unsorted/1419fe630.h"
#include "unsorted/141a659a0.h"
#include "unsorted/141fdb6e0.h"
#include "unsorted/142c7a610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14523f870.h"

void sub_141854e90(struct s_141854e90_0 *a1, struct s_141854e90_1 *a2)
{
    struct s_141854e90_32 *v1;
    bool v2;
    uint32_t v3, v7, v9, v13, v19, v20, v21, v31, v34, v36, v37, v44, v46, v47, v53, v55, v58, v59, v63,
        v65, v68, v69, v72, v77, v78;
    uint64_t v4, v12, v17, v18, v22, v26, v30, v39, v41, v42, v56, v57, v61, v66, v67, v70, v75;
    struct s_141854e90_34 *v5;
    uint8_t v6, v25, v62;
    struct s_141854e90_33 *v8;
    void *v10, *v11, *v15, *v16, *v27, *v29, *v38, *v40, *v48, *v50, *v54, *v60, *v64, *v71, *v74;
    int32_t v14;
    int64_t v23;
    struct s_141854e90_35 *v24;
    struct s_141a659a0_0 *v28;
    struct s_140daa0e0_0 *v32;
    struct s_141854e90_36 *v33;
    struct s_141854e90_37 *v35;
    struct s_141854e90_38 *v43;
    struct s_141854e90_39 *v45;
    struct s_141854e90_40 *v49;
    struct s_141854e90_42 *v51;
    struct s_141854e90_45 *v52;
    struct s_141854e90_46 *v73;
    struct s_141854e90_44 *v76;
    uint8_t local_9c[36];
    uint8_t local_78[32];
    uint8_t local_58[16];

    a1->f0x1738_32 = a2->f0x8_32;
    v1 = (struct s_141854e90_32 *)sub_142c7a7d0(a2);
    v2 = v1 == NULL;
    if (v2) {
        *(uint64_u *)&local_78[24] = 0xffffffff;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = 1;
    } else {
        v7 = v1->f0x8_32;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_148568420;
            if (v8 != NULL) {
                if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                    v9 = v8->f0x14_32;
                    if (v9 == 0) goto L_b18;
                    v10 = (void *)v8->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint32_u *)(v10 + v12);
                        v5 = v11 + v13;
                        if (*(uint32_u *)((v13 != 0 ? (uint64_t)v5 : (uint64_t)v13) + 8) == v7) break;
                        v12 = v12 + 4;
                        if ((uint64_t)v9 << 2 == v12) goto L_b18;
                    }
                } else {
                    v14 = v8->f0x14_32 - 1;
                    if (v14 < 0) goto L_b18;
                    v15 = (void *)v8->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                        v5 = v16 + v20;
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v5 : (uint64_t)v20) + 8);
                        if (v21 == v7) break;
                        if (v21 > v7) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto L_b18;
                    }
                }
                v22 = v1->f0x18_32;
                if (v5 == NULL) goto L_b19;
                v3 = v5->f0x10_32;
                v6 = 0;
                goto L_b20;
            }
        }
    L_b18:
        v22 = v1->f0x18_32;
    L_b19:
        v3 = 0;
        v5 = NULL;
        v6 = 1;
    L_b20:
        *(uint64_u *)&local_78[24] = v22;
        v4 = v1->f0x20_64;
    }
    v23 = (int32_t)v3;
    *(uint64_u *)((void *)a1 + (v23 << 3) + 5928) = v4;
    *(uint64_u *)&local_9c[12] = v23;
    v24 = (struct s_141854e90_35 *)sub_144f3a0f0(a1, v3, 1);
    if (v24 == NULL) {
        *(uint64_u *)&local_9c[4] = 0;
        v25 = 0;
        v26 = 0;
    } else {
        *(uint64_u *)&local_9c[4] = *(uint64_u *)(v24->f0x158_8 == 0 ? (uint64_t)v24 + 40 : (uint64_t)v24 + 16);
        if ((uint8_t)sub_144f3a140(v24) == 0) {
            v25 = 0;
            v26 = 0;
        } else {
            v27 = (void *)v24->f0x8_64;
            v26 = sub_1404e8ac0(v24->f0x4_32);
            if (v27 == v5) goto L_b74;
            v25 = 1;
        }
    }
    v28 = (struct s_141a659a0_0 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    *(ptr_u *)&local_9c[20] = v28;
    if (v28 == NULL) {
        sub_141fdb6e0(a1, v3);
        if (v6 != 0) goto L_b74;
    } else {
        sub_141a659a0(v28, a1);
        sub_141fdb6e0(a1, v3);
        if (v6 != 0) goto L_b73;
    }
    v29 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v30 = sub_1450e1520(*(uint32_u *)(v29 + 156));
    if (v30 != 0) {
        v31 = *(uint64_u *)&local_78[24];
        *(ptr_u *)&local_9c[28] = (void *)&g_14ab6c948;
        if ((int32_t)v31 >= 0 && ((uint32_t)((uint64_t)1551 >> ((uint8_t)v31 & 0x3f)) & 1) != 0) {
            *(uint64_u *)&local_9c[28] = v30 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)v31 << 2)) * 40 + 136;
        }
        v32 = (struct s_140daa0e0_0 *)sub_144f97130(352);
        if (v32 != NULL) {
            v33 = *(ptr_u *)*(uint64_u *)&local_9c[28];
            if (v33 != NULL) {
                v34 = v33->f0x18_32;
                if (v34 != 0x1ffff) {
                    v35 = *(ptr_u *)&g_14abbe2e8;
                    v36 = v34 & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    if ((~v37 & v35->f0x30_32) == 0 && (v37 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                        v38 = (void *)v35->f0x0_64;
                        if (v38 != NULL) {
                            v39 = sub_14523f870(*(uint32_u *)(v38 + v36 * v35->f0x8_32 + 156));
                            goto L_b45;
                        }
                    }
                }
            }
            v39 = 0;
        L_b45:
            sub_140daa230(v32, v5, v29, v39);
        }
        *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912) = v32;
        if (v2) {
            sub_140daa0e0(v32, 0);
            sub_140daa100(v32, 0);
        } else {
            sub_140daa0e0(v32, v1->f0xc_32);
            sub_140daa100(v32, v1->f0x10_32);
            if (v1->f0x14_32 != 0) {
                v40 = *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5928);
                if (v40 != NULL) {
                    v41 = VCALL(v40, 1)(v40, 0xf9e0f3cc);
                    v32 = *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912);
                    if ((uint8_t)v41 != 0) {
                        v42 = v1->f0x14_32;
                        goto L_b53;
                    }
                }
            }
        }
        v42 = 0;
    L_b53:
        sub_140daa120(v32, v42);
        v43 = *(ptr_u *)*(uint64_u *)&local_9c[28];
        if (v43 != NULL) {
            v44 = v43->f0x18_32;
            if (v44 != 0x1ffff) {
                v45 = *(ptr_u *)&g_14abbe2e8;
                v46 = v44 & 0x1ffff;
                v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                if ((~v47 & v45->f0x30_32) == 0) {
                    if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                        v48 = (void *)v45->f0x0_64;
                        if (v48 != NULL) {
                            v49 = (struct s_141854e90_40 *)sub_14523f870(*(uint32_u *)(v48 + v46 * v45->f0x8_32 + 156));
                            if (v49 != NULL) {
                                v50 = (void *)v49->f0xbb0_64;
                                if (v50 != NULL) {
                                    sub_14180eb10(v50);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((v25 ^ 1) | (*(uint64_u *)&local_9c[4] == 0)) == 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_9c[4] + 4) != 1 && (int8_t)a1->f0x49_8 <= -1) {
                if ((uint8_t)sub_144e2dfb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                    v51 = *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912);
                    if (v26 == sub_1404e8ac0(v51->f0x4_32)) {
                        v52 = (struct s_141854e90_45 *)v51->f0x8_64;
                        if (v52 != NULL) {
                            v53 = *(uint32_u *)&g_149fefaf8;
                            *(uint32_u *)local_9c = 0x5c66421b;
                            *(uint128_t *)local_78 = 0;
                            if (v53 != 0) {
                                v54 = *(ptr_u *)&g_149fefb00;
                                v55 = v53 - 1;
                                v56 = v55 & 0x5c66421b;
                                for (;;) {
                                    v57 = v56 << 3;
                                    v58 = *(uint32_u *)(v54 + v57);
                                    if (v58 == 0) break;
                                    if (v58 != 0x5c66421b) goto continue_1418553ec;
                                    sub_14013dc10(&g_149fefaf8, local_58, local_9c);
                                    v59 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                    if ((int32_t)v59 < 0 || !((*(uint32_u *)(*(uint64_u *)&local_9c[4] + ((uint64_t)(v59 >> 5) << 2) + 24) >> (v59 & 0x1f)) & 1)) break;
                                    v60 = (void *)sub_144d9c140(4, 4);
                                    *(ptr_u *)&local_78[8] = v60;
                                    *(uint64_u *)local_78 = 0x100000001;
                                    if (v60 != NULL) {
                                        *(uint32_u *)v60 = 0x5c66421b;
                                    }
                                    v61 = 1;
                                    v62 = 0;
                                    goto L_b91;
                                continue_1418553ec:
                                    v56 = (uint32_t)((v57 + 8) >> 3) & v55;
                                }
                            }
                            v61 = 0;
                            v62 = 1;
                            v60 = NULL;
                        L_b91:
                            v63 = *(uint32_u *)&g_149fefaf8;
                            *(uint32_u *)local_9c = 0xd809f78b;
                            if (v63 != 0) {
                                v64 = *(ptr_u *)&g_149fefb00;
                                v65 = v63 - 1;
                                v66 = v65 & 0xd809f78b;
                                for (;;) {
                                    v67 = v66 << 3;
                                    v68 = *(uint32_u *)(v64 + v67);
                                    if (v68 == 0xd809f78b) {
                                        sub_14013dc10(&g_149fefaf8, local_58, local_9c);
                                        v69 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                        if ((int32_t)v69 < 0) break;
                                        if (!((*(uint32_u *)(*(uint64_u *)&local_9c[4] + ((uint64_t)(v69 >> 5) << 2) + 24) >> (v69 & 0x1f)) & 1)) break;
                                        v70 = v61 << 2;
                                        v71 = (void *)sub_144d9c140(4, (uint32_t)(v70 + 4));
                                        if (v62 == 0) {
                                            memcpy(v71, v60, (uint32_t)v70);
                                        }
                                        if (v60 != NULL) {
                                            sub_144d9c130(v60);
                                        }
                                        *(ptr_u *)&local_78[8] = v71;
                                        v72 = v61 + 1;
                                        *(uint32_u *)local_78 = v72;
                                        *(uint32_u *)&local_78[4] = v72;
                                        if (v71 == NULL) {
                                            v60 = NULL;
                                            break;
                                        }
                                        *(uint32_u *)(v71 + ((uint64_t)(uint32_t)v61 << 2)) = 0xd809f78b;
                                        v60 = v71;
                                        break;
                                    }
                                    if (v68 == 0) break;
                                    v66 = (uint32_t)((v67 + 8) >> 3) & v65;
                                }
                            }
                            v73 = *(ptr_u *)&local_9c[4];
                            *(uint128_t *)local_58 = 0;
                            v74 = (void *)sub_1412e1d30(v52->f0x20_64, v52->f0x28_16, v73->f0x4_32, local_78, local_58);
                            if (v74 != NULL) {
                                sub_1404832e0(*(uint64_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912), v74);
                                v75 = *(uint64_u *)&local_9c[20] + 375;
                                *(uint8_t *)v75 = *(uint8_t *)v75 | 0x40;
                            }
                            if (v60 != NULL) {
                                sub_144d9c130(v60);
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&local_9c[20] != 0) {
        v76 = *(ptr_u *)(*(uint64_u *)&local_9c[20] + 7856);
        if (v76 != NULL) {
            if ((uint8_t)sub_144e2dfb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
                v77 = v76->f0xf0_32;
                if (v77 != 0x981f195b && v77 != 0) {
                    v76->f0x489_8 = 1;
                }
                v76->f0xe8_32 = 0x981f195b;
            }
        }
    L_b73:
        sub_1419fe630(*(uint64_u *)&local_9c[20], a1);
    }
L_b74:
    if ((void *)&a1->f0x1700_32 == a2) {
        return;
    }
    a1->f0x1704_32 = 0;
    v78 = a2->f0x4_32;
    if (v78 != 0) {
        if (a1->f0x1700_32 < v78) {
            a1->f0x1700_32 = v78;
        }
        memcpy((void *)a1 + 5896, (void *)a2 + 8, (uint64_t)v78 << 2);
        a1->f0x1704_32 = v78;
    }
    return;
}
