#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c61d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140294b60.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140a6c450.h"
#include "unsorted/140d660f0.h"
#include "unsorted/14115bb90.h"
#include "unsorted/1420cad50.h"
#include "unsorted/14436af10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58940.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/14528a7b0.h"
#include "unsorted/145305070.h"

void sub_1416c61d0(struct s_1416c61d0_0 *a1, struct s_1416c61d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v7, v9, v12, v13, v16, v17, v20, v23, v24, v26, v27, v33, v34, v36, v43, v44,
        v46, v51, v52, v54, v59, v60, v62, v63, v64, v65, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v93, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110;
    struct class_1462e6510 *v2;
    uint8_t v4;
    uint32_t v6, v8, v11, v15, v19, v21, v22, v25, v29, v31, v32, v35, v37, v38, v39, v41, v42, v45, v47,
        v49, v50, v53, v55, v56, v57, v58, v61, v68, v69, v94;
    struct s_1416c61d0_32 *v10, *v14;
    uint16_t v18;
    struct s_1416c61d0_34 *v28;
    struct s_1416c61d0_35 *v30;
    struct s_1416c61d0_37 *v40;
    struct s_1416c61d0_38 *v48;
    struct s_1420cad50_1 *v66;
    void *v67, *v92;
    struct s_1416c61d0_33 *v89;
    struct s_1420cad50_1 *v91;
    uint8_t local_308[48];
    uint8_t local_2d8[16];
    uint8_t local_2c8[48];
    uint8_t local_298[8];
    uint8_t local_288[288];
    uint8_t local_68[24];

    if (a2 == NULL) {
        return;
    }
    v1 = sub_145234970(a2, 0, 0);
    v2 = (struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = class_1462e6510__vf36(v2);
    if (v3 != 0) {
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v4 != 255) {
            v5 = *(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16);
            *(uint64_u *)&local_2c8[32] = v5;
            if (v5 != 0) {
                *(uint64_u *)local_298 = 2;
                *(uint64_u *)local_288 = 0x8080808080808080;
                *(uint64_u *)&local_288[8] = 0x8080808080808080;
                *(uint64_u *)&local_288[272] = 0x8080808080808080;
                *(uint64_u *)&local_288[280] = 0x8080808080808080;
                sub_1416c6ec0(local_298, local_2d8, &g_14637add0);
                if (*(uint8_t *)local_2c8 == 1) {
                    v6 = *(uint32_u *)&local_2d8[12];
                    v7 = ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + *(uint64_u *)local_2d8);
                    *(uint32_u *)(v7 + 16) = 0x24783607;
                    *(ptr_u *)(v7 + 24) = a2;
                }
                *(uint32_u *)&local_2c8[28] = a3;
                sub_1416c6ec0(local_298, local_2d8, &g_14637add4);
                if (*(uint8_t *)local_2c8 == 1) {
                    v8 = *(uint32_u *)&local_2d8[12];
                    v9 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + *(uint64_u *)local_2d8);
                    *(uint32_u *)(v9 + 16) = 0xe54ff489;
                    *(ptr_u *)(v9 + 24) = a2;
                }
                v10 = (struct s_1416c61d0_32 *)a1->f0x588_64;
                *(ptr_u *)&local_308[40] = a2;
                *(ptr_u *)&local_2c8[40] = v2;
                if (v10 != NULL) {
                    sub_1416c6ec0(local_298, local_2d8, &g_14637add8);
                    if (*(uint8_t *)local_2c8 != 1) {
                        a2 = *(ptr_u *)&local_308[40];
                    } else {
                        v11 = *(uint32_u *)&local_2d8[12];
                        v12 = (v11 & 0xf) << 4;
                        v13 = (uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_2d8;
                        *(uint32_u *)(v12 + v13 + 16) = 0xba1416c6;
                        *(ptr_u *)(v12 + v13 + 24) = v10;
                        a2 = *(ptr_u *)&local_308[40];
                    }
                } else {
                    v14 = (struct s_1416c61d0_32 *)a1->f0x580_64;
                    if (v14 != NULL) {
                        if (sub_144e58940(v14->f0x9c_32) != 0) {
                            sub_1416c6ec0(local_298, local_2d8, &g_14637addc);
                            if (*(uint8_t *)local_2c8 != 1) {
                                a2 = *(ptr_u *)&local_308[40];
                            } else {
                                v15 = *(uint32_u *)&local_2d8[12];
                                v16 = (v15 & 0xf) << 4;
                                v17 = (uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_2d8;
                                *(uint32_u *)(v16 + v17 + 16) = 0x4f905201;
                                *(ptr_u *)(v16 + v17 + 24) = v14;
                                a2 = *(ptr_u *)&local_308[40];
                            }
                        }
                    }
                }
                if (v1 != 0 && v1 != (a1->f0x8_64 & 0xfffffffffffffff0) && v1 != a1->f0x580_64) {
                    v18 = a1->f0x10_32;
                    if ((((uint8_t)v18 & 0x20) != 0 && a1->f0x898_64 != 0) || ((v18 >> 11) & 1 && a1->f0x8e8_64 != 0)) {
                        sub_1416c6ec0(local_298, local_2d8, &g_14637ade0);
                        if (*(uint8_t *)local_2c8 == 1) {
                            v19 = *(uint32_u *)&local_2d8[12];
                            v20 = ((v19 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + *(uint64_u *)local_2d8);
                            *(uint32_u *)(v20 + 16) = 0xe239396b;
                            *(uint64_u *)(v20 + 24) = v1;
                        }
                    }
                }
                v21 = a1->f0x38_32;
                if ((v21 >> 18) & 1) {
                    if ((int8_t)v21 < 0) {
                        sub_1416c6ec0(local_298, local_2d8, &g_14637ade4);
                        if (*(uint8_t *)local_2c8 != 1) {
                            a2 = *(ptr_u *)&local_308[40];
                        } else {
                            v22 = *(uint32_u *)&local_2d8[12];
                            v23 = (v22 & 0xf) << 4;
                            v24 = (uint64_t)(v22 >> 4) * 272 + *(uint64_u *)local_2d8;
                            *(uint32_u *)(v23 + v24 + 16) = 0xb34164f2;
                            *(uint64_u *)(v23 + v24 + 24) = *(uint64_u *)&local_308[40];
                            a2 = *(ptr_u *)&local_308[40];
                        }
                    } else if ((a1->f0x12_8 & 0x20) == 0) {
                        a2 = *(ptr_u *)&local_308[40];
                    } else {
                        sub_1416c6ec0(local_298, local_2d8, &g_14637ade8);
                        if (*(uint8_t *)local_2c8 != 1) {
                            a2 = *(ptr_u *)&local_308[40];
                        } else {
                            v25 = *(uint32_u *)&local_2d8[12];
                            v26 = (v25 & 0xf) << 4;
                            v27 = (uint64_t)(v25 >> 4) * 272 + *(uint64_u *)local_2d8;
                            *(uint32_u *)(v26 + v27 + 16) = 0xe19bf23;
                            *(uint64_u *)(v26 + v27 + 24) = *(uint64_u *)&local_308[40];
                            a2 = *(ptr_u *)&local_308[40];
                        }
                    }
                }
                if (a2->f0x30_8 == 2 && (a2->f0xfa_8 & 0xfe) == 10) {
                    v28 = (struct s_1416c61d0_34 *)sub_14528a7b0(a2->f0x9c_32);
                    if (v28 != NULL) {
                        if (v28->f0x4c_32 != 0) {
                            v29 = *(uint32_u *)v28->f0x50_64;
                            if (v29 != 0x1ffff) {
                                v30 = *(ptr_u *)&g_14abbe2e8;
                                v31 = v29 & 0x1ffff;
                                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                                if ((~v32 & v30->f0x30_32) == 0 && (v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                                    v33 = v30->f0x0_64;
                                    if (v33 != 0) {
                                        v34 = v31 * v30->f0x8_32;
                                        sub_1416c6ec0(local_298, local_2d8, &g_14637adec);
                                        if (*(uint8_t *)local_2c8 == 1) {
                                            v35 = *(uint32_u *)&local_2d8[12];
                                            v36 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_2d8);
                                            *(uint32_u *)(v36 + 16) = 0xd46b389d;
                                            *(uint64_u *)(v36 + 24) = v33 + v34;
                                        }
                                    }
                                }
                            }
                        }
                        v37 = v28->f0x5c_32;
                        if (v37 != 0) {
                            v38 = *(uint32_u *)v28->f0x60_64;
                            if (v38 == 0x1ffff) {
                                v39 = v37;
                            } else {
                                v40 = *(ptr_u *)&g_14abbe2e8;
                                v41 = v38 & 0x1ffff;
                                v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                                if ((~v42 & v40->f0x30_32) != 0 || (v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                                    v39 = v37;
                                } else {
                                    v43 = v40->f0x0_64;
                                    if (v43 == 0) {
                                        v39 = v37;
                                    } else {
                                        v44 = v41 * v40->f0x8_32;
                                        sub_1416c6ec0(local_298, local_2d8, &g_14637adf0);
                                        if (*(uint8_t *)local_2c8 == 1) {
                                            v45 = *(uint32_u *)&local_2d8[12];
                                            v46 = ((v45 & 0xf) << 4) + ((uint64_t)(v45 >> 4) * 272 + *(uint64_u *)local_2d8);
                                            *(uint32_u *)(v46 + 16) = 0xd9473bc1;
                                            *(uint64_u *)(v46 + 24) = v43 + v44;
                                        }
                                        v39 = v28->f0x5c_32;
                                    }
                                }
                            }
                            if (v39 >= 2) {
                                v47 = *(uint32_u *)(v28->f0x60_64 + 288);
                                if (v47 != 0x1ffff) {
                                    v48 = *(ptr_u *)&g_14abbe2e8;
                                    v49 = v47 & 0x1ffff;
                                    v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                                    if ((~v50 & v48->f0x30_32) == 0 && (v50 & 0x7fe0000) == (v47 & 0xfffe0000)) {
                                        v51 = v48->f0x0_64;
                                        if (v51 != 0) {
                                            v52 = v49 * v48->f0x8_32;
                                            sub_1416c6ec0(local_298, local_2d8, &g_14637adf4);
                                            if (*(uint8_t *)local_2c8 == 1) {
                                                v53 = *(uint32_u *)&local_2d8[12];
                                                v54 = ((v53 & 0xf) << 4) + ((uint64_t)(v53 >> 4) * 272 + *(uint64_u *)local_2d8);
                                                *(uint32_u *)(v54 + 16) = 0xc19e85bf;
                                                *(uint64_u *)(v54 + 24) = v51 + v52;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v55 = *(uint32_u *)local_298;
                v56 = v55 << 4;
                if (v56 == 0) {
                    v57 = 0;
                } else {
                    v57 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(local_288 + (uint64_t)(v57 >> 4) * 272 + (v57 & 0xf)))) break;
                        v58 = v57 + 1;
                        if (v56 == v58) {
                            v57 = v56;
                            break;
                        }
                        v57 = v58;
                    }
                }
                v59 = (uint64_t)(v55 & 0xfffffff) * 272;
                v60 = (uint64_t)(v57 >> 4) * 272 + (uint8_t)(v57 << 4);
                if (v60 == v59) {
                    v61 = v55;
                } else {
                    v62 = v60 + 16;
                    do {
                        v63 = (uint64_t)local_308 + v62;
                        v64 = v63 + 128;
                        if (*(uint32_u *)v64 != 0) {
                            v65 = *(uint64_u *)(v63 + 136);
                            if (v65 != 0) {
                                sub_14021d8c0(local_2d8, v65, 0, 0);
                                v66 = (struct s_1420cad50_1 *)sub_14021d280(local_2d8);
                                if (v66 != NULL) {
                                    sub_1404b0710(*(uint64_u *)&local_2c8[32], *(uint32_u *)v64, v66);
                                }
                                v67 = *(ptr_u *)local_2c8;
                                if (v67 != NULL) {
                                    VCALL(v67, 0)(v67, 1);
                                }
                            }
                        }
                        if (v57 == v56) {
                            v68 = v56;
                            goto continue_b33;
                        }
                        v68 = v57 + 1;
                        for (;;) {
                            if (v68 >= v56) {
                                if (v68 == v56) {
                                    v68 = v56;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(local_288 + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
                            v68 = v68 + 1;
                        }
                    continue_b33:
                        v62 = (uint64_t)(v68 >> 4) * 272 + (uint8_t)(v68 << 4) + 16;
                        v57 = v68;
                    } while (v62 != v59 + 16);
                    v61 = *(uint32_u *)local_298;
                }
                a2 = *(ptr_u *)&local_308[40];
                v2 = *(ptr_u *)&local_2c8[40];
                v69 = *(uint32_u *)&local_2c8[28];
                if (v61 != 0) {
                    v70 = 0;
                    do {
                        v71 = (uint64_t)local_308 + v70;
                        v72 = v71 + 128;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v71 + 129;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v71 + 130;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v71 + 131;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v71 + 132;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v71 + 133;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v71 + 134;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v71 + 135;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v71 + 136;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v71 + 137;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = v71 + 138;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = v71 + 139;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = v71 + 140;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = v71 + 141;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = v71 + 142;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = v71 + 143;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v70 = v70 + 272;
                    } while ((uint64_t)v61 * 272 != v70);
                }
                *(uint64_u *)local_298 = 2;
                if (v69 != -1) {
                    v88 = v69;
                } else {
                    v88 = sub_1450e1ce0(a2->f0x9c_32, v2, 1, 1, 0);
                }
                v89 = (struct s_1416c61d0_33 *)sub_145305070(a2, (uint32_t)v88);
                if (v89 == NULL) {
                    v90 = (uint64_t)local_68;
                } else {
                    *(ptr_u *)&local_2d8[8] = local_2c8;
                    *(uint64_u *)local_2d8 = 3;
                    *(uint32_u *)&local_2c8[16] = 0;
                    if ((uint8_t)sub_14115bb90(local_2d8, v89->f0x1c_32) != 0) {
                        sub_1416c6d80(local_68, a2, 0, local_2d8);
                        v91 = (struct s_1420cad50_1 *)sub_14021d280(local_68);
                        if (v91 != NULL) {
                            sub_1404b0710(*(uint64_u *)&local_2c8[32], 0x21c1def1, v91);
                        }
                        v92 = *(ptr_u *)&local_68[16];
                        if (v92 != NULL) {
                            VCALL(v92, 0)(v92, 1);
                        }
                    }
                    *(uint32_u *)&local_2d8[4] = 0;
                    v93 = *(uint64_u *)&local_2d8[8];
                    if (((v93 == 0) | ((uint64_t)local_2c8 == v93)) == 0) {
                        sub_144d9c130(v93);
                    }
                    v94 = *(uint32_u *)local_298;
                    if (v94 == 0) goto L_b83;
                    v90 = (uint64_t)local_308 + (uint64_t)v94 * 272 + 128;
                }
                v95 = (uint64_t)local_288;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                        *(uint8_t *)v95 = 128;
                    }
                    v96 = v95 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                        *(uint8_t *)v96 = 128;
                    }
                    v97 = v95 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                        *(uint8_t *)v97 = 128;
                    }
                    v98 = v95 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                        *(uint8_t *)v98 = 128;
                    }
                    v99 = v95 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                        *(uint8_t *)v99 = 128;
                    }
                    v100 = v95 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                        *(uint8_t *)v100 = 128;
                    }
                    v101 = v95 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                        *(uint8_t *)v101 = 128;
                    }
                    v102 = v95 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                        *(uint8_t *)v102 = 128;
                    }
                    v103 = v95 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                        *(uint8_t *)v103 = 128;
                    }
                    v104 = v95 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = v95 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = v95 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = v95 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = v95 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = v95 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v95 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v95 = v95 + 272;
                } while (v95 != v90);
            }
        }
    }
L_b83:
    if (v1 == (uint64_t)v2) {
        sub_1416c7170(a2, 1);
    }
    sub_1416c6db0(a2, 1);
    return;
}

struct s_1416c6d80_0 *sub_1416c6d80(struct s_1416c6d80_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = a4;
    a1->f0x20_32 = a3;
    a1->f0x24_8 = 0;
    return a1;
}

void sub_1416c6db0(struct s_1416c6db0_0 *a1, uint8_t a2)
{
    struct class_1462e6510 *v1;
    void *v2, *v7;
    uint64_t v3;
    struct s_1420cad50_1 *v4;
    uint8_t v5, v8;
    struct s_14436af10_0 *v6;
    struct s_1416c6db0_32 *v9;
    uint8_t local_40[24];

    v1 = (struct class_1462e6510 *)sub_145234970(a1, 0, 0);
    v2 = (void *)sub_140565290(a1->f0x9c_32, 1);
    if (v1 == NULL || v1 == v2) {
        return;
    }
    v3 = class_1462e6510__vf36(v1);
    if (v3 == 0) {
        return;
    }
    if (((a2 ^ 1) | (v2 == NULL)) == 0) {
        sub_14021d8c0(local_40, v2, 0, 0);
        v4 = (struct s_1420cad50_1 *)sub_14021d280(local_40);
        if (v4 != NULL) {
            v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v5 != 255) {
                v6 = *(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16);
                if (v6 != NULL) {
                    sub_1404b0710(v6, 0xdf606c42, v4);
                }
            }
        }
        v7 = *(ptr_u *)&local_40[16];
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
    } else {
        v8 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v8 != 255) {
            v9 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 16);
            if (v9 != NULL) {
                sub_140a6c450(v9->f0x20_64, 0xdf606c42); return;
            }
        }
    }
    return;
}

struct s_1416c6ec0_1 *sub_1416c6ec0(struct s_1416c6ec0_0 *a1, struct s_1416c6ec0_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v4;
    uint128_t v8;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v1 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != v3) goto continue_1416c6f41;
                v12 = v2 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return a2;
            continue_1416c6f41:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_1416c6f56;
        v19 = a1->f0x4_32;
        if (v19 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v20 = ctz32(v18);
        v21 = v2 << 4;
        *(uint8_t *)(v7 + v20) = v4;
        a1->f0x4_32 = v19 + 1;
        v22 = (v6 << 4) | v20;
        if (v22 == v21) {
            v23 = v21;
        } else {
            v24 = v22;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                    v23 = v24;
                    goto L_b24;
                }
                v25 = v24 + 1;
                v24 = v25;
            } while (v21 != v24);
            v23 = v21;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v21;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_1416c6f56:
        v5 = v6 + 1;
    }
    return a2;
}

void sub_1416c7170(struct s_1416c7170_0 *a1, uint8_t a2)
{
    uint64_t v1, v6, v13;
    uint32_t v2, v3, v9, v10;
    struct s_1416c7170_32 *v4;
    struct class_1462e6510 *v5;
    uint8_t v7, v15;
    struct s_1416c7170_34 *v8;
    struct s_1416c7170_33 *v11;
    struct class_1462e6510 *v12;
    struct s_1420cad50_1 *v14;
    struct s_14436af10_0 *v16;
    void *v17;
    uint8_t local_50[24];

    v1 = sub_145234970(a1, 0, 0);
    if (((v1 != 0) & a2) == 0) {
        v2 = 0;
        for (;;) {
            if ((int32_t)v2 >= (int32_t)sub_140d660f0(a1, 0)) {
                return;
            }
            v3 = a1->f0x9c_32;
            v4 = (struct s_1416c7170_32 *)sub_144eb3780(v3);
            if (v4 != NULL && v2 == (uint32_t)(int8_t)v4->f0x40_8) goto continue_b6;
            v5 = (struct class_1462e6510 *)sub_140565290(v3, v2);
            if (v5 == NULL) goto continue_b6;
            v6 = class_1462e6510__vf36(v5);
            if (v6 == 0) goto continue_b6;
            v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v7 == 255) goto continue_b6;
            v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16);
            if (v8 != NULL) {
                sub_140a6c450(v8->f0x20_64, 0xe239396b);
            }
        continue_b6:
            v2 = v2 + 1;
        }
    }
    v9 = 0;
    for (;;) {
        if ((int32_t)v9 >= (int32_t)sub_140d660f0(a1, 0)) {
            return;
        }
        v10 = a1->f0x9c_32;
        v11 = (struct s_1416c7170_33 *)sub_144eb3780(v10);
        if (v11 != NULL && v9 == (uint32_t)(int8_t)v11->f0x40_8) goto continue_b12;
        v12 = (struct class_1462e6510 *)sub_140565290(v10, v9);
        if (v12 == NULL) goto continue_b12;
        v13 = class_1462e6510__vf36(v12);
        if (v13 == 0) goto continue_b12;
        sub_14021d8c0(local_50, v1, 0, 0);
        v14 = (struct s_1420cad50_1 *)sub_14021d280(local_50);
        if (v14 != NULL) {
            v15 = *(uint8_t *)(v13 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v15 != 255) {
                v16 = *(ptr_u *)(v13 + ((uint64_t)v15 << 3) + 16);
                if (v16 != NULL) {
                    sub_1404b0710(v16, 0xe239396b, v14);
                }
            }
        }
        v17 = *(ptr_u *)&local_50[16];
        if (v17 != NULL) {
            VCALL(v17, 0)(v17, 1);
        }
    continue_b12:
        v9 = v9 + 1;
    }
}
