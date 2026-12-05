#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e47110.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140076200.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/14016a100.h"
#include "unsorted/14017df60.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403131c0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"
#include "unsorted/140456d50.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140651480.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408dcc90.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140c29de0.h"
#include "unsorted/140c29e20.h"
#include "unsorted/140c38830.h"
#include "unsorted/140d1c240.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/1410a6c40.h"
#include "unsorted/14112d920.h"
#include "unsorted/1413a8250.h"
#include "unsorted/141401460.h"
#include "unsorted/14150b400.h"
#include "unsorted/14170f350.h"
#include "unsorted/1417921c0.h"
#include "unsorted/14197f9d0.h"
#include "unsorted/1419f9f80.h"
#include "unsorted/141ae3450.h"
#include "unsorted/141b77b50.h"
#include "unsorted/141bfc6f0.h"
#include "unsorted/142264170.h"
#include "unsorted/1426d7ba0.h"
#include "unsorted/1432eeb00.h"
#include "unsorted/1433a8200.h"
#include "unsorted/144641f30.h"
#include "unsorted/14469d240.h"
#include "unsorted/14469d270.h"
#include "unsorted/14469d390.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145097680.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452f7180.h"
#include "unsorted/1457e6290.h"
#include "unsorted/1457e63d0.h"
#include "unsorted/145a43200.h"
#include "unsorted/145c49ef0.h"
#include "unsorted/145c49f40.h"
#include "unsorted/145e6bc00.h"
#include "unsorted/145e6bfb0.h"
#include "unsorted/145ef4140.h"

void class_146335a90::vf6(uint64_t a2, struct s_140057c80_38 *a3)
{
    uint32_t v1, v10;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_141e47110_32 *v6;
    struct s_141e47110_33 *v7;
    struct s_141e47110_34 *v8;
    struct s_141e47110_35 *v9;
    struct s_1414029f0_0 *v11;
    struct s_145c49ef0_2 *v12;
    uint64_t local_a8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((char *)((void *)a3)) + v2;
        v4 = *(uint64_u *)(((char *)(v3)) + 88);
        v5 = v4 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v3)) + 144) & 1) != 0 ? v4 : (uint64_t)&g_14a9b1b90);
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)(v5 + 5616)) == 0 || (*(uint8_t *)(v5 + 1712) & 2) == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_141e47110_32 *)(v5 + 64);
        }
        if ((v6->f0x80_8 & 0x20) == 0) goto continue_b7;
        v7 = (struct s_141e47110_33 *)v6->f0x48_64;
        if (v7 == NULL) goto continue_b7;
        v8 = (struct s_141e47110_34 *)sub_144da10f0(v7->f0x9c_32);
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_141e47110_35 *)sub_141710040(((struct s_14019bd30_0 *)(v8->f0x650_64)));
        if (v9 == NULL) goto continue_b7;
        local_a8 = (uint64_t)v7;
        local_78 = 0;
        local_88 = 0;
        local_9c = 0xbf800000;
        sub_145c49f40(v6, &local_78, ((struct s_14001b020_1 *)(&local_88)), &local_9c);
        v10 = local_9c;
        local_98 = local_88;
        local_68 = local_78;
        sub_141e47340(v9, v6, ((struct s_141e47340_2 *)(sub_141e47300(((struct s_1409a15b0_0 *)(v9->f0x5f0_64))))), ((struct s_141e47340_3 *)(v5 + 1376)), ((uint64_t)(&local_68)), ((uint64_t)(&local_98)), v10, 0xffffffff00000000);
        v11 = (struct s_1414029f0_0 *)v6->f0x228_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_144e52860(*(uint32_u *)(local_a8 + 156)) != 0 && (v6->f0x161_8 & 1) != 0) {
                sub_1414029f0(v11, 47, ((struct s_1400016d0_33 *)(local_a8)));
                v11 = (struct s_1414029f0_0 *)v6->f0x228_64;
            }
        }
        v12 = (struct s_145c49ef0_2 *)sub_141e47300(((struct s_1409a15b0_0 *)(v9->f0x5f0_64)));
        sub_145c49ef0(((struct s_1400016d0_33 *)(v6->f0x48_64)), v11, v12);
    continue_b7:
        v2 = v2 + 120;
    } while ((uint64_t)v1 * 120 != v2);
    return;
}

uint64_t sub_141e47300(struct s_141e47300_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x640_8 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x648_32;
    }
    if (a1->f0x660_8 != 0) {
        v1 = a1->f0x664_32;
    }
    if ((uint32_t)v1 != 0) {
        return ((uint64_t)(sub_1417921c0(((struct s_1417921c0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 80))), v1)));
    }
    return 0;
}

void sub_141e47340(struct s_141e47340_0 *a1, struct s_141e47340_1 *a2, struct s_141e47340_2 *a3, struct s_141e47340_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_141e47340_32 *v1;
    struct s_141e47340_33 *v2;
    struct s_141e47340_34 *v3;
    struct s_141e47340_35 *v4;
    uint64_t v5, v12, v14, v17, v20, v21, v22, v25, v26, v34, v35, v41, v42, v48, v52, v53, v61, v62,
        v63, v72, v73, v74, v96, v100, v113, v114, v116;
    void *v6, *v10, *v15, *v101, *v107, *v108, *v110, *v120, *v121;
    struct s_141e47340_38 *v7;
    struct s_141e47340_52 *v8;
    struct s_141e47340_53 *v9;
    uint32_t v11, v19, v23, v55, v58, v59, v60, v66, v67, v70, v77, v78, v81, v102, v103, v106, v112;
    struct s_141e47340_55 *v13;
    struct s_141e47340_56 *v16;
    uint8_t v18, v56, v97, v104, v126;
    struct class_1466228f0 *v24;
    struct s_141e47340_39 *v27;
    struct s_141e47340_40 *v28;
    struct s_141e47340_41 *v29;
    uint16_t v30, v38, v45, v68, v79;
    struct class_14651c7e0 *v31;
    uint128_t v32, v33, v83, v84, v85, v86, v89, v91, v92, v93, v94, v95, v119, v122;
    struct s_141e47340_42 *v36;
    struct s_141e47340_44 *v37, *v39;
    struct class_14651c7e0 *v40;
    struct s_141e47340_45 *v43;
    struct s_141e47340_47 *v44, *v46;
    struct class_14651c7e0 *v47;
    struct s_141e47340_48 *v49;
    struct s_141e47340_49 *v50;
    float v51, v87, v88, v90, v118;
    struct s_141e47340_50 *v54;
    struct s_141e47340_51 *v57;
    struct s_141e47340_57 *v64;
    struct s_141e47340_59 *v65, *v69;
    struct class_14651c7e0 *v71;
    struct s_141e47340_60 *v75;
    struct s_141e47340_62 *v76, *v80;
    struct class_14651c7e0 *v82;
    struct s_141e47340_63 *v98;
    struct s_141e47340_64 *v99;
    struct s_141e47340_65 *v105;
    struct s_141e47340_66 *v109;
    struct s_141e47340_67 *v111, *v123;
    struct s_141e47340_70 *v115;
    struct s_141e47340_68 *v117;
    struct s_141e47340_36 *v124;
    struct s_141e47340_37 *v125;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_164;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[80];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141e47340_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xa99_8 & 8) != 0) {
        return;
    }
    v2 = (struct s_141e47340_33 *)a2->f0x228_64;
    if (a3 == NULL) {
        if (v2 == NULL) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
    } else {
        if ((a1->f0xa98_8 & 0x20) == 0) {
            v3 = (struct s_141e47340_34 *)a1->f0x128_64;
            if (v3 != NULL && (v3->f0xb8_8 & 2) != 0) {
                sub_14464a1e0(a1, v1, v2, a4);
            }
        }
        v4 = (struct s_141e47340_35 *)a3->f0x18_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
                sub_14112d920(v4->f0x18_32, v4->f0x1c_32, 0);
            }
        }
        if (v2 == NULL) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
        if ((uint8_t)sub_140d1c240(v1, ((struct s_1400b2cf0_1 *)(sub_1452f7180(a2->f0x194_32))), ((struct s_1400519f0_0 *)(v2))) != 0) {
            v5 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
            if (v5 != 0) {
                v6 = (void *)sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0);
                if (v6 != NULL) {
                    v7 = (struct s_141e47340_38 *)sub_1406c11e0(v6);
                    if (v7 != NULL) {
                        if ((a3->f0x50_32 & 0x40000000) == 0) {
                            v8 = (struct s_141e47340_52 *)v7->f0x28_64;
                            if (v8 != NULL) {
                                v9 = (struct s_141e47340_53 *)v8->f0x28_64;
                                if (v9 != NULL) {
                                    v10 = (void *)v9->f0x10_64;
                                    if (*(int8_t *)(((char *)(v10)) + 849) >= 0) {
                                        if ((*(uint8_t *)(((char *)(v10)) + 847) & 0x20) == 0) {
                                            v11 = v2->f0x9c_32;
                                            if ((uint8_t)sub_140c38c60(v11) == 0) {
                                                v12 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 0x2002a, 0, 1, 5);
                                                *(uint64_u *)local_170 = v12;
                                                if (v12 != 0) {
                                                    v13 = ((struct s_141e47340_55 *)(*(ptr_u *)local_170));
                                                    v14 = v13->f0x70_64;
                                                    v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                                                    if (v14 != 0) {
                                                        ((fn_t)v14)(v15);
                                                    }
                                                    if (v15 != NULL) {
                                                        *(ptr_u *)(((char *)(v15)) + 8) = v2;
                                                    }
                                                    v16 = ((struct s_141e47340_56 *)(*(ptr_u *)local_170));
                                                    v16->f0x60_64 = (uint64_t)sub_14469d240;
                                                    v16->f0x68_64 = (uint64_t)sub_1408d04c0;
                                                    v16->f0x70_64 = (uint64_t)sub_140004380;
                                                }
                                            } else {
                                                v17 = ((uint64_t)(((char *)(sub_144eda700(v11))) + 19));
                                                *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v7 = NULL;
                }
            } else {
                v7 = NULL;
            }
            v18 = a4->f0x8_8;
            v19 = a3->f0x4c_32;
            local_150 = (uint64_t)v7;
            *(uint8_t *)local_170 = v18;
            if (v19 != 0) {
                sub_14016a100(((struct s_14016a100_0 *)(local_148)), v2, v19);
                v20 = *(uint64_u *)local_148;
                v21 = v20 & 0xffff000000000000;
                v22 = v20 & 0xffffffff00000000;
            } else {
                v21 = 0xffff000000000000;
                v20 = 0;
                v22 = 0xffff00000000;
            }
            if ((*(uint8_t *)local_170 & 0xc) != 0) {
                v23 = a3->f0x50_32;
                if ((((v23 & 0x1000020) == 0) | !((v23 >> 14) & 1)) == 0) {
                    v24 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                    local_158 = (uint16_t)v20;
                    *(uint64_u *)local_160 = v21 >> 48;
                    local_164 = (uint32_t)v20 >> 16;
                    v25 = v24->f0x28_64 + ((uint32_t)(uint16_t)v20 << 4);
                    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v20 >> 16)) {
                        v26 = 0;
                    } else {
                        v27 = ((struct s_141e47340_39 *)(*(ptr_u *)v25));
                        if (v27 == NULL) {
                            v26 = 0;
                        } else {
                            v28 = (struct s_141e47340_40 *)v27->f0x8_64;
                            local_178 = v21;
                            v29 = (struct s_141e47340_41 *)v28->f0x20_64;
                            if (v29 != NULL) {
                                if ((uint16_t)(v22 >> 32) != 0xfffe) {
                                    if (v29->f0x10_8 == 6) {
                                        v30 = (uint16_t)sub_1403dc2f0(v27, (uint16_t)(uint32_t)(v22 >> 32));
                                        if (v30 == 0xffff) {
                                            v21 = local_178;
                                            v26 = 0;
                                            goto L_b36;
                                        }
                                        if (v30 >= v29->f0x9a_16) {
                                            v21 = local_178;
                                            v26 = 0;
                                            goto L_b36;
                                        }
                                        v29 = ((struct s_141e47340_41 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v30 << 3))));
                                        if (v29 == NULL) {
                                            v21 = local_178;
                                            v26 = 0;
                                            goto L_b36;
                                        }
                                    }
                                }
                                v21 = local_178;
                                VCALL(v29, 9)(v29, v21 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0, v21,   &v26);
                            } else {
                                v21 = local_178;
                                v26 = 0;
                            }
                        }
                    }
                L_b36:
                    v31 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if ((uint8_t)v31->vt->vf13(v31, v26, 0x9f385242)   != 0) {
                        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        local_178 = v21;
                        sub_144dc3790(&local_a8, local_148);
                        v32 = *(uint128_t *)local_148;
                        local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_b8, local_148);
                        if (local_150 != 0) {
                            if ((a3->f0x52_8 & 2) == 0) {
                                v33 = *(uint128_t *)local_148;
                                v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_158 << 4);
                                if (*(uint16_u *)(v34 + 8) != (uint16_t)local_164) {
                                    v35 = 0;
                                } else {
                                    v36 = ((struct s_141e47340_42 *)(*(ptr_u *)v34));
                                    if (v36 == NULL) {
                                        v35 = 0;
                                    } else {
                                        v37 = ((struct s_141e47340_44 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                                        if (v37 != NULL) {
                                            if ((uint16_t)(v22 >> 32) == 0xfffe) {
                                                VCALL(v37, 9)(v37, local_178 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0,   &v35);
                                            } else if (v37->f0x10_8 != 6) {
                                                VCALL(v37, 9)(v37, local_178 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0,   &v35);
                                            } else {
                                                v38 = (uint16_t)sub_1403dc2f0(v36, (uint16_t)(uint32_t)(v22 >> 32));
                                                if (v38 == 0xffff) {
                                                    v35 = 0;
                                                } else if (v38 >= v37->f0x9a_16) {
                                                    v35 = 0;
                                                } else {
                                                    v39 = ((struct s_141e47340_44 *)(*(ptr_u *)(v37->f0x70_64 + ((uint64_t)v38 << 3))));
                                                    if (v39 == NULL) {
                                                        v35 = 0;
                                                    } else {
                                                        VCALL(v39, 9)(v39, local_178 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0,   &v35);
                                                    }
                                                }
                                            }
                                        } else {
                                            v35 = 0;
                                        }
                                    }
                                }
                                v40 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                if ((uint8_t)v40->vt->vf13(v40, v35, 0x9f385242)   != 0) {
                                    v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_158 << 4);
                                    if (*(uint16_u *)(v41 + 8) != (uint16_t)local_164) {
                                        v42 = 0;
                                    } else {
                                        v43 = ((struct s_141e47340_45 *)(*(ptr_u *)v41));
                                        if (v43 == NULL) {
                                            v42 = 0;
                                        } else {
                                            v44 = ((struct s_140443a80_39 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                                            if (v44 != NULL) {
                                                if ((uint16_t)(v22 >> 32) == 0xfffe) {
                                                    VCALL(v44, 9)(v44, local_178 == 0xffff000000000000 ? 0 : (uint32_t)*(uint64_u *)local_160,   &v42);
                                                } else if (v44->f0x10_8 != 6) {
                                                    VCALL(v44, 9)(v44, local_178 == 0xffff000000000000 ? 0 : (uint32_t)*(uint64_u *)local_160,   &v42);
                                                } else {
                                                    v45 = (uint16_t)sub_1403dc2f0(v43, (uint16_t)(uint32_t)(v22 >> 32));
                                                    if (v45 == 0xffff) {
                                                        v42 = 0;
                                                    } else if (v45 >= v44->f0x9a_16) {
                                                        v42 = 0;
                                                    } else {
                                                        v46 = ((struct s_140443a80_39 *)(*(ptr_u *)(v44->f0x70_64 + ((uint64_t)v45 << 3))));
                                                        if (v46 == NULL) {
                                                            v42 = 0;
                                                        } else {
                                                            VCALL(v46, 9)(v46, local_178 == 0xffff000000000000 ? 0 : (uint32_t)*(uint64_u *)local_160,   &v42);
                                                        }
                                                    }
                                                }
                                            } else {
                                                v42 = 0;
                                            }
                                        }
                                    }
                                    v47 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v48 = v47->vt->vf13(v47, v42, 0xf534a97e);
                                    v49 = (struct s_141e47340_48 *)local_150;
                                    if ((uint8_t)v48 == 0) {
                                        v50 = (struct s_141e47340_49 *)v49->f0x18_64;
                                        if (v50 != NULL) {
                                            if ((uint8_t)sub_14150b430(((struct s_14150b430_0 *)(v50->f0x30_64))) == 0) {
                                                v51 = as_f32((uint32_t)sub_1432eeb00(((struct s_1432eeb00_0 *)(v50->f0x68_64))));
                                                if (!(v51 > 0.0f)) goto L_b90;
                                                if (v51 != 1.0f) {
                                                    v52 = *(uint64_u *)&g_146df5b88;
                                                    v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
                                                    *(uint64_u *)&g_146df5b88 = v53;
                                                    if (!(v51 > (float)(int32_t)((uint32_t)v53 & 0x7fff) * 3.051851e-5f)) goto L_b90;
                                                }
                                            }
                                            sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_148)));
                                            v54 = ((struct s_14033f050_42 *)(*(ptr_u *)&g_14abb6918));
                                            v55 = (uint32_t)(((uint64_t)v1 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)&local_148[4] = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                                            v56 = v1->f0x30_8;
                                            v57 = ((struct s_141e47340_51 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3))));
                                            v58 = (uint32_t)(((uint64_t)v1 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)&local_148[8] = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
                                            local_78 = v_fsub32x4(v33, v32);
                                            sub_1426e0180(v2, &local_78, 1.0f, local_148);
                                            sub_1433a8e00(((void *)(*(uint64_u *)&g_14ab56d88)), ((struct s_141adbd10_1 *)(local_148)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b90:
            v59 = a7;
            v60 = a3->f0x50_32;
            if (((uint8_t)v60 & 1) == 0) {
                if ((v60 >> 27) & 1) goto L_b103;
                v61 = a2->f0x1c8_64;
                v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v61 << 4);
                if (*(uint16_u *)(v62 + 8) != (uint16_t)(v61 >> 16)) {
                    v63 = 0;
                } else {
                    v64 = ((struct s_141e47340_57 *)(*(ptr_u *)v62));
                    if (v64 == NULL) {
                        v63 = 0;
                    } else {
                        v65 = ((struct s_141e47340_59 *)(*(ptr_u *)(v64->f0x8_64 + 32)));
                        if (v65 != NULL) {
                            if ((uint16_t)(v61 >> 32) == 0xfffe) {
                                v66 = v61 >> 48;
                                VCALL(v65, 9)(v65, v66 != 0xffff ? v66 : 0,   &v63);
                            } else if (v65->f0x10_8 != 6) {
                                v67 = v61 >> 48;
                                VCALL(v65, 9)(v65, v67 != 0xffff ? v67 : 0,   &v63);
                            } else {
                                v68 = (uint16_t)sub_1403dc2f0(v64, v61 >> 32);
                                if (v68 == 0xffff) {
                                    v63 = 0;
                                } else if (v68 >= v65->f0x9a_16) {
                                    v63 = 0;
                                } else {
                                    v69 = ((struct s_141e47340_59 *)(*(ptr_u *)(v65->f0x70_64 + ((uint64_t)v68 << 3))));
                                    if (v69 == NULL) {
                                        v63 = 0;
                                    } else {
                                        v70 = v61 >> 48;
                                        VCALL(v69, 9)(v69, v70 != 0xffff ? v70 : 0,   &v63);
                                    }
                                }
                            }
                        } else {
                            v63 = 0;
                        }
                    }
                }
                v71 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if ((uint8_t)v71->vt->vf13(v71, v63, 0x9f385242)   == 0) goto L_b103;
                v72 = a2->f0x1c8_64;
                v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
                if (*(uint16_u *)(v73 + 8) != (uint16_t)(v72 >> 16)) {
                    v74 = 0;
                } else {
                    v75 = ((struct s_141e47340_60 *)(*(ptr_u *)v73));
                    if (v75 == NULL) {
                        v74 = 0;
                    } else {
                        v76 = ((struct s_141e47340_62 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                        if (v76 != NULL) {
                            if ((uint16_t)(v72 >> 32) == 0xfffe) {
                                v77 = v72 >> 48;
                                VCALL(v76, 9)(v76, v77 != 0xffff ? v77 : 0,   &v74);
                            } else if (v76->f0x10_8 != 6) {
                                v78 = v72 >> 48;
                                VCALL(v76, 9)(v76, v78 != 0xffff ? v78 : 0,   &v74);
                            } else {
                                v79 = (uint16_t)sub_1403dc2f0(v75, v72 >> 32);
                                if (v79 == 0xffff) {
                                    v74 = 0;
                                } else if (v79 >= v76->f0x9a_16) {
                                    v74 = 0;
                                } else {
                                    v80 = ((struct s_141e47340_62 *)(*(ptr_u *)(v76->f0x70_64 + ((uint64_t)v79 << 3))));
                                    if (v80 == NULL) {
                                        v74 = 0;
                                    } else {
                                        v81 = v72 >> 48;
                                        VCALL(v80, 9)(v80, v81 != 0xffff ? v81 : 0,   &v74);
                                    }
                                }
                            }
                        } else {
                            v74 = 0;
                        }
                    }
                }
                v82 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if ((uint8_t)v82->vt->vf13(v82, v74, 0xf534a97e)   != 0) goto L_b103;
            }
            v83 = v_fmul32x4(v_shuffle32x4((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0), *(uint128_u *)a6);
            *(ptr_u *)local_d8 = local_148;
            *(ptr_u *)&local_d8[8] = (void *)sub_14469d270;
            *(ptr_u *)local_148 = v2;
            *(ptr_u *)&local_d8[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_148[8] = v1;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            v84 = v_shuffle32x4(v83, 0, 0, 1, 6, 3);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
            v88 = as_f32(rsqrtss(as_u32(v87)));
            v89 = v_shuffle64x2(v83, v83, 1, 2);
            v90 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v87) & as_u32(f32_fma(f32_fma(v88 * v88 * v87, -0.5f, 0.5f), v88, v88) * v87));
            v91 = (uint128_t)as_u32(f32_min_x86(7.0f, v90) * as_f32((uint32_t)-(int32_t)(v90 != 0.0f) & as_u32(1.0f / v90)));
            v92 = v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v84);
            v93 = v_shuffle32x4(insert128(v92, (uint64_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < 3.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40800000, as_u32(f32_min_x86(4.0f, as_f32((uint32_t)v89))), 0, 32)), 64, 64), v92, 0, 1, 2, 4);
            v94 = v_fmul32x4(v93, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
            v95 = v_fmul32x4(v93, 0x3e4ccccd);
            *(uint128_t *)&local_148[16] = v94;
            *(uint128_t *)&local_148[32] = v_fmuladd32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v95, v95, 2, 0, 5, 7));
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        L_b103:
            v96 = a8;
            v97 = (a2->f0x230_8 & 2) | (*(uint8_t *)local_170 & 0xc);
            if ((a3->f0x53_8 & 0x10) != 0 && v97 != 0) {
                v98 = (struct s_141e47340_63 *)v2->f0x20_64;
                if (((v98 == NULL) | ((uint8_t)sub_144e72530(v2->f0x9c_32) ^ 1)) == 0 && v98->f0x1c8_32 == 0) {
                    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_148)));
                    v99 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v100 = v99->f0x8_32;
                    v101 = (void *)v99->f0x28_64;
                    v102 = (uint32_t)(((uint64_t)v2 - v99->f0x0_64) / v100) & 0x1ffff;
                    *(uint32_u *)local_148 = (*(uint32_u *)(((char *)(v101)) + ((uint64_t)v102 << 2)) & 0xfffe0000) | v102;
                    v103 = (uint32_t)(((uint64_t)v1 - v99->f0x0_64) / v100) & 0x1ffff;
                    *(uint32_u *)&local_148[4] = (*(uint32_u *)(((char *)(v101)) + ((uint64_t)v103 << 2)) & 0xfffe0000) | v103;
                    v104 = v1->f0x30_8;
                    v105 = ((struct s_141e47340_65 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v104 << 3))));
                    v106 = (uint32_t)(((uint64_t)v1 - v105->f0x0_64) / v105->f0x8_32) & 0x1ffff;
                    v107 = (void *)a5;
                    *(uint32_u *)&local_148[8] = (((uint32_t)v104 & 0x1f) << 17) | v106 | ((*(uint32_u *)(v105->f0x28_64 + ((uint64_t)v106 << 2)) << 5) & 0xffc00000);
                    v108 = (void *)a6;
                    *(uint128_t *)&local_148[64] = *(uint128_t *)v107;
                    *(uint128_t *)&local_148[48] = *(uint128_t *)v108;
                    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
                    sub_141b77b50(local_148, 23);
                    sub_1433a8e00(((void *)(*(uint64_u *)&g_14ab56d88)), ((struct s_141adbd10_1 *)(local_148)));
                }
            }
            sub_145e6bc00(a1->f0x220_32, a1->f0x270_8, v1, a3);
            if ((uint32_t)v96 != 0) {
                v109 = (struct s_141e47340_66 *)sub_1450f21c0(v2->f0x9c_32);
                if (v109 != NULL && (v109->f0x4ac_32 & 0xf) == 3) {
                    v110 = (void *)a5;
                    local_88 = v_fmul32x4(v_shuffle32x4((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0), *(uint128_u *)a6);
                    local_98 = *(uint128_t *)v110;
                    sub_141ae3450(v96, &local_98, &local_88);
                }
            }
            if ((*(uint8_t *)local_170 & 0xc) != 0 || (a4->f0x8_8 & 0x30) != 0) {
                sub_14464da30(((void *)(a1->f0x10_64)), 0);
                a1->f0xa99_8 = a1->f0xa99_8 | 4;
                v111 = (struct s_141e47340_67 *)a1->f0x5f0_64;
                v112 = v1->f0x9c_32;
                if (v111 != NULL) {
                    if ((uint8_t)sub_145a432a0(*(uint32_u *)(v111->f0x418_64 + 188), v112, v2->f0x9c_32) == 0) {
                        v113 = v112;
                    } else {
                        sub_140c29de0(local_148, v112);
                        v114 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_148)));
                        if (v114 == 0) {
                            v113 = v112;
                        } else {
                            v115 = ((struct s_141e47340_70 *)(*(ptr_u *)v114));
                            if (v115 == NULL) {
                                v113 = v112;
                            } else if (v115->f0x173_8 != 1) {
                                v113 = v112;
                            } else {
                                v111->f0x3e_8 = v111->f0x3e_8 | 0x10;
                                *(uint32_u *)(a1->f0x5f0_64 + 168) = 0;
                                v113 = v1->f0x9c_32;
                            }
                        }
                    }
                } else {
                    v113 = v112;
                }
                sub_140c29de0(local_148, v113);
                v116 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_148)));
                if (v116 != 0) {
                    v117 = ((struct s_141e47340_68 *)(*(ptr_u *)v116));
                    if (v117 != NULL) {
                        v118 = v117->f0x44_f32;
                        if (v118 > 0.0f) {
                            sub_1457e63d0(v1, v118, 0);
                        }
                    }
                }
            }
            if (*(uint8_t *)&g_14a9b1204 != 1) {
                v119 = *(uint128_t *)a5;
                *(uint128_t *)local_148 = *(uint128_t *)a6;
                *(uint128_t *)local_d8 = v119;
                sub_145e6bfb0(a1, v2->f0x9c_32, local_d8, local_148, v59);
            } else {
                v120 = (void *)a5;
                *(ptr_u *)local_148 = a1;
                *(ptr_u *)&local_148[8] = v2;
                v121 = (void *)a6;
                *(uint128_t *)&local_148[16] = *(uint128_t *)v120;
                v122 = *(uint128_t *)v121;
                *(ptr_u *)local_d8 = local_148;
                *(ptr_u *)&local_d8[8] = (void *)sub_14469d390;
                *(ptr_u *)&local_d8[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                *(uint128_t *)&local_148[32] = v122;
                *(uint32_u *)&local_148[48] = v59;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
            }
            if ((uint8_t)sub_141402f80(a2->f0xf0_32) == 0) {
                sub_140dd3000(v2->f0x9c_32, 55);
            }
            if (a4->f0x30_f32 > 0.0f) {
                v123 = (struct s_141e47340_67 *)a1->f0x5f0_64;
                if (v123 != NULL && (*(uint8_t *)(v123->f0x418_64 + 180) & 4) == 0) {
                    sub_1457e6290(v2, *(uint32_u *)&g_149e3f754);
                }
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_145ef4140(a2->f0x230_8, a4->f0x8_8) == 0) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
        sub_1414029f0(v2, 117, v1);
        if ((uint8_t)sub_1419fa280(v1, v2, 1, 1) == 0) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
        v124 = (struct s_141e47340_36 *)sub_144da10f0(v2->f0x9c_32);
        if (v124 != NULL) {
            v125 = (struct s_141e47340_37 *)sub_141710040(((struct s_14019bd30_0 *)(v124->f0x650_64)));
            if (v125 != NULL) {
                v126 = v125->f0x450_8;
                if ((v126 & 8) == 0) {
                    v125->f0x450_8 = v126 | 8;
                }
            }
        }
    }
    a1->f0xa99_8 = a1->f0xa99_8 | 8;
    return;
}
