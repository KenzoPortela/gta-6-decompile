#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449791a0.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14139c0d0.h"
#include "unsorted/14139c410.h"
#include "unsorted/1443517d0.h"
#include "unsorted/144351820.h"
#include "unsorted/14437aac0.h"
#include "unsorted/144e8b220.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145065a00.h"
#include "unsorted/1451fea80.h"

uint64_t sub_1449791a0(struct s_1449791a0_0 *a1, void *a2)
{
    uint64_t r12;
    int32_t v1, v5;
    uint32_t v2, v7, v28, v30, v37, v42, v61, v62, v69, v74, v93, v94, v100, v104;
    uint64_t v3, v6, v8, v10, v11, v13, v18, v32, v33, v38, v40, v49, v51, v64, v65, v70, v72, v80, v82,
        v96, v97, v101, v102;
    struct s_1449791a0_32 *v4, *v31, *v63, *v95;
    void *v9, *v16, *v24, *v41, *v52, *v54, *v57, *v73, *v83, *v85, *v88, *v103;
    struct s_1449791a0_36 *v12;
    struct s_1449791a0_39 *v14, *v22, *v46, *v55;
    struct s_1449791a0_37 *v15;
    uint8_t v17, v19, v25, v26, v29, v53, v58, v59, v84, v89, v90, v106;
    bool v20, v27, v60, v91;
    struct s_1449791a0_38 *v21, *v48, *v50;
    struct s_1449791a0_49 *v23;
    struct s_1449791a0_40 *v34;
    uint16_t v35, v47, v67, v78, v98;
    struct s_1449791a0_41 *v36, *v39, *v68, *v71;
    uint128_t v43, v44, v45, v75, v105;
    struct s_1449791a0_42 *v56;
    struct s_1449791a0_43 *v66;
    struct s_1449791a0_46 *v76, *v86;
    struct s_1449791a0_44 *v77;
    struct s_1449791a0_45 *v79, *v81;
    struct s_1449791a0_47 *v87;
    struct s_1449791a0_48 *v92, *v99;
    uint8_t local_308[48];
    uint8_t local_2d8[32];
    uint128_t local_2b8;
    uint8_t local_2a8[8];
    uint8_t local_298[576];

    v1 = *(uint32_u *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 0x3b30) + 8)) + 80);
    *(uint32_u *)local_2a8 = 12;
    v2 = v1 + 1;
    if (v1 != -1) {
        v3 = (uint64_t)local_298;
        do {
            *(uint32_u *)v3 = 0xffffffff;
            *(uint64_u *)(v3 + 16) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v3 + 16) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v3 + 32) = 0;
            v3 = v3 + 48;
        } while (v3 != (uint64_t)local_308 + (uint64_t)v2 * 48 + 112);
    }
    *(uint32_u *)&local_2a8[4] = v2;
    v4 = (struct s_1449791a0_32 *)a1->f0x20_64;
    v5 = *(uint32_u *)(sub_14139c410(*(uint64_u *)(v4->f0x3b30_64 + 8)) + 80);
    if (v5 == -1) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(g_146698ff8 + ((int64_t)v5 << 2));
    }
    v7 = (uint32_t)VCALL(v4, 4)(v4, v6);
    *(uint64_u *)local_2d8 = v7 != -1 ? (uint64_t)v4 : 0;
    *(uint32_u *)&local_2d8[8] = v7;
    if (v1 >= 0) {
        v8 = (uint64_t)(uint32_t)v1 * 48 + 48;
        for (;;) {
            v9 = *(ptr_u *)local_2d8;
            v10 = VCALL(v9, 30)(v9, *(uint32_u *)&local_2d8[8]);
            v11 = (uint64_t)local_308 + v8;
            *(uint32_u *)(v11 + 64) = v10;
            *(uint64_u *)(v11 + 80) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v11 + 80) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v11 + 96) = sub_145065a00(a1, *(uint32_u *)a2, (void *)a1 + 0x61c0, local_2d8, 0);
            sub_14505ef20(local_2d8, &local_2b8);
            r12 = v8 - 48;
            *(uint128_t *)local_2d8 = local_2b8;
            if (v8 != 48) {
                v8 = r12;
            } else {
                break;
            }
        }
    }
    v12 = (struct s_1449791a0_36 *)sub_1451fece0(a1->f0x10_64, 7);
    v13 = (r12 & 0xffffffffffffff00) | 1;
    if (v12 == NULL) {
        v14 = NULL;
    } else {
        v15 = (struct s_1449791a0_37 *)VCALL(v12, 1)(v12);
        v16 = *(ptr_u *)&g_146dbf328;
        v17 = v15 == NULL;
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | v17;
        v19 = (v15 == v16) | v17;
        if (v19 == 0) {
            do {
                v15 = (struct s_1449791a0_37 *)v15->f0x8_64;
                v20 = v15 == NULL;
                v18 = (v18 & 0xffffffffffffff00) | (uint8_t)v20;
            } while (!v20 && v15 != v16);
        }
        if ((uint8_t)v18 == 0) {
            if (v12->f0x20_16 != 0) {
                v21 = (struct s_1449791a0_38 *)v12->f0x18_64;
                if (v21->f0x0_8 == 0) {
                    v22 = (struct s_1449791a0_39 *)v21->f0x8_64;
                    if (v22 != NULL) {
                        v23 = (struct s_1449791a0_49 *)VCALL(v22, 1)(v22, v18, v19);
                        v24 = *(ptr_u *)&g_146dbf350;
                        v25 = v23 == NULL;
                        v26 = v25;
                        if (((v23 == v24) | v25) == 0) {
                            do {
                                v23 = (struct s_1449791a0_49 *)v23->f0x8_64;
                                v27 = v23 == NULL;
                                v26 = v27;
                            } while (!v27 && v23 != v24);
                        }
                        v13 = 0;
                        v14 = v26 != 0 ? NULL : v22;
                        goto L_b19;
                    }
                }
            }
            v13 = 0;
            v14 = NULL;
        } else {
            v12 = NULL;
            v14 = NULL;
        }
    }
L_b19:
    if ((void *)local_2a8 != &a1->f0x4e10_32) {
        a1->f0x4e14_32 = 0;
        v28 = *(uint32_u *)&local_2a8[4];
        if (v28 != 0) {
            if (a1->f0x4e10_32 < v28) {
                a1->f0x4e10_32 = v28;
            }
            memcpy((void *)a1 + 0x4e20, local_298, ((uint64_t)v28 << 4) + ((uint64_t)v28 << 5));
            a1->f0x4e14_32 = v28;
        }
    }
    a1->f0x50d3_8 = v1;
    *(uint64_u *)&local_2d8[24] = v13;
    if (v14 == NULL) {
        v29 = v1;
    } else {
        *(uint64_u *)&local_308[40] = (uint32_t)v1;
        v30 = a1->f0x4e14_32;
        if (v30 != 0) {
            v31 = (struct s_1449791a0_32 *)a1->f0x20_64;
            v32 = 0;
            do {
                v33 = (uint64_t)a1 + 0x4e20 + v32 * 48;
                v34 = (struct s_1449791a0_40 *)sub_144e8b220(v31->f0x10_64, v31->f0x18_64, *(uint32_u *)v33);
                v35 = v14->f0x20_16;
                if (v35 == 0) goto continue_144979460;
                v36 = (struct s_1449791a0_41 *)v14->f0x18_64;
                v37 = v34->f0x1c_32;
                v38 = v35;
                v39 = v36;
                do {
                    v40 = v38 >> 1;
                    v41 = (void *)v39 + (v40 << 3);
                    v42 = *(uint32_u *)v41;
                    v38 = v42 >= v37 ? v40 : ~v40 + v38;
                    v39 = (struct s_1449791a0_41 *)(v42 < v37 ? (uint64_t)v41 + 8 : (uint64_t)v39);
                } while ((int64_t)v38 > 0);
                if ((uint64_t)v39 != (uint64_t)v36 + ((uint64_t)v35 << 3) && v39->f0x0_32 == v37) {
                    v43 = v39->f0x4_32;
                    *(uint128_t *)(v33 + 16) = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                }
            continue_144979460:
                v32 = v32 + 1;
            } while (v32 != v30);
        }
        a1->f0x50d2_8 = 0;
        v29 = *(uint64_u *)&local_308[40];
        v13 = *(uint64_u *)&local_2d8[24];
        a1->f0x6374_8 = v14->f0x8_8;
        a1->f0x6375_8 = v14->f0x9_8;
        v44 = v14->f0x28_32;
        *(uint128_t *)((void *)a1 + 0x50b0) = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v45 = v14->f0x2c_32;
        *(uint128_t *)((void *)a1 + 0x50c0) = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        *(uint64_u *)((void *)a1 + 0x50a0) = 0x38d1b71738d1b717;
        *(uint64_u *)((void *)a1 + 0x50a8) = 0x38d1b71738d1b717;
    }
    if ((uint8_t)v13 != 0) {
        v46 = NULL;
    } else {
        v47 = v12->f0x20_16;
        if (v47 == 0) {
            v46 = NULL;
        } else {
            v48 = (struct s_1449791a0_38 *)v12->f0x18_64;
            v49 = v47;
            v50 = v48;
            do {
                v51 = v49 >> 1;
                v52 = (void *)v50 + (v51 << 4);
                v53 = *(uint8_t *)v52;
                v49 = v53 != 0 ? v51 : ~v51 + v49;
                v50 = (struct s_1449791a0_38 *)(v53 == 0 ? (uint64_t)v52 + 16 : (uint64_t)v50);
            } while ((int64_t)v49 > 0);
            v54 = (void *)v48 + ((uint32_t)v47 << 4);
            if (v50 == v54) {
                v46 = NULL;
            } else if (v50->f0x0_8 != 1) {
                v46 = NULL;
            } else {
                v55 = (struct s_1449791a0_39 *)v50->f0x8_64;
                if (v55 == NULL) {
                    v46 = NULL;
                } else {
                    v56 = (struct s_1449791a0_42 *)VCALL(v55, 1)(v55, v54, v49, v51);
                    v57 = *(ptr_u *)&g_146dbf378;
                    v58 = v56 == NULL;
                    v59 = v58;
                    if (((v56 == v57) | v58) == 0) {
                        do {
                            v56 = (struct s_1449791a0_42 *)v56->f0x8_64;
                            v60 = v56 == NULL;
                            v59 = v60;
                        } while (!v60 && v56 != v57);
                    }
                    v46 = v59 != 0 ? NULL : v55;
                }
            }
        }
    }
    *(ptr_u *)&local_308[40] = v12;
    if ((void *)local_2a8 != &a1->f0x50e0_32) {
        a1->f0x50e4_32 = 0;
        v61 = *(uint32_u *)&local_2a8[4];
        if (v61 != 0) {
            if (a1->f0x50e0_32 < v61) {
                a1->f0x50e0_32 = v61;
            }
            memcpy((void *)a1 + 0x50f0, local_298, ((uint64_t)v61 << 4) + ((uint64_t)v61 << 5));
            a1->f0x50e4_32 = v61;
        }
    }
    a1->f0x5412_8 = v29;
    if (v46 != NULL) {
        v62 = a1->f0x50e4_32;
        if (v62 != 0) {
            v63 = (struct s_1449791a0_32 *)a1->f0x20_64;
            v64 = 0;
            do {
                v65 = (uint64_t)a1 + 0x50f0 + v64 * 48;
                v66 = (struct s_1449791a0_43 *)sub_144e8b220(v63->f0x10_64, v63->f0x18_64, *(uint32_u *)v65);
                v67 = v46->f0x20_16;
                if (v67 == 0) goto continue_b61;
                v68 = (struct s_1449791a0_41 *)v46->f0x18_64;
                v69 = v66->f0x1c_32;
                v70 = v67;
                v71 = v68;
                do {
                    v72 = v70 >> 1;
                    v73 = (void *)v71 + (v72 << 3);
                    v74 = *(uint32_u *)v73;
                    v70 = v74 >= v69 ? v72 : ~v72 + v70;
                    v71 = (struct s_1449791a0_41 *)(v74 < v69 ? (uint64_t)v73 + 8 : (uint64_t)v71);
                } while ((int64_t)v70 > 0);
                if ((uint64_t)v71 != (uint64_t)v68 + ((uint64_t)v67 << 3) && v71->f0x0_32 == v69) {
                    v75 = v71->f0x4_32;
                    *(uint128_t *)(v65 + 16) = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                }
            continue_b61:
                v64 = v64 + 1;
            } while (v64 != v62);
        }
        a1->f0x5411_8 = 0;
        v13 = *(uint64_u *)&local_2d8[24];
        a1->f0x6376_8 = v46->f0x8_8;
        a1->f0x6377_8 = v46->f0x9_8;
    }
    if ((uint8_t)v13 != 0) {
        v76 = NULL;
    } else {
        v77 = *(ptr_u *)&local_308[40];
        v78 = v77->f0x20_16;
        if (v78 == 0) {
            v76 = NULL;
        } else {
            v79 = (struct s_1449791a0_45 *)v77->f0x18_64;
            v80 = v78;
            v81 = v79;
            do {
                v82 = v80 >> 1;
                v83 = (void *)v81 + (v82 << 4);
                v84 = *(uint8_t *)v83;
                v80 = v84 > 1 ? v82 : ~v82 + v80;
                v81 = (struct s_1449791a0_45 *)(v84 < 2 ? (uint64_t)v83 + 16 : (uint64_t)v81);
            } while ((int64_t)v80 > 0);
            v85 = (void *)v79 + ((uint32_t)v78 << 4);
            if (v81 == v85) {
                v76 = NULL;
            } else if (v81->f0x0_8 != 2) {
                v76 = NULL;
            } else {
                v86 = (struct s_1449791a0_46 *)v81->f0x8_64;
                if (v86 == NULL) {
                    v76 = NULL;
                } else {
                    v87 = (struct s_1449791a0_47 *)VCALL(v86, 1)(v86, v85, v80, v82);
                    v88 = *(ptr_u *)&g_146dbf398;
                    v89 = v87 == NULL;
                    v90 = v89;
                    if (((v87 == v88) | v89) == 0) {
                        do {
                            v87 = (struct s_1449791a0_47 *)v87->f0x8_64;
                            v91 = v87 == NULL;
                            v90 = v91;
                        } while (!v91 && v87 != v88);
                    }
                    v76 = v90 != 0 ? NULL : v86;
                }
            }
        }
    }
    if ((void *)local_2a8 == &a1->f0x5420_32) {
        v92 = (void *)a1 + 0x5420;
    } else {
        a1->f0x5424_32 = 0;
        v93 = *(uint32_u *)&local_2a8[4];
        if (v93 == 0) {
            v92 = (void *)a1 + 0x5420;
        } else {
            if (a1->f0x5420_32 < v93) {
                a1->f0x5420_32 = v93;
            }
            v92 = (struct s_1449791a0_48 *)memcpy((void *)a1 + 0x5430, local_298, ((uint64_t)v93 << 4) + ((uint64_t)v93 << 5));
            a1->f0x5424_32 = v93;
        }
    }
    a1->f0x5752_8 = v29;
    if (v76 == NULL) {
        return (uint64_t)v92;
    }
    v94 = a1->f0x5424_32;
    if (v94 != 0) {
        v95 = (struct s_1449791a0_32 *)a1->f0x20_64;
        v96 = 0;
        do {
            v97 = (uint64_t)a1 + 0x5430 + v96 * 48;
            v92 = (struct s_1449791a0_48 *)sub_144e8b220(v95->f0x10_64, v95->f0x18_64, *(uint32_u *)v97);
            v98 = v76->f0x20_16;
            if (v98 == 0) goto continue_b89;
            v99 = (struct s_1449791a0_48 *)v76->f0x18_64;
            v100 = v92->f0x1c_32;
            v101 = v98;
            v92 = v99;
            do {
                v102 = v101 >> 1;
                v103 = (void *)v92 + (v102 << 3);
                v104 = *(uint32_u *)v103;
                v101 = v104 >= v100 ? v102 : ~v102 + v101;
                v92 = (struct s_1449791a0_48 *)(v104 < v100 ? (uint64_t)v103 + 8 : (uint64_t)v92);
            } while ((int64_t)v101 > 0);
            if ((uint64_t)v92 != (uint64_t)v99 + ((uint64_t)v98 << 3) && v92->f0x0_32 == v100) {
                v105 = v92->f0x4_32;
                *(uint128_t *)(v97 + 16) = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            }
        continue_b89:
            v96 = v96 + 1;
        } while (v96 != v94);
    }
    a1->f0x5751_8 = 0;
    a1->f0x6378_8 = v76->f0x8_8;
    v106 = v76->f0x9_8;
    a1->f0x6379_8 = v106;
    return ((uint64_t)v92 & 0xffffffffffffff00) | v106;
}
