#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dfbe60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002d130.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/1400702e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14008e7c0.h"
#include "unsorted/140127220.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401e85d0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140312470.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a28500.h"
#include "unsorted/140d8aa30.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1410323c0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141564050.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/141672d50.h"
#include "unsorted/14176b3c0.h"
#include "unsorted/14197bf70.h"
#include "unsorted/141acaed0.h"
#include "unsorted/141af1b70.h"
#include "unsorted/141dfbd80.h"
#include "unsorted/141fa2250.h"
#include "unsorted/1424b7950.h"
#include "unsorted/142635730.h"
#include "unsorted/142d75890.h"
#include "unsorted/142f9fe60.h"
#include "unsorted/143030a30.h"
#include "unsorted/143030b20.h"
#include "unsorted/1430316f0.h"
#include "unsorted/143031830.h"
#include "unsorted/143031850.h"
#include "unsorted/1430527d0.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe4780.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451a3820.h"
#include "unsorted/145232c20.h"
#include "unsorted/14529f910.h"
#include "unsorted/14546d520.h"
#include "unsorted/145c37d40.h"
#include "unsorted/145cad850.h"

void sub_141dfbe60(struct s_141dfbe60_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141acaed0_3 *v1;
    uint32_t v2, v5, v13, v17, v18, v21, v25, v27, v28, v29, v36, v37, v38, v40, v41, v52, v54, v55, v56,
        v57, v58, v60, v62, v66, v68, v74;
    uint16_t v3;
    struct s_141dfbe60_32 *v4;
    uint8_t v6, v8, v16, v33, v73;
    bool v7, v48;
    struct class_1462b03e0 *v9;
    struct s_141dfbe60_33 *v10, *v14;
    uint64_t v11, v15, v23, v24, v31, v35, v39, v46, v47, v50, v59, v72, v75;
    struct s_142638fc0_0 *v12;
    struct class_1462b03e0 *v19;
    struct s_141dfbe60_34 *v20;
    struct s_141dfbe60_35 *v22;
    void *v26, *v32;
    struct s_141dfbe60_37 *v30;
    struct s_141dfbe60_36 *v34;
    struct s_1440b9150_0 *v42;
    struct s_141dfbe60_51 *v43;
    struct s_141dfbe60_38 *v44;
    struct s_141dfbe60_39 *v45;
    struct s_141dfbe60_40 *v49;
    struct s_141dfbe60_41 *v51;
    struct s_141dfbe60_52 *v53;
    struct s_141dfbe60_42 *v61;
    struct s_142d8f4c0_0 *v63;
    struct s_141dfbe60_45 *v64;
    uint128_t v65, v70;
    struct s_141dfbe60_46 *v67;
    struct s_141dfbe60_47 *v69;
    struct s_141dfbe60_48 *v71;
    struct s_141dfbe60_44 *v76;
    struct s_141dfbe60_50 *v77;
    uint8_t local_1c5;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1bc[4];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_194[12];
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];

    v1 = (struct s_141acaed0_3 *)a5;
    v2 = a3;
    v3 = a2;
    v4 = (struct s_141dfbe60_32 *)sub_144de6230(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x30_32;
    if (!(((uint32_t)28 >> (v5 & 0x1f)) & 1)) {
        return;
    }
    v6 = a1->f0x30_8;
    *(uint64_u *)&local_188[24] = a4;
    local_1c5 = v6;
    v7 = (uint8_t)v5 != 3;
    local_1b8 = v7 ? 0 : (uint64_t)v4;
    if (v7) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144da28f0(v4->f0x9c_32);
    }
    if (((uint8_t)a3 & 4) == 0) {
        if ((a1->f0xed_8 & 1) != 0) {
            v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(uint32_u *)local_1a0 = a3;
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(((struct s_1400016d0_33 *)(a1)), v4, 0, 0, 1);
            v9->vt->vf1(v9, local_128, 0);
            v2 = *(uint32_u *)local_1a0;
            class_146209880__dtor((struct class_146209880 *)local_128);
            if (v8 != 0) {
                v10 = (struct s_141dfbe60_33 *)a1->f0x20_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x60_64;
                }
                if (local_1c5 != 3) {
                    if (a1->f0x30_8 == 4) {
                        v12 = (struct s_142638fc0_0 *)local_1b8;
                        sub_142638fc0(v12, a1, v11);
                        sub_140312470(local_128, ((struct s_1400016d0_33 *)(a1)), v12, 0);
                        v13 = *(uint32_u *)local_128;
                        if (v13 == 0) {
                            v14 = (struct s_141dfbe60_33 *)a1->f0x20_64;
                            if (v14 == NULL) goto L_b16;
                            v15 = v14->f0x60_64;
                            *(uint64_u *)local_128 = v15;
                            if (v15 == 0) goto L_b16;
                        } else {
                            *(uint64_u *)local_128 = v13;
                        }
                        *(uint8_t *)local_188 = 0;
                        sub_140a28730(0x3c7ed8d, local_188, local_128, 0, 0);
                    }
                } else {
                    sub_142638fc0(((struct s_1400016d0_33 *)(local_1b8)), a1, v11);
                }
            }
        }
    }
L_b16:
    if (v7) {
        v16 = v5;
    } else {
        v17 = a1->f0x30_32;
        *(ptr_u *)local_1a0 = v1;
        if (((uint32_t)28 >> (v17 & 0x1f)) & 1) {
            v18 = (uint32_t)sub_1401e85d0(((struct s_1400016d0_33 *)(a1)));
            if (v18 != 0) {
                v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146232070 *)((struct class_146232070 *)local_128))->ctor(v4, 0, v18, ((uint64_t)(a1)));
                v19->vt->vf1(v19, local_128, 0);
                class_146209880__dtor((struct class_146209880 *)local_128);
            }
            v20 = (struct s_141dfbe60_34 *)sub_14546d520(((struct s_1400016d0_33 *)(a1)));
            local_1c0 = a2;
            local_1c4 = v5;
            if (v20 == NULL) {
                *(uint32_u *)local_1bc = 0;
            } else {
                v21 = v20->f0xc8_32;
                *(uint32_u *)local_1bc = ((uint64_t)(v21 >> 22) & 0xffffffffffffff00) | ((uint8_t)(v21 >> 22) & 1);
            }
            v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v23 = v22->f0x0_64;
            local_1b0 = v23;
            v24 = v22->f0x8_32;
            *(uint64_u *)local_1a8 = v24;
            v25 = a1->f0x9c_32;
            v26 = (void *)v22->f0x28_64;
            v27 = (uint32_t)(((uint64_t)v4 - v23) / v24) & 0x1ffff;
            v28 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v27 << 2));
            *(ptr_u *)&local_194[4] = v26;
            v29 = (v28 & 0xfffe0000) | v27;
            if ((uint8_t)sub_1451a3820(v25) == 0) {
                v30 = (struct s_141dfbe60_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), 34, 0, 1, 5);
                v3 = local_1c0;
                v16 = local_1c4;
                if (v30 != NULL) {
                    v31 = v30->f0x70_64;
                    v32 = (void *)(((uint64_t)v30 + 31) & 0xfffffffffffffff0);
                    if (v31 != 0) {
                        ((fn_t)v31)(v32);
                    }
                    if (v32 != NULL) {
                        v33 = *(uint32_u *)local_1bc;
                        *(uint32_u *)v32 = v29;
                        *(uint8_t *)(((char *)(v32)) + 4) = v33;
                        *(ptr_u *)(((char *)(v32)) + 8) = a1;
                    }
                    v30->f0x60_64 = (uint64_t)sub_1430316f0;
                    v30->f0x68_64 = (uint64_t)sub_143031830;
                    v30->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v34 = (struct s_141dfbe60_36 *)sub_140a0aa60(v25);
                if (v29 == 0x1ffff || ((v28 > 0x7ffffff) | ((~v28 & v22->f0x30_32) != 0)) != 0) {
                    v35 = 0;
                } else {
                    v35 = v27 * *(uint32_u *)local_1a8 + local_1b0;
                }
                v3 = local_1c0;
                v36 = v34->f0x2e8_32;
                if (v36 != 0x1ffff) {
                    v37 = v36 & 0x1ffff;
                    v38 = *(uint32_u *)(*(uint64_u *)&local_194[4] + ((uint64_t)v37 << 2));
                    if ((~v38 & v22->f0x30_32) != 0) {
                        v16 = local_1c4;
                        v39 = 0;
                    } else {
                        v16 = local_1c4;
                        if ((v38 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                            v39 = 0;
                        } else {
                            v39 = v37 * *(uint32_u *)local_1a8 + local_1b0;
                        }
                    }
                } else {
                    v16 = local_1c4;
                    v39 = 0;
                }
                if (v39 != v35) {
                    if (v35 == 0) {
                        v40 = 0x1ffff;
                    } else {
                        v41 = (uint32_t)((v35 - local_1b0) / *(uint64_u *)local_1a8) & 0x1ffff;
                        v40 = (*(uint32_u *)(*(uint64_u *)&local_194[4] + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                    }
                    v34->f0x2e8_32 = v40;
                }
                if (*(uint8_t *)local_1bc != 0) {
                    v34->f0x147_8 = v34->f0x147_8 | 4;
                    v34->f0x308_32 = *(uint32_u *)&g_149090078;
                }
            }
        } else {
            v16 = v5;
        }
        v42 = (struct s_1440b9150_0 *)sub_1450da490(v4->f0x9c_32);
        if (v42 != NULL) {
            sub_1440b9150(v42, a1);
        }
        v1 = ((struct s_1408d4c40_32 *)(*(ptr_u *)local_1a0));
        if ((v2 >> 10) & 1) {
            v43 = (struct s_141dfbe60_51 *)sub_145cad850(v4->f0x9c_32, ((void *)(a1->f0x30_8 == 4 ? (uint64_t)a1 : 0)), 1);
            if (v43 != NULL) {
                if ((uint8_t)sub_140d8aa30(v43, 0) == 0) {
                    sub_143059400(v43, 4, v4);
                    if ((v43->f0xd0_32 & 0x3c000) == 0x4000) {
                        sub_1424bc510(v4);
                    }
                }
            }
        }
    }
    v44 = (struct s_141dfbe60_38 *)sub_141564050(((struct s_1400016d0_33 *)(a1)));
    if (((uint8_t)((v2 & 0x20) >> 5) | (v44 == NULL)) == 0) {
        v45 = (struct s_141dfbe60_39 *)v44->f0x150_64;
        if (v45 != NULL) {
            v46 = v45->f0xb0_64;
            if (v46 != 0) {
                if ((uint8_t)sub_145c37d40(((struct s_1400016d0_33 *)(a1)), ((void *)(v46))) != 0) {
                    v47 = v44->f0x7f0_64;
                    if (!((v47 >> 44) & 1)) {
                        v44->f0x7f0_64 = v47 | 0x100000000000;
                        sub_143031850(((void *)(local_1b8)), a1, ((struct s_143031850_2 *)(v46)));
                        v47 = v44->f0x7f0_64;
                    }
                    if ((v47 >> 45) & 1) {
                        return;
                    }
                    v44->f0x7f0_64 = v47 | 0x200000000000;
                    sub_14099c860(((struct s_1400016d0_33 *)(a1)), 0);
                    return;
                }
            }
        }
    }
    v48 = v16 != 3;
    if (!v48) {
        if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
            v49 = (struct s_141dfbe60_40 *)sub_141314150(((struct s_1400016d0_33 *)(a1)));
            if (v49 != NULL && (v49->f0xc8_8 & 0x10) != 0) {
                sub_142fa66c0(a1);
            }
        }
    }
    v50 = *(uint64_u *)&local_188[24];
    if (((uint8_t)v2 & 0x10) == 0) {
        if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(a1)), 19) == 0) {
            v51 = (struct s_141dfbe60_41 *)sub_1450da490(a1->f0x9c_32);
            if (v51 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v51 = (struct s_141dfbe60_41 *)sub_1450da490(a1->f0x9c_32);
                if (v51 == NULL) goto L_b64;
            }
            v52 = v51->f0xe98_32;
            if (v52 != 0x1ffff) {
                v53 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v54 = v52 & 0xfffe0000;
                v55 = v52 & 0x1ffff;
                v56 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v55 << 2));
                v57 = ~v56 & v53->f0x30_32;
                v58 = v56 & 0x7fe0000;
                if ((v57 != 0 || v58 != v54) && ((v57 == 0) & (v58 == v54)) != 1) {
                    v59 = 0;
                } else {
                    v59 = v55 * v53->f0x8_32 + v53->f0x0_64;
                }
            } else {
                v59 = 0;
            }
            if (v59 == local_1b8) {
                v51->f0xa28_32 = *(uint32_u *)&g_14abbef40;
            } else {
                if (v48) {
                    v60 = 0x1ffff;
                } else {
                    v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v62 = (uint32_t)((local_1b8 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
                    v60 = (*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0xfffe0000) | v62;
                }
                v51->f0xe98_32 = v60;
                v51->f0xa28_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
L_b64:
    if (local_1c5 == 3) {
        v63 = (struct s_142d8f4c0_0 *)sub_1450f21c0(a1->f0x9c_32);
        if (v63 != NULL) {
            sub_142d8f4c0(v63, 0);
        }
    }
    if (v1 == NULL) {
        *(uint64_u *)local_128 = 0;
        sub_141032460(local_128, &a5, ((struct s_1400016d0_33 *)(sub_144fe4780(((struct s_1400016d0_33 *)(a1))))), a1);
        v1 = (struct s_141acaed0_3 *)a5;
    }
    *(uint128_t *)local_128 = 0;
    *(uint128_t *)local_188 = 0;
    sub_141acaed0(((struct s_1400016d0_33 *)(a1)), ((struct s_1400044d0_32 *)(local_128)), local_188, v1, v50, v2);
    sub_14176b3c0(a1, v4, v3);
    if (((uint8_t)v2 & 1) != 0 && !v48) {
        sub_141af1b70(*(uint64_u *)(sub_144fa1860(v4->f0x9c_32) + 8), (__clobbered_rdx & 0xffffffffffffff00) | 2);
    }
    if ((((((uint8_t)v2 & 2) == 0) | (uint8_t)v3) & 1) == 0) {
        v64 = (struct s_141dfbe60_45 *)sub_1450bb780(a1->f0x9c_32);
        if (v64 != NULL) {
            if (v64->f0x8_64 >= 16) {
                v65 = *(uint128_t *)local_128;
                local_138 = *(uint128_t *)local_188;
                local_148 = v65;
                sub_145232c20(v64, &local_148, &local_138);
                if (a1->f0x30_8 == 3) {
                    v66 = a1->f0x9c_32;
                    v67 = (struct s_141dfbe60_46 *)sub_1450f21c0(v66);
                    if (v67 == NULL || (v67->f0x4ac_32 & 0xf) != 4) {
                        v68 = v66;
                    } else {
                        v69 = (struct s_141dfbe60_47 *)v67->f0x28_64;
                        if (v69 == NULL || v69->f0x156_8 != 1) {
                            v68 = v66;
                        } else {
                            v70 = *(uint128_t *)local_128;
                            local_158 = *(uint128_t *)local_188;
                            local_168 = v70;
                            sub_14197bf70(v69, &local_168, &local_158);
                            v68 = a1->f0x9c_32;
                        }
                    }
                    v71 = (struct s_141dfbe60_48 *)sub_144e63d10(v68);
                    if (v71 != NULL) {
                        *(uint128_t *)(((char *)((void *)v71)) + 1568) = *(uint128_t *)local_128;
                        if ((int8_t)v71->f0x234_8 <= -1) {
                            v72 = v71->f0x8_64 & 0xfffffffffffffff0;
                            v73 = *(uint8_t *)(v72 + 48);
                            if ((uint8_t)sub_144dd12a0(v73, *(uint32_u *)(v72 + 156), local_194) != 0) {
                                v74 = *(uint32_u *)local_194;
                                v75 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v73 << 3)) + 16) + ((uint64_t)(v74 >> 5) << 2);
                                *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v74 & 0x1f));
                            }
                        }
                        *(uint128_t *)(((char *)((void *)v71)) + 1584) = *(uint128_t *)local_188;
                    }
                }
            }
        }
    } else if ((v2 >> 9) & 1) {
        v76 = (struct s_141dfbe60_44 *)sub_1450bb780(a1->f0x9c_32);
        if (v76 != NULL) {
            sub_1415a7a10(v76->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    }
    if ((a1->f0x31_8 & 2) == 0) {
        VCALL(a1, 40)(a1, 0, 0, 0);
    }
    if (v4->f0x30_8 != 2 || a1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144e72540(a1->f0x9c_32) != 0) {
        return;
    }
    v77 = (struct s_141dfbe60_50 *)sub_144f3f020(v4->f0x9c_32);
    if (v77 != NULL) {
        if (v77->f0x134_8 != 1) {
            sub_143030b20(v4);
        } else {
            sub_143030a30(v4);
        }
    }
    return;
}
