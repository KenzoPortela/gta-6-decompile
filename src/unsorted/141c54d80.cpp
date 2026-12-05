#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c54d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004b660.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013b010.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/14031ebe0.h"
#include "unsorted/140692440.h"
#include "unsorted/140735f40.h"
#include "unsorted/14078e1f0.h"
#include "unsorted/140832db0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a87450.h"
#include "unsorted/140a9f9a0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140c52380.h"
#include "unsorted/140c80b90.h"
#include "unsorted/140dd1620.h"
#include "unsorted/140ec77f0.h"
#include "unsorted/1410fbbd0.h"
#include "unsorted/1414312c0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14162a150.h"
#include "unsorted/1416535b0.h"
#include "unsorted/141728a50.h"
#include "unsorted/14181ba30.h"
#include "unsorted/141ae14e0.h"
#include "unsorted/141b3dfc0.h"
#include "unsorted/141b7b100.h"
#include "unsorted/141d24590.h"
#include "unsorted/141fc78b0.h"
#include "unsorted/141fcc410.h"
#include "unsorted/141fd8680.h"
#include "unsorted/14274f7a0.h"
#include "unsorted/142c5a9d0.h"
#include "unsorted/142d75890.h"
#include "unsorted/1431ad220.h"
#include "unsorted/14396b580.h"
#include "unsorted/143996190.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/143cae340.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f59270.h"
#include "unsorted/144f998c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/144ff4fe0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452ae3f0.h"
#include "unsorted/1453f8770.h"
#include "unsorted/145d0e1c0.h"

void sub_141c54d80(struct s_141c54d80_0 *a1, struct s_141c54d80_1 *a2, uint128_t a3)
{
    uint64_t v1, v12, v13, v19, v22, v33, v39, v41, v53, v60, v63, v78;
    struct s_141c54d80_32 *v2, *v57;
    uint32_t v3, v5, v15, v17, v18, v21, v38, v40, v52, v67, v68, v72, v73, v74, v75, v77;
    struct s_1414312c0_0 *v4;
    int32_t v6;
    struct s_141c54d80_34 *v7;
    struct s_141c54d80_36 *v8;
    uint8_t v9, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v43, v44, v45, v46, v47, v48, v49, v76;
    bool v10, v69;
    struct s_141c54d80_37 *v11;
    struct s_141c54d80_38 *v14;
    struct s_141c54d80_35 *v16;
    void *v20, *v23, *v42, *v56, *v66;
    struct s_141c54d80_41 *v34;
    float v35;
    struct s_144fb8950_0 *v37;
    struct s_141c54d80_42 *v50;
    struct s_14396c8c0_0 *v51;
    struct s_141c54d80_44 *v54;
    struct s_141c54d80_45 *v55;
    struct s_1402c5300_1 *v58;
    struct s_141c54d80_46 *v59, *v61, *v71;
    struct s_141c54d80_47 *v62;
    uint16_t v64, v65;
    struct s_141c54d80_48 *v70;
    uint8_t local_b2;
    uint8_t local_b1;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[8];
    uint8_t local_80[24];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144ead4e0(v1, ((void *)(a1->f0x28_64))) != 0) {
        return;
    }
    v2 = (struct s_141c54d80_32 *)(v1 & 0xfffffffffffffff0);
    sub_1402c5300(local_88, ((struct s_14002cd70_0 *)(v2->f0x38_64)));
    v3 = v2->f0x9c_32;
    v4 = (struct s_1414312c0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v3) + 1616))), 1);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_1414312c0(v4, 1, 1, 2, 1);
        v5 = v2->f0x9c_32;
    }
    v6 = a1->f0x4ac_32 << 28;
    local_b1 = v6 > 536870912;
    local_b2 = v6 != 1073741824;
    v7 = (struct s_141c54d80_34 *)sub_144e63d10(v5);
    sub_143cb0080(((struct s_1401f7500_46 *)(v7)), ((void *)(v2->f0x38_64)), ((struct s_14002cd70_0 *)(a1->f0x28_64)), local_88);
    v8 = (struct s_141c54d80_36 *)sub_144f12500(v2->f0x9c_32);
    v9 = 1;
    v10 = v8 == NULL;
    if (v10) {
        v11 = NULL;
    } else {
        v11 = (struct s_141c54d80_37 *)v8->f0x30_64;
        if (v11 != NULL) {
            sub_14095f180(v11, 1, 0);
            v9 = 0;
        }
    }
    a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
    v12 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    v13 = v2->f0x38_64;
    local_b0 = v12;
    if (v13 != 0) {
        if (v13 == ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31()))) {
            ((struct class_146535450 *)((struct class_146535450 *)v7))->vf59(0, 3, 0);
            if ((uint8_t)sub_144e2dfb0(v2->f0x9c_32) == 0) {
                sub_14162a150(v7, 1);
                sub_141728a50(v7);
                if (local_b0 != 0) {
                    v14 = (struct s_141c54d80_38 *)local_b0;
                    v14->f0x140c_32 = 0;
                    v14->f0x141c_32 = 0;
                    v14->f0x1414_32 = 0;
                    *(uint128_t *)(((char *)((void *)v14)) + 4640) = 0;
                    *(uint64_u *)(((char *)((void *)v14)) + 4672) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)v14)) + 4680) = 0x3f8000003f800000;
                }
            }
            sub_143ca5090(v7, __noarg, __noarg, __noarg);
        }
    }
    if ((v2->f0xee_8 & 8) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf111();
    }
    sub_1452ae3f0(v2->f0x9c_32);
    sub_141fd8680(a1);
    v15 = v2->f0x9c_32;
    local_a8 = sub_144da10f0(v15);
    *(uint8_t *)(((char *)(sub_144e371c0(v15))) + 98) = 1;
    if ((int32_t)(a1->f0x4ac_32 << 28) <= 1073741823) {
        sub_140a9f9a0(a1->f0x8_64);
    }
    sub_140ec7d40(a1, 5);
    sub_141ae14e0(a1->f0x8_64, a2->f0x8_32, a2->f0x10_32);
    v16 = (struct s_141c54d80_35 *)a1->f0x28_64;
    if (v16 != NULL && v16->f0x10_32 != 0) {
        v2->f0x36_8 = v2->f0x36_8 & 0xfd;
        if (v16->f0x156_8 != 2) {
            sub_142d87130(a1);
        } else {
            sub_1453f8770(v16, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    }
    sub_140ec7d40(a1, 6);
    v17 = v2->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v17) != 0) {
        sub_140156410(v17);
    }
    v2->f0x38_64 = a1->f0x28_64;
    a1->f0x56e_8 = a1->f0x56e_8 & 0xf7;
    sub_14181ba30(((struct s_1401f7500_46 *)(v7)), 1);
    v18 = *(uint32_u *)&g_14abbef40;
    a1->f0x4a4_32 = v18;
    a1->f0x4a8_32 = v18;
    v19 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
    if (v19 != 0) {
        v20 = (void *)(v19 + 5136);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 0);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 1);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 2);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 3);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 4);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 5);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 6);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 7);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 8);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 9);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 10);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 11);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 12);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 13);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 14);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 15);
        sub_1416535b0(((struct s_140407090_0 *)(v20)), 16);
        v19 = sub_1416535b0(((struct s_140407090_0 *)(v20)), 17);
    }
    if (!v10) {
        if (v9 != 0) {
            v8->f0x21b_8 = v8->f0x21b_8 | 2;
        } else {
            v21 = v11->f0x408_32;
            if (v21 == *(uint32_u *)&g_14abbef44) {
                v19 = v21;
                v8->f0x21b_8 = v8->f0x21b_8 | 2;
            } else {
                v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v23 = ((char *)((void *)v11)) + v22;
                v24 = *(uint8_t *)(((char *)(v23)) + 24);
                if (v24 != 30) {
                    v25 = v24;
                } else {
                    v26 = *(uint8_t *)(((char *)(v23)) + 25);
                    if (v26 != 30) {
                        v25 = v26;
                    } else {
                        v27 = *(uint8_t *)(((char *)(v23)) + 26);
                        if (v27 != 30) {
                            v25 = v27;
                        } else {
                            v28 = *(uint8_t *)(((char *)(v23)) + 27);
                            if (v28 != 30) {
                                v25 = v28;
                            } else {
                                v29 = *(uint8_t *)(((char *)(v23)) + 28);
                                if (v29 != 30) {
                                    v25 = v29;
                                } else {
                                    v30 = *(uint8_t *)(((char *)(v23)) + 29);
                                    if (v30 == 30) {
                                        v19 = ((uint64_t)(sub_143996190(v8)));
                                        v8->f0x21b_8 = v8->f0x21b_8 | 2;
                                        goto L_b42;
                                    }
                                    v25 = v30;
                                }
                            }
                        }
                    }
                }
                v19 = *(uint64_u *)(((char *)((void *)v11)) + ((uint64_t)v25 << 3) + 160);
                if (v19 == 0) {
                    v19 = ((uint64_t)(sub_143996190(v8)));
                    v8->f0x21b_8 = v8->f0x21b_8 | 2;
                } else {
                    v31 = *(uint8_t *)(v19 + 281);
                    if ((v31 & 0x10) != 0) {
                        v19 = ((uint64_t)(sub_143996190(v8)));
                        v8->f0x21b_8 = v8->f0x21b_8 | 2;
                    } else {
                        if (*(uint8_t *)(v19 + 278) != 0) {
                            v32 = v31;
                        } else {
                            v32 = v31 | *(uint8_t *)(v19 + 282);
                        }
                        if ((v32 & 8) != 0) {
                            v8->f0x21b_8 = v8->f0x21b_8 | 2;
                        } else {
                            v19 = ((uint64_t)(sub_143996190(v8)));
                            v8->f0x21b_8 = v8->f0x21b_8 | 2;
                        }
                    }
                }
            }
        }
    }
L_b42:
    if ((a2->f0x39_8 & 1) != 0) {
        v33 = (v19 & 0xffffffffffffff00) | 1;
    } else {
        v34 = (struct s_141c54d80_41 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(local_a8 + 1616))), 7);
        if (v34 == NULL || (v34->f0x1c1_8 & 1) == 0) {
            v33 = 0;
        } else {
            v33 = sub_144db7b20(v2->f0x9c_32);
        }
    }
    v35 = a1->f0x4b8_f32;
    if (v35 >= 0.0f) {
        a1->f0x4b8_32 = 0xbf800000;
        a3 = (uint128_t)as_u32(v35);
    } else {
        v36 = local_b1 & local_b2;
        local_b1 = v36;
        if (v36 != 0) {
            a3 = 0;
            goto L_b53;
        }
        if ((uint8_t)v33 != 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf101(0, 1.0f, 0, 0, 0);
            a3 = 0x3f800000;
            goto L_b53;
        }
        v37 = (struct s_144fb8950_0 *)sub_144fab120(v2->f0x9c_32);
        if (v37 != NULL) {
            if ((uint8_t)sub_144fb8930(v37) != 0) {
                a3 = 0x3f800000;
                goto L_b53;
            }
        }
    }
    if (as_f32((uint32_t)a3) >= 0.0f) {
    L_b53:
        v38 = v2->f0x9c_32;
        v39 = sub_144d9fa40(v38);
        if (v39 == 0) {
            v40 = v38;
        } else {
            v41 = (uint64_t)((uint32_t)*(uint8_t *)&g_147c34220 << 1) * 3;
            v42 = (void *)(v39 + v41);
            v43 = *(uint8_t *)(((char *)(v42)) + 24);
            if (v43 != 30) {
                v44 = v43;
            } else {
                v45 = *(uint8_t *)(((char *)(v42)) + 25);
                if (v45 != 30) {
                    v44 = v45;
                } else {
                    v46 = *(uint8_t *)(((char *)(v42)) + 26);
                    if (v46 != 30) {
                        v44 = v46;
                    } else {
                        v47 = *(uint8_t *)(((char *)(v42)) + 27);
                        if (v47 != 30) {
                            v44 = v47;
                        } else {
                            v48 = *(uint8_t *)(((char *)(v42)) + 28);
                            if (v48 != 30) {
                                v44 = v48;
                            } else {
                                v49 = *(uint8_t *)(((char *)(v42)) + 29);
                                if (v49 == 30) {
                                    v40 = v38;
                                    goto L_b62;
                                }
                                v44 = v49;
                            }
                        }
                    }
                }
            }
            v50 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v39 + ((uint64_t)v44 << 3) + 160)));
            if (v50 == NULL) {
                v40 = v38;
            } else {
                sub_141fcc410(((void *)(v50->f0x8_64)));
                v40 = v2->f0x9c_32;
            }
        }
    L_b62:
        sub_1431b0f20(((struct s_141c98200_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v40))) + 48))), 0))), a3);
    }
    v51 = (struct s_14396c8c0_0 *)a1->f0x30_64;
    if (v51 != NULL) {
        sub_14396c8c0(v51);
    }
    v52 = v2->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v52) != 0) {
        if ((uint8_t)sub_144db7b40(v52) != 0) {
            if ((uint8_t)sub_141fc78b0(v52) != 0) goto L_b83;
        }
        v53 = sub_144ef6280(v52);
        if (v53 == 0) {
            if ((a1->f0x14_8 & 0x40) != 0) goto L_141c553ba;
        } else {
            if ((*(uint8_t *)(v53 + 75) & 2) != 0 || (*(uint8_t *)(v53 + 215) & 2) != 0 || (a1->f0x14_8 & 0x40) != 0) goto L_141c553ba;
            if ((*(uint8_t *)(v53 + 88) & 4) != 0 || (*(uint8_t *)(v53 + 228) & 4) != 0) goto L_141c553ba;
        }
        v54 = (struct s_141c54d80_44 *)v7->f0x928_64;
        if (v54 == NULL || v54->f0xf_8 == 0) {
        L_141c553ba:
            if ((a1->f0x10_8 & 8) == 0 && (a1->f0x16_8 & 6) == 0) goto L_b83;
        }
        if ((uint8_t)sub_1414fd8a0(v2) == 0) {
            *(uint8_t *)local_a0 = 0;
            sub_142c62cc0(v2, local_a0, ((struct s_14026d4b0_1 *)(a2)));
        } else {
            v55 = (struct s_141c54d80_45 *)sub_140871a00();
            if (v55 != NULL) {
                ((struct class_14620aa30 *)((struct class_14620aa30 *)v55))->ctor(((struct s_14026d4b0_1 *)(a2)));
                v55->f0xe4_8 = v55->f0xe4_8 | 2;
                sub_140871790(v2->f0x9c_32, v55);
            }
        }
    }
L_b83:
    sub_140992c60(((struct s_1400c1070_0 *)(sub_144f59270(a1))));
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        sub_141b3dfc0();
    }
    sub_140c53250(v7);
    if (!v10) {
        ((struct class_14651e490 *)((struct class_14651e490 *)v8))->vf35(255);
    }
    v56 = (void *)local_b0;
    if (v56 != NULL) {
        sub_141d24590(v56);
    }
    v57 = v2;
    do {
        v58 = (struct s_1402c5300_1 *)v57->f0x38_64;
        if (v58 != NULL) {
            sub_1450f0720(((struct s_1450f0720_0 *)(local_a0)), v58);
            v59 = ((struct s_141c54d80_46 *)(*(ptr_u *)&local_a0[16]));
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v61 = v59;
                for (;;) {
                    v62 = (struct s_141c54d80_47 *)v61->f0x98_64;
                    if (v62 != NULL) break;
                    v61 = (struct s_141c54d80_46 *)v61->f0x88_64;
                    if (v61 == NULL) {
                        v60 = 0;
                        goto L_b97;
                    }
                }
                v60 = v62->f0x80_64;
            }
        L_b97:
            v63 = *(uint64_u *)&local_a0[8];
            while (v63 != v60) {
                sub_144ff4fe0(((void *)(v63)), ((struct s_140cac2c0_32 *)(local_80)));
                v64 = *(uint16_u *)*(uint64_u *)&local_80[8];
                v65 = *(uint16_u *)*(uint64_u *)&local_80[16];
                if ((v64 | v65) != 0) {
                    v66 = *(ptr_u *)local_80;
                    v67 = v64;
                    v68 = v65;
                    do {
                        v69 = (uint16_t)v67 == 0;
                        v70 = ((struct s_141c54d80_48 *)(*(ptr_u *)(((char *)(v66)) + ((uint32_t)((uint64_t)(uint16_t)(v69 ? v68 : v67) * 9) << 4) + 8)));
                        while (v70 != NULL) {
                            v70->f0x42_8 = 0;
                            v70 = (struct s_141c54d80_48 *)v70->f0x20_64;
                        }
                        if (v69) {
                            v67 = 0;
                            v68 = *(uint16_u *)(((char *)(v66)) + ((uint32_t)((uint64_t)(uint16_t)v68 * 9) << 4) + 86);
                        } else {
                            v67 = *(uint16_u *)(((char *)(v66)) + ((uint32_t)((uint64_t)(uint16_t)v67 * 9) << 4) + 82);
                        }
                    } while (((uint16_t)v67 | (uint16_t)v68) != 0);
                }
                if (v59 == NULL) {
                    v63 = 0;
                    v59 = NULL;
                } else {
                    v71 = (struct s_141c54d80_46 *)v59->f0xa0_64;
                    if (v71 == NULL) {
                        v63 = 0;
                    } else {
                        v63 = v71->f0x80_64;
                        v59 = v71;
                    }
                }
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_a0)));
        }
        if (v57 == v2) {
            v72 = v2->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v72) == 0) {
                v73 = v72;
            } else if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v72))) + 336) & 0x40) != 0) {
                sub_145d0e1c0(((struct class_1462e6510 *)(v2)), 0, 0);
                v73 = v2->f0x9c_32;
            } else {
                v73 = v72;
            }
            v57 = (struct s_141c54d80_32 *)sub_144f99da0(v73);
        } else {
            v74 = v57->f0x9c_32;
            if (*(int8_t *)(((char *)(sub_1450ed6c0(v74))) + 336) > -1) {
                v75 = v74;
            } else {
                sub_14031ebd0(((struct class_1462e6510 *)(v57)), 0);
                v75 = v57->f0x9c_32;
            }
            v57 = (struct s_141c54d80_32 *)sub_144f99dc0(v75);
        }
    } while (v57 != NULL);
    v76 = v2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v76, v2->f0x9c_32, local_a0) != 0) {
        v77 = *(uint32_u *)local_a0;
        v78 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v76 << 3)) + 16) + ((uint64_t)(v77 >> 5) << 2);
        *(uint32_u *)v78 = *(uint32_u *)v78 | ((uint32_t)1 << ((uint8_t)v77 & 0x1f));
    }
    return;
}
