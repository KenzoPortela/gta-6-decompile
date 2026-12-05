#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf01f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032520.h"
#include "unsorted/14003abe0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140091b20.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140100770.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14055ffb0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140d60ac0.h"
#include "unsorted/140d8bf10.h"
#include "unsorted/140d8c280.h"
#include "unsorted/140f345e0.h"
#include "unsorted/14113f620.h"
#include "unsorted/1412b7e30.h"
#include "unsorted/14131de70.h"
#include "unsorted/1414498a0.h"
#include "unsorted/1414a7ef0.h"
#include "unsorted/141894ba0.h"
#include "unsorted/1419864d0.h"
#include "unsorted/141a15b40.h"
#include "unsorted/141a15bc0.h"
#include "unsorted/142635730.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f7c510.h"
#include "unsorted/144fb43e0.h"
#include "unsorted/145088850.h"
#include "unsorted/1451181c0.h"
#include "unsorted/145250ed0.h"
#include "unsorted/145268610.h"
#include "unsorted/1452f7180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458dabb0.h"

int32_t sub_141bf01f0(struct s_141bf01f0_0 *a1, struct s_141bf01f0_1 *a2, struct s_141bf03d0_3 *a3, uint32_t a4)
{
    struct s_141bf01f0_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v15, v18, v19;
    int32_t v4;
    uint8_t v5, v6;
    uint64_t v10, v14, v16, v17;
    uint16_t v11, v12;
    struct s_141bf01f0_33 *v13;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint32_t local_78;
    uint32_t local_70;

    v1 = (struct s_141bf01f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = v1->f0x640_32;
        if (a2 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = a2->f0x9c_32;
            v6 = (uint8_t)sub_144da28f0(v7);
            v5 = (uint8_t)sub_144e72580(v7);
        }
        if (v4 < 1) {
            v2 = 0;
            v1->f0x65c_8 = v2;
            return v2;
        }
        v8 = a4;
        v9 = 0;
        v10 = (uint32_t)v4;
        do {
            v11 = v1->f0x94_16;
            if (v11 == 0) {
                v12 = v11;
                goto continue_b10;
            }
            if (v3 - v1->f0x80_32 < v8) {
                v12 = v11;
                goto continue_b10;
            }
            v13 = (struct s_141bf01f0_33 *)v1->f0x8_64;
            if (v13 == NULL) {
                v14 = a1->f0x18_64;
                local_b8 = 0;
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_a8 = 0;
                local_98 = v5;
                local_b0 = v3;
                local_a0 = v6;
            } else {
                v15 = v13->f0x9c_32;
                v16 = sub_144e72580(v15);
                v17 = sub_144da28f0(v15);
                v14 = a1->f0x18_64;
                local_90 = v17;
                local_70 = 0;
                local_78 = 0;
                local_88 = v16;
                local_a8 = 0;
                local_b8 = (uint64_t)v13;
                local_80 = 0;
                local_98 = v5;
                local_b0 = v3;
                local_a0 = v6;
            }
            sub_141bf03d0(((struct s_1401b6170_1 *)(v1)), v14, a2, a3, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70);
            v12 = v1->f0x94_16;
            v8 = v8;
        continue_b10:
            v18 = v9 + 1;
            v19 = v12 == 0;
            v1 = ((struct s_141bf01f0_32 *)(((char *)((void *)v1)) + 160));
            v9 = v18 - v19;
            v10 = v10 - 1;
        } while (v10 != 0);
        v2 = v18 != v19;
        v1 = (struct s_141bf01f0_32 *)a1->f0x18_64;
        v1->f0x65c_8 = v2;
    }
    return v2;
}

void sub_141bf03d0(struct s_141bf03d0_0 *a1, uint64_t a2, struct s_141bf03d0_2 *a3, struct s_141bf03d0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint32_t a13, uint32_t a14)
{
    struct s_141bf03d0_32 *v1;
    bool v2, v5, v10, v13, v16, v19, v22, v25, v28, v43, v46, v49, v60;
    uint32_t v3, v4, v8, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v34,
        v38, v42, v50, v52, v53, v55, v58, v62, v63, v64, v73, v76, v77, v87, v88, v89, v90, v91, v96,
        v100, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v116, v117, v118, v119, v120;
    uint8_t v6, v7, v37, v39, v40, v98, v99, v115, v121;
    struct s_141bf03d0_52 *v9;
    uint64_t v31, v36, v48, v54, v57, v59, v82, v84, v86, v93, v101, v102, v109;
    struct s_141bf03d0_33 *v33;
    struct s_141986a10_1 *v35;
    struct s_141bf03d0_34 *v41;
    struct s_141bf03d0_36 *v44;
    struct s_141bf03d0_3 *v45;
    struct s_141986a10_1 *v47;
    struct s_141bf03d0_38 *v51;
    void *v56, *v74;
    struct s_141bf03d0_42 *v61;
    struct s_141bf03d0_43 *v65;
    struct s_141bf03d0_44 *v66;
    struct s_141bf03d0_45 *v67;
    struct s_141bf03d0_46 *v68;
    struct s_141bf03d0_47 *v69;
    struct s_141bf03d0_48 *v70, *v80;
    struct s_141bf03d0_49 *v71, *v81;
    struct s_141bf03d0_50 *v72;
    struct s_141bf03d0_51 *v75;
    struct s_144fb43e0_1 *v78;
    float v79;
    uint128_t v83, v85, v92;
    struct s_141bf03d0_39 *v94;
    struct s_141bf03d0_40 *v95;
    struct s_141bf03d0_53 *v97;
    struct s_141bf03d0_41 *v103;
    uint32_t local_408;
    uint8_t local_400;
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint32_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3a8;
    uint8_t local_394[4];
    uint32_t local_390;
    uint8_t local_38c[4];
    uint8_t local_388[4];
    uint8_t local_384[4];
    uint8_t local_380[8];
    uint8_t local_378[4];
    uint8_t local_374[68];
    uint8_t local_330[32];
    uint64_t local_310;
    uint64_t local_308;
    uint32_t local_2fc;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[8];
    uint64_t local_290;
    uint8_t local_288[52];
    uint8_t local_248[52];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[24];

    v1 = (struct s_141bf03d0_32 *)a5;
    v2 = a3 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_144e238f0(a3->f0x9c_32);
    }
    v4 = a14;
    *(uint64_u *)local_380 = a2;
    v5 = v1 == NULL;
    if (v5) {
        *(uint32_u *)local_394 = 0;
    } else {
        *(uint32_u *)local_394 = (uint32_t)sub_144e238f0(v1->f0x9c_32);
    }
    v6 = a12;
    v7 = a9;
    *(uint8_t *)local_384 = a3 != NULL;
    *(uint8_t *)local_388 = (void *)a3 == v1;
    if (v4 != 0) {
        v8 = v4;
    } else if (a4 != NULL) {
        v9 = (struct s_141bf03d0_52 *)sub_144eb3750(a4->f0x9c_32);
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)a4) {
            v10 = v6 == 0;
            v11 = 0xb84e5486;
            v12 = 0x627b4830;
            v8 = v10 ? v11 : v12;
        } else if (v9 == NULL) {
            v13 = v6 == 0;
            v14 = 0x6ee6dc3c;
            v15 = 0x3e029f0;
            v8 = v13 ? v14 : v15;
        } else if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) {
            v16 = v6 == 0;
            v17 = 0x70ac8ab1;
            v18 = 0xa1314a6f;
            v8 = v16 ? v17 : v18;
        } else {
            v19 = v6 == 0;
            v20 = 0x6ee6dc3c;
            v21 = 0x3e029f0;
            v8 = v19 ? v20 : v21;
        }
    } else if (a8 != 0) {
        v22 = v6 == 0;
        v23 = 0xcc7b8bda;
        v24 = 0x2d36fa57;
        v8 = v22 ? v23 : v24;
    } else if ((uint8_t)v3 != 0) {
        v25 = v6 == 0;
        v26 = 0x7d4fe9a1;
        v27 = 0xb9c183cc;
        v8 = v25 ? v26 : v27;
    } else if (v7 != 0) {
        v28 = v6 == 0;
        v29 = 0x912dab71;
        v30 = 0x3542aec2;
        v8 = v28 ? v29 : v30;
    } else {
        v8 = a13 != 0xcab6edf6 ? (v6 != 0 ? (uint32_t)0x1fe867f4 : 0x6605a938) : 0xb5331b7e;
    }
    if (v5) {
        v31 = 0;
    } else {
        v31 = sub_144dd7540(v1->f0x9c_32);
    }
    *(uint64_u *)&local_374[28] = v31;
    *(ptr_u *)&local_374[12] = a3;
    *(uint8_t *)local_38c = v7;
    if (v2) {
        *(uint64_u *)&local_374[4] = 0;
    } else {
        *(uint64_u *)&local_374[4] = sub_144dd7540(a3->f0x9c_32);
    }
    v32 = a1->f0x14_32;
    local_390 = v3;
    v33 = (struct s_141bf03d0_33 *)sub_1452f7180(v32);
    v34 = a1->f0x10_32;
    *(ptr_u *)&local_330[24] = a1;
    *(uint64_u *)&local_374[20] = ((uint64_u)(sub_140f355d0(v34, v32)));
    *(uint32_u *)&local_374[56] = v8;
    if (v5) {
        v35 = NULL;
    } else {
        v35 = (struct s_141986a10_1 *)sub_144f3a1d0(v1->f0x9c_32);
    }
    *(uint64_u *)&local_374[60] = 0;
    local_290 = 0;
    local_308 = 0;
    sub_140019da0(v32, &local_2fc);
    v36 = sub_141986a10(local_2fc, v35, &local_290, &local_308);
    *(v256_u *)&local_248[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if ((uint8_t)v36 != 0) {
        v36 = sub_141bf15b0(((struct s_140032520_53 *)(local_308)), local_248);
        *(uint64_u *)&local_374[60] = v36;
    }
    v37 = *(uint8_t *)local_384 & *(uint8_t *)local_388;
    v38 = a13;
    v39 = a12;
    v40 = local_390;
    v41 = ((struct s_141bf03d0_34 *)(*(ptr_u *)&local_330[24]));
    if (v38 != 0) {
        v42 = v38;
    } else {
        v43 = (*(uint8_t *)local_38c | a11) != 0;
        v42 = v43 ? (uint32_t)0x880e50d5 : 0x9196c06f;
        if (!v43 && v39 == 0) {
            if ((v5 | v37) != 0) {
                v42 = 0xc06bf8ab;
            } else if (v33 == NULL || *(int8_t *)(v33->f0x10_64 + 849) < 0) {
                v42 = 0x4c0b7506;
            } else if (v33->f0x118_16 == 0) {
                v42 = (v41->f0x70_8 & 2) == 0 ? (uint32_t)0xde3a5900 : 0x4c0b7506;
            } else {
                v44 = ((struct s_141bf03d0_36 *)(*(ptr_u *)v33->f0x110_64));
                if (v44 == NULL) {
                    v42 = (v41->f0x70_8 & 2) == 0 ? (uint32_t)0xde3a5900 : 0x4c0b7506;
                } else if ((*(uint32_u *)(v44->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    v42 = 0x4c0b7506;
                } else {
                    v42 = (v41->f0x70_8 & 2) == 0 ? (uint32_t)0xde3a5900 : 0x4c0b7506;
                }
            }
        }
    }
    v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_374[12]));
    *(uint32_u *)local_384 = v42;
    v46 = v45 == NULL;
    if (v46) {
        v47 = NULL;
    } else {
        v47 = (struct s_141986a10_1 *)sub_144f3a1d0(v45->f0x9c_32);
    }
    local_310 = 0;
    v48 = sub_141986a10(v41->f0x8c_32, v47, local_298, &local_310);
    *(v256_u *)&local_288[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    if ((uint8_t)v48 != 0) {
        *(uint32_u *)local_378 = (uint32_t)sub_141bf15b0(((struct s_140032520_53 *)(local_310)), local_288);
    } else {
        *(uint32_u *)local_378 = 0;
    }
    v41->f0x60_64 = v41->f0x60_64 | ((uint32_t)(v41->f0x88_f32 > 0.0f) << 12);
    sub_140d8ddd0(local_330, ((void *)(v45 != NULL ? (uint64_t)v45 : (uint64_t)a4)));
    v49 = v40 != 0;
    if (v49) {
        v50 = ((uint64_t)(uint32_t)((v36 & 0xffffffffffffff00) | v37) & 0xffffffffffffff00) | ((v37 ^ 1) & *(uint8_t *)local_394);
    } else {
        v50 = 0;
    }
    *(uint32_u *)local_388 = v50;
    v51 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_374[20]));
    if (v51 != NULL) {
        v52 = v51->f0x20_32;
    } else {
        v52 = 0;
    }
    v53 = v41->f0x88_32;
    *(uint32_u *)&local_374[20] = v41->f0x94_16;
    if (v46) {
        v54 = 0;
    } else {
        v55 = a13;
        if (v39 != 0 || v55 == 0xcab6edf6 || v55 == 0x28798e7d) {
            v54 = sub_1458dabb0(a7);
        } else {
            v54 = 0;
        }
    }
    v56 = *(ptr_u *)local_380;
    *(uint32_u *)&local_374[52] = v54;
    v57 = (uint64_t)v41 + 120;
    if (v49) {
        v58 = 0x6f0783f5;
    } else {
        v58 = (*(uint32_u *)&local_330[12] | *(uint32_u *)&local_330[8] | (*(uint32_u *)&local_330[4] | *(uint32_u *)local_330)) == 0 ? (uint32_t)0x920d5587 : 0x50e36cda;
    }
    v59 = *(uint32_u *)(v5 ? v57 : (v37 != 0 ? v57 : (uint64_t)v56 + 1616));
    *(uint32_u *)local_38c = v52;
    *(uint64_u *)&local_330[16] = v59;
    *(uint32_u *)&local_374[48] = a4 == NULL ? v58 : 0xdd245b9c;
    v60 = a4 != NULL;
    if (v60) {
        v61 = (struct s_141bf03d0_42 *)sub_144db7b80(a4->f0x9c_32);
        if (v61 == NULL) {
            v62 = 0;
            v63 = 0;
        } else {
            v64 = v61->f0x14c_32;
            v65 = (struct s_141bf03d0_43 *)v61->f0x150_64;
            v66 = (struct s_141bf03d0_44 *)sub_1414498f0(v64, v65, v41->f0x84_32);
            if (v66 == NULL) {
                v62 = 0;
            } else {
                v67 = (struct s_141bf03d0_45 *)v66->f0x0_64;
                v68 = (struct s_141bf03d0_46 *)v66->f0x8_64;
                v69 = (struct s_141bf03d0_47 *)v67->f0x8_64;
                if (v68 == NULL) {
                    v68 = (struct s_141bf03d0_46 *)(v67->f0x10_64 + 8);
                }
                v62 = *(uint32_u *)(v69->f0x30_64 + (uint64_t)v68->f0x4_32 * 24);
            }
            if (v64 == 0) {
                v63 = 0;
            } else {
                *(uint32_u *)local_380 = v62;
                v63 = 0;
                do {
                    v70 = (struct s_141bf03d0_48 *)v65->f0x0_64;
                    v71 = (struct s_141bf03d0_49 *)v65->f0x8_64;
                    v72 = (struct s_141bf03d0_50 *)v70->f0x8_64;
                    if (v71 != NULL) {
                        v73 = *(uint32_u *)(v72->f0x30_64 + (uint64_t)v71->f0x4_32 * 24);
                        if (v73 == 0xc647b0e0) {
                            v74 = (void *)&g_149e48950;
                            v75 = (struct s_141bf03d0_51 *)v70->f0x10_64;
                            goto L_b80;
                        }
                        v76 = v73;
                    } else {
                        v75 = (struct s_141bf03d0_51 *)v70->f0x10_64;
                        v77 = *(uint32_u *)(v72->f0x30_64 + (uint64_t)v75->f0xc_32 * 24);
                        if (v77 == 0xc647b0e0) {
                            v74 = (void *)&g_149e48950;
                            goto L_b80;
                        }
                        v76 = v77;
                        v71 = ((struct s_1400947e0_0 *)(((char *)((void *)v75)) + 8));
                    }
                    if (v76 == 0x1a5b72cc) {
                        v74 = (void *)&g_149e48a80;
                        v75 = (struct s_141bf03d0_51 *)v70->f0x10_64;
                    L_b80:
                        v78 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v61);
                        v71 = (struct s_141bf03d0_49 *)sub_145250ed0(((struct s_140252dd0_32 *)(*(uint64_u *)v74)), v78, v75);
                    }
                    v79 = v71->f0x0_f32;
                    if (0.0f >= v79) goto continue_b73;
                    if (0.1f > v65->f0x10_f32 / v79) goto continue_b73;
                    v80 = (struct s_141bf03d0_48 *)v65->f0x0_64;
                    v81 = (struct s_141bf03d0_49 *)v65->f0x8_64;
                    if (v81 == NULL) {
                        v81 = (struct s_141bf03d0_49 *)(v80->f0x10_64 + 8);
                    }
                    v63 = v63 | (uint32_t)sub_141bf11f0(*(uint32_u *)(*(uint64_u *)(v80->f0x8_64 + 48) + (uint64_t)v81->f0x4_32 * 24));
                continue_b73:
                    v65 = ((struct s_141bf03d0_43 *)(((char *)((void *)v65)) + 32));
                } while ((uint64_t)v65 != ((uint64_t)v61->f0x14c_32 << 5) + v61->f0x150_64);
                v62 = *(uint32_u *)local_380;
            }
        }
    } else {
        v62 = 0;
        v63 = 0;
    }
    *(uint32_u *)local_380 = v62;
    *(uint32_u *)&local_374[44] = v63;
    sub_140091b50(&local_2d8);
    sub_1407cc710(local_2c8);
    sub_140091b50(&local_2f8);
    sub_1407cc710(local_2e8);
    if (*(uint8_t *)local_394 != 0) {
        v82 = *(uint64_u *)sub_141bf1060();
        ((struct class_146203eb0 *)(local_1e8))->sub_141bf1000(((void *)(sub_1412b7e30())), v82);
        v83 = *(uint64_u *)&local_1e8[16];
        local_2d8 = *(uint128_u *)local_1e8;
        local_1f8 = v83;
        sub_141a15bc0(local_2c8, &local_1f8);
    }
    if ((((uint8_t)local_390 ^ 1) | (*(uint64_u *)&local_374[12] == 0)) == 0) {
        v84 = *(uint64_u *)sub_141bf1060();
        ((struct class_146203eb0 *)(local_1e8))->sub_141bf1000(((void *)(sub_1412b7e30())), v84);
        v85 = *(uint64_u *)&local_1e8[16];
        local_2f8 = *(uint128_u *)local_1e8;
        local_208 = v85;
        sub_141a15bc0(local_2e8, &local_208);
    }
    v86 = v41->f0x40_64;
    if ((int16_t)v86 < 0) {
        *(uint32_u *)local_374 = 0;
    } else {
        sub_140019da0(v41->f0x14_32, local_374);
    }
    if (v60) {
        v87 = 0;
    } else {
        v87 = v41->f0x84_32;
    }
    v88 = v41->f0x48_32;
    v89 = v41->f0x68_32;
    v90 = v41->f0x6c_32;
    v91 = v41->f0x90_32;
    local_2a8 = *(uint128_t *)(((char *)((void *)v41)) + 80);
    v92 = *(uint128_t *)(((char *)((void *)v41)) + 48);
    *(uint32_u *)&local_374[36] = v41->f0x4c_32;
    local_2b8 = v92;
    v93 = sub_140d60ad0();
    v94 = ((struct s_141bf03d0_39 *)(*(ptr_u *)&local_374[4]));
    *(uint32_u *)&local_374[12] = v88;
    local_390 = v89;
    *(uint32_u *)local_394 = v90;
    *(uint32_u *)&local_374[40] = v91;
    if (v94 != NULL) {
        v95 = ((struct s_141bf03d0_40 *)(*(ptr_u *)&local_374[28]));
        if ((v94->f0x10_8 & 0x20) == 0) {
            v96 = 0;
        } else {
            v97 = (struct s_141bf03d0_53 *)v94->f0x898_64;
            if (v97 == NULL) {
                v96 = 0;
            } else {
                v96 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v97->f0x20_64)), v97->f0x9c_32);
                v95 = ((struct s_141bf03d0_40 *)(*(ptr_u *)&local_374[28]));
            }
        }
    } else {
        v96 = 0;
        v95 = ((struct s_141bf03d0_40 *)(*(ptr_u *)&local_374[28]));
    }
    *(uint32_u *)&local_374[4] = v96;
    v98 = *(uint8_t *)&local_374[60];
    v99 = *(uint8_t *)local_378;
    v100 = v41->f0x8c_32;
    v101 = v41->f0x60_64;
    if (v95 == NULL) {
        v102 = 0;
    } else {
        v103 = (struct s_141bf03d0_41 *)v95->f0x898_64;
        if (((v103 != NULL) & (v95->f0x10_8 >> 5)) != 1) {
            v102 = 0;
        } else {
            v102 = sub_140d8bf10(((struct class_1463e5de0 *)(v103->f0x20_64)), v103->f0x9c_32);
            v87 = v87;
        }
    }
    v104 = *(uint32_u *)&local_374[44];
    v105 = *(uint32_u *)local_380;
    v106 = *(uint32_u *)&local_374[52];
    v107 = *(uint32_u *)local_374;
    v108 = *(uint32_u *)&local_374[12];
    local_3c0 = v87;
    v109 = *(uint64_u *)&local_330[16];
    v110 = *(uint32_u *)&local_374[20];
    v111 = local_390;
    local_408 = v53;
    v112 = *(uint32_u *)&local_374[56];
    local_3e0 = (uint64_t)&local_2a8;
    local_3b0 = v104;
    v113 = *(uint32_u *)local_394;
    local_3a8 = v105;
    local_3b8 = v106;
    v114 = *(uint32_u *)&local_374[40];
    local_3c8 = v109;
    local_3f8 = (uint64_t)&local_2b8;
    v115 = *(uint32_u *)local_388;
    v116 = *(uint32_u *)&local_374[48];
    local_3d0 = v113;
    v117 = *(uint32_u *)&local_374[36];
    local_3d8 = v114;
    v118 = *(uint32_u *)local_38c;
    local_400 = v115;
    v119 = *(uint32_u *)local_384;
    local_3e8 = v117;
    v120 = *(uint32_u *)&local_374[4];
    local_3f0 = v118;
    ((struct class_146203eb0 *)((struct class_146203eb0 *)local_1e8))->ctor(v119, v108, ((struct s_140001830_35 *)(&local_2d8)), v111, ((uint64_t)(&local_2f8)), v116, v112, v86, v107, ((uint64_t)(local_248)), v98, (uint32_t)v102, v101, v100, ((uint64_t)(local_288)), v99, v120, (uint32_t)v93, v110, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108));
    sub_141894c10(local_1e8);
    sub_141bf1010(v41, a6);
    if (a10 == 0) {
        if (a8 == 0) {
            return;
        }
        sub_142637e90(v108, v110);
        if (a12 == 0) {
            return;
        }
    } else {
        sub_141bf1030(v111, v110);
        v121 = a8;
        if (a12 == 0) {
            if (v121 != 0) {
                sub_142637e90(v108, v110);
            }
            return;
        }
        sub_142637e60(v111);
        if (v121 == 0) {
            return;
        }
        sub_142637e90(v108, v110);
    }
    sub_142637ed0();
    return;
}

struct class_146203eb0 *class_146203eb0::sub_141bf1000(void *a2, uint64_t a3)
{
    struct class_146203eb0 *self = this;
    *(uint128_u *)self = *(uint128_u *)a2;
    self->f0x10_64 = a3;
    return self;
}

void sub_141bf1010(struct s_141bf1010_0 *a1, uint32_t a2)
{
    a1->f0x80_32 = a2;
    a1->f0x84_64 = 0;
    a1->f0x94_16 = 0;
    return;
}

void sub_141bf1030(uint32_t a1, uint32_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_141bf1110(0xce1299b5, 0, &local_8, &local_10);
    return;
}

uint64_t sub_141bf1060(void)
{
    uint64_t r8;
    uint64_t v1;
    struct s_141bf1060_34 *v2;

    if (*(int32_u *)&g_147134020 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147134020);
        if (*(uint32_u *)&g_147134020 != -1) {
            r8 = __clobbered_r8;
        } else {
            *(uint64_u *)&g_147134018 = *(uint64_u *)&g_149853bf8;
            sub_1455db934(&g_147134020);
            r8 = __clobbered_r8;
        }
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 <= 3) {
        v2 = (struct s_141bf1060_34 *)sub_1451181c0((uint32_t)v1, __noarg, r8);
        if ((uint8_t)sub_1450903f0(v2->f0x280_32) != 0) {
            return ((uint64_t)(sub_141bf1100(v2)));
        }
    }
    return (uint64_t)&g_147134018;
}

void *sub_141bf1100(void *a1)
{
    return ((char *)(a1)) + 648;
}

void sub_141bf1110(uint32_t a1, void *a2, void *a3, void *a4)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = 0;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (v1) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (a4 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_146204560;
    sub_140bb9650(local_b8);
    return;
}

uint64_t sub_141bf11f0(int32_t a1)
{
    if (a1 == 1754789315) {
        return 64;
    }
    if (a1 > -311356984) {
        if (a1 < 442200780) {
            if (a1 > -199769447) {
                if (a1 == -199769446) {
                    return 2048;
                }
                if (a1 == -119646585) {
                    return 4096;
                }
                if (a1 == 392750172) {
                    return 0x4000;
                }
            } else {
                if (a1 == -311356983) {
                    return 1;
                }
                if (a1 == -274155212) {
                    return 8192;
                }
            }
        } else {
            if (a1 == 1970334199) {
                return 8;
            }
            if (a1 == 442200780) {
                return 1024;
            }
            if (a1 == 1276185962) {
                return 4;
            }
        }
    } else if (a1 < -1082274749) {
        if (a1 > -1752526645) {
            if (a1 == -1752526644) {
                return 2;
            }
            if (a1 == -1515832473) {
                return 0x20000;
            }
            if (a1 == -1463057615) {
                return 128;
            }
        } else {
            if (a1 == -2017160917) {
                return 32;
            }
            if (a1 == -2051130946) {
                return 0x10000;
            }
        }
    } else if (a1 < -421658225) {
        if (a1 == -1082274749) {
            return 256;
        }
        if (a1 == -968380192) {
            return 512;
        }
        if (a1 == -582422690) {
            return 16;
        }
    } else if (a1 == -421658225) {
        return 0x8000;
    }
    return 0;
}

struct class_146203eb0 *class_146203eb0::ctor(uint32_t a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint64_t a14, uint32_t a15, uint64_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint8_t a22, uint64_t a23, uint32_t a24, uint32_t a25, uint64_t a26, uint32_t a27, uint32_t a28, uint64_t a29, uint32_t a30, uint32_t a31, uint32_t a32, uint32_t a33)
{
    void *v1, *v3, *v9, *v18, *v30, *v31;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v12, v13, v14, v16, v17, v19, v21, v22, v23, v25, v27, v28,
        v29;
    uint64_t v11, v20, v24;
    uint8_t v15;
    struct s_141bf1330_32 *v26;
    v256_t v32, v33;

    v1 = (void *)a16;
    v2 = a17;
    v3 = (void *)a11;
    v4 = a33;
    v5 = a32;
    v6 = a31;
    v7 = a27;
    v8 = a30;
    v9 = (void *)a26;
    v10 = a24;
    v11 = a29;
    v12 = a28;
    v13 = a25;
    v14 = a20;
    v15 = a22;
    v16 = a19;
    v17 = a18;
    v18 = (void *)a23;
    v19 = a15;
    v20 = a14;
    v21 = a12;
    v22 = a13;
    v23 = a10;
    v24 = a9;
    v25 = a5;
    v26 = (struct s_141bf1330_32 *)a6;
    v27 = a7;
    v28 = a8;
    v29 = a21;
    ((struct class_146397430 *)((struct class_146397430 *)this))->ctor();
    this->vt = ((struct class_146203eb0_vtbl *)((void *)&g_146203eb0));
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 48) = *(uint128_u *)a4;
    this->f0x40_64 = a4->f0x10_64;
    this->f0x48_32 = v25;
    *(uint128_u *)(((char *)((void *)this)) + 80) = *(uint128_u *)v26;
    this->f0x60_64 = v26->f0x10_64;
    this->f0x68_32 = v27;
    this->f0x6c_32 = v28;
    this->f0x70_64 = v24;
    this->f0x78_32 = 0xffffffff;
    this->f0x7c_32 = v23;
    v30 = ((char *)((void *)this)) + 128;
    *(v256_u *)v30 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_32 = v22;
    this->f0xc0_64 = v20;
    this->f0xc8_32 = 0xffffffff;
    this->f0xcc_32 = v19;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    v31 = ((char *)((void *)this)) + 208;
    *(v256_u *)v31 = v256(0, 0, 0, 0);
    this->f0x108_32 = v17;
    this->f0x10c_32 = 0;
    this->f0x110_32 = v16;
    this->f0x114_32 = v14;
    this->f0x118_32 = v29;
    this->f0x11c_8 = v15;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)v18;
    this->f0x130_32 = v10;
    this->f0x134_32 = v13;
    *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)v9;
    this->f0x150_32 = v7;
    this->f0x154_32 = v12;
    this->f0x158_64 = v11;
    this->f0x160_32 = v8;
    this->f0x164_32 = v6;
    this->f0x168_32 = v5;
    this->f0x16c_32 = v4;
    if (v21 != 0) {
        v32 = *(v256_u *)v3;
        *(v256_u *)(((char *)((void *)this)) + 148) = *(v256_u *)(((char *)(v3)) + 20);
        *(v256_u *)v30 = v32;
        this->f0xb4_32 = 1;
    }
    if (v2 != 0) {
        v33 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)this)) + 228) = *(v256_u *)(((char *)(v1)) + 20);
        *(v256_u *)v31 = v33;
        this->f0x104_32 = 1;
    }
    return this;
}

uint64_t sub_141bf15b0(struct s_141bf15b0_0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v9;
    void *v3, *v4, *v5, *v11;
    struct s_141bf15b0_32 *v8;
    int32_t v10;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x44_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = ((char *)(a2)) + 40;
        v4 = ((char *)(a2)) + 8;
        v5 = ((char *)(a2)) + 36;
        v6 = 0;
        v7 = 0;
        do {
            v8 = ((struct s_141bf15b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v6 + 72)));
            v9 = v8->f0x20_32;
            v10 = *(uint32_u *)(v8->f0x10_64 + 12);
            if (v10 < 395078486) {
                if (v10 > -113697564) {
                    if (v10 == -113697563) {
                        v11 = ((char *)(a2)) + 32;
                    } else if (v10 == 318353169) {
                        v11 = v4;
                    } else {
                        if (v10 != 314245578) goto continue_b25;
                        v11 = v3;
                    }
                } else if (v10 < -515161909) {
                    if (v10 < -809756196) {
                        if (v10 != -2059515893) {
                            if (v10 == -2090583658) {
                                v11 = ((char *)(a2)) + 16;
                            } else {
                                if (v10 != -1297227059) goto continue_b25;
                                v11 = a2;
                            }
                        } else {
                            v11 = ((char *)(a2)) + 12;
                        }
                    } else {
                        if (v10 != -809756196) goto continue_b25;
                        v11 = v5;
                    }
                } else {
                    if (v10 != -515161909) goto continue_b25;
                    v11 = a2;
                }
            } else if (v10 < 835523504) {
                if (v10 == 395078486) {
                    v11 = v3;
                } else {
                    if (v10 != 442136516) goto continue_b25;
                    v11 = ((char *)(a2)) + 24;
                }
            } else if (v10 > 1266117446) {
                if (v10 > 1936332419) {
                    if (v10 == 1936332420) {
                        v11 = ((char *)(a2)) + 48;
                    } else {
                        if (v10 != 2115739120) goto continue_b25;
                        v11 = ((char *)(a2)) + 16;
                    }
                } else if (v10 != 1463561429) {
                    if (v10 != 1266117447) goto continue_b25;
                    v11 = v5;
                } else {
                    v11 = ((char *)(a2)) + 28;
                }
            } else if (v10 == 835523504) {
                v11 = ((char *)(a2)) + 20;
            } else if (v10 == 1198224185) {
                v11 = v4;
            } else {
                if (v10 != 1028943143) goto continue_b25;
                v11 = ((char *)(a2)) + 44;
            }
            *(uint32_u *)v11 = v9;
            v7 = (uint32_t)v7 + 1;
        continue_b25:
            v6 = v6 + 8;
        } while ((uint64_t)v2 << 3 != v6);
        v1 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != 0);
    }
    return v1;
}
