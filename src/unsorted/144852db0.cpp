#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144852db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140077680.h"
#include "unsorted/1401767c0.h"
#include "unsorted/140198950.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140890e50.h"
#include "unsorted/1417b5120.h"
#include "unsorted/142420250.h"
#include "unsorted/1425a3930.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e59620.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ed6550.h"
#include "unsorted/144ed66c0.h"
#include "unsorted/145086440.h"

void class_1461de590::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL || a2->f0x0_8 != 36) {
        return;
    }
    this->f0x100_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    sub_144852e00(this); return;
}

void sub_144852e00(struct class_1461de590 *a1)
{
    uint32_t v1, v9, v15, v17, v19, v22, v24, v25, v28, v30, v35, v36, v42, v44, v49, v50, v55, v56, v59,
        v61, v62, v66, v67, v71, v77, v82, v83, v89, v91, v94, v95, v98, v104, v108, v109, v115, v117,
        v121, v122;
    void *v2, *v3, *v10, *v31, *v39, *v41, *v47, *v52, *v64, *v70, *v73, *v93, *v97, *v100, *v105, *v112,
        *v114, *v119, *v124;
    uint64_t v4, v11, v14, v16, v18, v21, v23, v26, v32, v40, v46, v51, v63, v68, v69, v72, v74, v75,
        v80, v88, v92, v96, v99, v101, v102, v107, v113, v118, v123;
    struct s_140198950_0 *v5, *v20;
    struct s_144dd33e0_1 *v6;
    int32_t v7;
    uint8_t v8, v34, v37, v38, v43, v45, v48, v53, v57, v58, v60, v65, v81, v84, v85, v86, v90, v110,
        v111, v116, v120;
    struct s_144852e00_32 *v12;
    struct s_144852e00_33 *v13;
    struct s_144ed66c0_0 *v27;
    struct s_144852e00_34 *v29, *v33;
    struct s_144852e00_36 *v54;
    struct s_144ed6550_0 *v76;
    struct s_144852e00_38 *v78, *v87;
    struct s_144852e00_39 *v79;
    struct s_144e660a0_0 *v103;
    struct s_144852e00_40 *v106;
    uint8_t local_538[96];
    uint8_t local_4d4[12];
    uint8_t local_4c8[32];
    uint8_t local_4a8[48];
    uint8_t local_478[232];
    uint8_t local_390[8];
    uint8_t local_288[8];
    uint8_t local_180[8];

    *(uint64_u *)&local_4d4[4] = 0;
    *(uint64_u *)local_288 = 32;
    *(uint64_u *)local_390 = 32;
    *(uint64_u *)local_180 = 32;
    *(uint64_u *)local_4a8 = 0;
    *(uint32_u *)&local_4a8[8] = 0;
    *(uint64_u *)&local_4a8[16] = 0;
    *(uint32_u *)&local_4a8[24] = 0;
    *(uint128_u *)&local_4a8[32] = 0;
    sub_1425a4b40(((struct s_14006c4f0_35 *)(a1->f0x100_64)), ((struct s_140198950_1 *)(local_4a8)));
    v1 = *(uint32_u *)&local_4a8[24];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_4a8[16];
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        *(ptr_u *)&local_538[32] = v3;
        v4 = 0;
        do {
            *(uint128_t *)local_4c8 = 0;
            if ((uint8_t)sub_144e59620(*(uint32_u *)v2, ((struct s_140194450_2 *)(local_4c8))) == 0) goto continue_b20;
            v5 = ((struct s_1400778c0_32 *)(*(ptr_u *)local_4c8));
            v6 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_4c8[8]));
            v7 = (uint32_t)sub_144dd3460(v5, v6);
            if (v7 > 48) {
                if (v7 == 49) {
                    *(uint64_u *)&local_4d4[4] = v4;
                    v8 = (uint8_t)sub_144dd33e0(v5, v6, 49, 0);
                    *(uint64_u *)local_478 = 0;
                    *(uint32_u *)&local_478[8] = 0;
                    *(uint64_u *)&local_478[16] = 0;
                    sub_140198950(((struct s_1400778c0_32 *)(v8 != 0 ? (uint64_t)v5 : 0)), ((struct s_140198950_1 *)(local_478)));
                    v9 = *(uint32_u *)&local_478[8];
                    if (v9 != 0) {
                        v10 = *(ptr_u *)local_478;
                        v11 = 0;
                        do {
                            v12 = (struct s_144852e00_32 *)sub_145086440(*(uint32_u *)(((char *)(v10)) + v11), local_4d4, 51);
                            if (v12 == NULL) goto continue_b18;
                            if ((uint32_t)sub_144e66270(v12->f0xc_32) == 0) goto continue_b18;
                            v13 = (struct s_144852e00_33 *)sub_145086440(v12->f0xc_32, local_4d4, 42);
                            if (v13 == NULL) goto continue_b18;
                            v14 = sub_144dd33e0(v5, v6, 42, 0);
                            v15 = *(uint32_u *)&local_288[4];
                            *(uint32_u *)&local_288[4] = v15 + 1;
                            *(uint64_u *)(local_538 + ((uint64_t)v15 << 3) + 696) = (uint8_t)v14 != 0 ? (uint64_t)v5 : 0;
                            if ((uint32_t)sub_144e66270(v13->f0xc_32) != 0) {
                                v16 = ((uint64_t)(sub_145086440(v13->f0xc_32, local_4d4, 43)));
                                v17 = *(uint32_u *)&local_390[4];
                                *(uint32_u *)&local_390[4] = v17 + 1;
                                *(uint64_u *)(local_538 + ((uint64_t)v17 << 3) + 432) = v16;
                            }
                        continue_b18:
                            v11 = v11 + 4;
                        } while ((uint64_t)v9 << 2 != v11);
                    }
                    v3 = *(ptr_u *)&local_538[32];
                    v4 = *(uint64_u *)&local_4d4[4];
                } else if (v7 == 251) {
                    v18 = sub_144dd33e0(v5, v6, 251, 0);
                    v19 = v4 + 1;
                    v20 = (uint8_t)v18 == 0 ? NULL : v5;
                    *(uint32_u *)&local_180[4] = v19;
                    *(ptr_u *)(local_538 + ((uint64_t)(uint32_t)v4 << 3) + 960) = v20;
                    v4 = v19;
                }
            } else if (v7 == 42) {
                v21 = sub_144dd33e0(v5, v6, 42, 0);
                v22 = *(uint32_u *)&local_288[4];
                *(uint32_u *)&local_288[4] = v22 + 1;
                *(uint64_u *)(local_538 + ((uint64_t)v22 << 3) + 696) = (uint8_t)v21 == 0 ? 0 : (uint64_t)v5;
            } else if (v7 == 43) {
                v23 = sub_144dd33e0(v5, v6, 43, 0);
                v24 = *(uint32_u *)&local_390[4];
                *(uint32_u *)&local_390[4] = v24 + 1;
                *(uint64_u *)(local_538 + ((uint64_t)v24 << 3) + 432) = (uint8_t)v23 == 0 ? 0 : (uint64_t)v5;
            }
        continue_b20:
            v2 = ((char *)(v2)) + 4;
        } while (v2 != v3);
        v25 = *(uint32_u *)&local_288[4];
        *(uint64_u *)&local_4d4[4] = v4;
        if (v25 != 0) {
            *(ptr_u *)&local_4c8[24] = ((char *)((void *)local_538)) + ((uint64_t)v25 << 3) + 688;
            v26 = (uint64_t)local_288;
            do {
                v27 = ((struct s_1408928b0_32 *)(*(ptr_u *)(v26 + 8)));
                *(uint64_u *)&local_538[64] = v26;
                *(uint32_u *)&local_478[128] = 0;
                *(uint64_u *)&local_478[136] = 0;
                *(uint32_u *)&local_478[144] = 0;
                *(uint64_u *)&local_478[152] = 0;
                *(uint32_u *)&local_478[160] = 0;
                *(uint64_u *)&local_478[168] = 0;
                *(uint32_u *)&local_478[176] = 0;
                *(uint64_u *)&local_478[184] = 0;
                *(uint32_u *)&local_478[192] = 0;
                *(uint64_u *)&local_478[200] = 0;
                *(uint32_u *)&local_478[208] = 0;
                *(uint128_u *)&local_478[216] = 0;
                *(ptr_u *)&local_538[48] = v27;
                sub_144ed66c0(v27, ((struct s_144ed66c0_1 *)(local_478)));
                v28 = *(uint32_u *)&local_4a8[8];
                v29 = ((struct s_1407a03d0_1 *)(*(ptr_u *)local_4a8));
                *(uint64_u *)&local_538[56] = v28;
                *(ptr_u *)&local_538[32] = ((char *)((void *)v29)) + (uint64_t)v28 * 11;
                if (v28 != 0) {
                    v30 = *(uint32_u *)&local_478[192];
                    v31 = *(ptr_u *)&local_478[184];
                    *(ptr_u *)&local_538[80] = v31;
                    v32 = ((uint64_t)v30 << 2) + ((uint64_t)v30 << 4);
                    *(uint64_u *)&local_538[72] = v32;
                    v33 = v29;
                    v34 = __clobbered_r10;
                    do {
                        if (v30 == 0) goto continue_b38;
                        v35 = v33->f0x4_32;
                        v36 = v33->f0x0_32;
                        v37 = v33->f0x8_8;
                        v38 = v33->f0x9_8;
                        v39 = v31;
                        v40 = v32;
                        while (*(uint32_u *)v39 != v36) {
                            if (v40 == 20) goto continue_b38;
                            v39 = ((char *)(v39)) + 20;
                            v40 = v40 - 20;
                        }
                        v41 = ((char *)(v39)) + 8;
                        v42 = *(uint32_u *)v41;
                        v43 = v37 != 0;
                        v44 = a1->f0xf4_32;
                        v45 = v38 != 0;
                        if (v44 != a1->f0xf0_32) {
                            v46 = v44;
                            v47 = (void *)a1->f0xf8_64;
                            v48 = v43;
                            v34 = v45;
                        } else {
                            *(uint8_t *)&local_538[40] = v43;
                            *(uint8_t *)&local_538[88] = v45;
                            v49 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                            v47 = (void *)sub_144d9c140(8, (uint64_t)v49 << 5);
                            v50 = a1->f0xf4_32;
                            if (v50 != 0) {
                                memcpy(v47, ((void *)(a1->f0xf8_64)), (uint64_t)v50 << 5);
                            }
                            v51 = a1->f0xf8_64;
                            if (v51 != 0) {
                                sub_144d9c130(v51);
                            }
                            a1->f0xf8_64 = (uint64_t)v47;
                            a1->f0xf0_32 = v49;
                            v46 = a1->f0xf4_32;
                            v48 = *(uint8_t *)&local_538[40];
                            v34 = *(uint8_t *)&local_538[88];
                            v32 = *(uint64_u *)&local_538[72];
                            v31 = *(ptr_u *)&local_538[80];
                        }
                        a1->f0xf4_32 = v46 + 1;
                        v52 = ((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 5);
                        *(uint32_u *)v52 = v36;
                        *(uint32_u *)(((char *)(v52)) + 4) = v42;
                        *(uint32_u *)(((char *)(v52)) + 8) = v42;
                        *(uint32_u *)(((char *)(v52)) + 12) = v35;
                        *(uint32_u *)(((char *)(v52)) + 16) = 0;
                        *(uint8_t *)(((char *)(v52)) + 20) = v48;
                        *(uint8_t *)(((char *)(v52)) + 21) = v34;
                        *(ptr_u *)(((char *)(v52)) + 24) = v41;
                    continue_b38:
                        v33 = ((struct s_1407a03d0_1 *)(((char *)((void *)v33)) + 11));
                    } while ((uint64_t)v33 != *(uint64_u *)&local_538[32]);
                }
                v53 = *(uint32_u *)&local_538[56] == 0;
                v54 = (struct s_144852e00_36 *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)&local_538[48] + 8), 255);
                if (((v54 == NULL) | v53) != 0) goto continue_b50;
                do {
                    v55 = v29->f0x4_32;
                    v56 = v29->f0x0_32;
                    v57 = v29->f0x8_8;
                    v58 = v29->f0x9_8;
                    *(uint32_u *)local_4c8 = 0;
                    if ((uint8_t)sub_144876c10(v54->f0xa4_32, ((void *)(v54->f0xa8_64)), v56, local_4c8) == 0) goto continue_b49;
                    v59 = *(uint32_u *)local_4c8;
                    v60 = v57 != 0;
                    v61 = *(uint32_u *)(*(uint64_u *)&local_538[48] + 8);
                    v62 = a1->f0xe4_32;
                    if (v62 != a1->f0xe0_32) {
                        v63 = v62;
                        v64 = (void *)a1->f0xe8_64;
                        v65 = v60;
                    } else {
                        *(uint8_t *)&local_538[40] = v60;
                        v66 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                        v64 = (void *)sub_144d9c140(4, (uint64_t)v66 * 9 + (uint64_t)v66 * 18 + v66);
                        v67 = a1->f0xe4_32;
                        if (v67 != 0) {
                            memcpy(v64, ((void *)(a1->f0xe8_64)), (uint64_t)v67 * 9 + (uint64_t)v67 * 18 + v67);
                        }
                        v68 = a1->f0xe8_64;
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                        }
                        a1->f0xe8_64 = (uint64_t)v64;
                        a1->f0xe0_32 = v66;
                        v63 = a1->f0xe4_32;
                        v65 = *(uint8_t *)&local_538[40];
                    }
                    v69 = (uint32_t)v63;
                    a1->f0xe4_32 = v63 + 1;
                    v70 = ((char *)(v64)) + (v69 * 9 + v69 * 18 + v69);
                    *(uint32_u *)v70 = v56;
                    *(uint32_u *)(((char *)(v70)) + 4) = v59;
                    *(uint32_u *)(((char *)(v70)) + 8) = v59;
                    *(uint32_u *)(((char *)(v70)) + 12) = v55;
                    *(uint32_u *)(((char *)(v70)) + 16) = 0;
                    *(uint8_t *)(((char *)(v70)) + 20) = v65;
                    *(uint8_t *)(((char *)(v70)) + 21) = v58 != 0;
                    *(uint32_u *)(((char *)(v70)) + 24) = v61;
                continue_b49:
                    v29 = ((struct s_1407a03d0_1 *)(((char *)((void *)v29)) + 11));
                } while ((uint64_t)v29 != *(uint64_u *)&local_538[32]);
            continue_b50:
                v26 = *(uint64_u *)&local_538[64] + 8;
            } while (v26 != *(uint64_u *)&local_4c8[24]);
        }
    }
    v71 = *(uint32_u *)&local_390[4];
    if (v71 != 0) {
        v72 = *(uint32_u *)&local_4a8[8];
        v73 = *(ptr_u *)local_4a8;
        *(ptr_u *)&local_538[72] = ((char *)((void *)local_538)) + ((uint64_t)v71 << 3) + 424;
        *(uint64_u *)&local_538[64] = v72;
        *(ptr_u *)&local_538[56] = v73;
        v74 = v72 * 11 + (uint64_t)v73;
        *(uint64_u *)&local_538[88] = v74;
        v75 = (uint64_t)local_390;
        do {
            v76 = ((struct s_14003ef50_33 *)(*(ptr_u *)(v75 + 8)));
            *(uint64_u *)&local_478[96] = 0;
            *(uint64_u *)&local_538[80] = v75;
            *(uint32_u *)&local_478[104] = 0;
            sub_144ed6550(v76, ((struct s_144ed6550_1 *)(local_478)));
            if (*(uint32_u *)&local_538[64] == 0) goto continue_b71;
            v77 = *(uint32_u *)&local_478[104];
            v78 = ((struct s_144852e00_38 *)(*(ptr_u *)&local_478[96]));
            v79 = ((struct s_140703c50_45 *)(*(ptr_u *)&local_538[56]));
            *(ptr_u *)&local_538[48] = v78;
            v80 = ((uint64_t)v77 << 2) + ((uint64_t)v77 << 4);
            *(uint64_u *)&local_538[40] = v80;
            v81 = (uint8_t)(uint64_t)local_478;
            do {
                if (v77 == 0) goto continue_b70;
                v82 = v79->f0x4_32;
                v83 = v79->f0x0_32;
                v84 = v79->f0x8_8;
                v85 = v79->f0x9_8;
                v86 = v79->f0xa_8;
                v87 = v78;
                v88 = v80;
                while (v87->f0x0_32 != v83) {
                    if (v88 == 20) {
                        v81 = v86;
                        goto continue_b70;
                    }
                    v87 = ((struct s_144852e00_38 *)(((char *)((void *)v87)) + 20));
                    v88 = v88 - 20;
                }
                if (v86 != 0) {
                    v87->f0x10_8 = 1;
                }
                v89 = v87->f0x8_32;
                v90 = v84 != 0;
                v91 = a1->f0xf4_32;
                if (v91 != a1->f0xf0_32) {
                    v92 = v91;
                    v93 = (void *)a1->f0xf8_64;
                    v81 = v90;
                } else {
                    *(uint8_t *)&local_538[32] = v90;
                    v94 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                    v93 = (void *)sub_144d9c140(8, (uint64_t)v94 << 5);
                    v95 = a1->f0xf4_32;
                    if (v95 != 0) {
                        memcpy(v93, ((void *)(a1->f0xf8_64)), (uint64_t)v95 << 5);
                    }
                    v96 = a1->f0xf8_64;
                    if (v96 != 0) {
                        sub_144d9c130(v96);
                    }
                    a1->f0xf8_64 = (uint64_t)v93;
                    a1->f0xf0_32 = v94;
                    v92 = a1->f0xf4_32;
                    v81 = *(uint8_t *)&local_538[32];
                    v74 = *(uint64_u *)&local_538[88];
                    v80 = *(uint64_u *)&local_538[40];
                    v78 = ((struct s_144852e00_38 *)(*(ptr_u *)&local_538[48]));
                }
                a1->f0xf4_32 = v92 + 1;
                v97 = ((char *)(v93)) + ((uint64_t)(uint32_t)v92 << 5);
                *(uint32_u *)v97 = v83;
                *(uint32_u *)(((char *)(v97)) + 4) = v89;
                *(uint32_u *)(((char *)(v97)) + 8) = v89;
                *(uint32_u *)(((char *)(v97)) + 12) = v82;
                *(uint32_u *)(((char *)(v97)) + 16) = 0;
                *(uint8_t *)(((char *)(v97)) + 20) = v81;
                *(uint8_t *)(((char *)(v97)) + 21) = v85 != 0;
                *(ptr_u *)(((char *)(v97)) + 24) = ((char *)((void *)v87)) + 8;
            continue_b70:
                v79 = ((struct s_140703c50_45 *)(((char *)((void *)v79)) + 11));
            } while ((uint64_t)v79 != v74);
        continue_b71:
            v75 = *(uint64_u *)&local_538[80] + 8;
        } while (v75 != *(uint64_u *)&local_538[72]);
    }
    v98 = *(uint64_u *)&local_4d4[4];
    if (v98 == 0) {
        return;
    }
    v99 = *(uint32_u *)&local_4a8[8];
    v100 = *(ptr_u *)local_4a8;
    *(ptr_u *)&local_538[72] = ((char *)((void *)local_538)) + ((uint64_t)v98 << 3) + 952;
    *(uint64_u *)&local_538[64] = v99;
    *(ptr_u *)&local_538[56] = v100;
    v101 = v99 * 11 + (uint64_t)v100;
    *(uint64_u *)&local_538[88] = v101;
    v102 = (uint64_t)local_180;
    do {
        v103 = ((struct s_140176800_0 *)(*(ptr_u *)(v102 + 8)));
        *(uint64_u *)local_478 = 0;
        *(uint64_u *)&local_538[80] = v102;
        *(uint32_u *)&local_478[8] = 0;
        sub_144e660a0(v103, ((struct s_140198950_1 *)(local_478)));
        if (*(uint32_u *)&local_538[64] == 0) goto continue_b90;
        v104 = *(uint32_u *)&local_478[8];
        v105 = *(ptr_u *)local_478;
        v106 = ((struct s_1407a03d0_1 *)(*(ptr_u *)&local_538[56]));
        *(ptr_u *)&local_538[48] = v105;
        v107 = ((uint64_t)v104 << 2) + ((uint64_t)v104 << 3);
        *(uint64_u *)&local_538[40] = v107;
        do {
            if (v104 == 0) goto continue_b89;
            v108 = v106->f0x4_32;
            v109 = v106->f0x0_32;
            v110 = v106->f0x8_8;
            v111 = v106->f0x9_8;
            v112 = v105;
            v113 = v107;
            while (*(uint32_u *)v112 != v109) {
                if (v113 == 12) goto continue_b89;
                v112 = ((char *)(v112)) + 12;
                v113 = v113 - 12;
            }
            v114 = ((char *)(v112)) + 8;
            v115 = *(uint32_u *)v114;
            v116 = v110 != 0;
            v117 = a1->f0xf4_32;
            if (v117 != a1->f0xf0_32) {
                v118 = v117;
                v119 = (void *)a1->f0xf8_64;
                v120 = v116;
            } else {
                *(uint8_t *)&local_538[32] = v116;
                v121 = (v117 < 2 ? 1 : v117 >> 1) + v117;
                v119 = (void *)sub_144d9c140(8, (uint64_t)v121 << 5);
                v122 = a1->f0xf4_32;
                if (v122 != 0) {
                    memcpy(v119, ((void *)(a1->f0xf8_64)), (uint64_t)v122 << 5);
                }
                v123 = a1->f0xf8_64;
                if (v123 != 0) {
                    sub_144d9c130(v123);
                }
                a1->f0xf8_64 = (uint64_t)v119;
                a1->f0xf0_32 = v121;
                v118 = a1->f0xf4_32;
                v120 = *(uint8_t *)&local_538[32];
                v101 = *(uint64_u *)&local_538[88];
                v107 = *(uint64_u *)&local_538[40];
                v105 = *(ptr_u *)&local_538[48];
            }
            a1->f0xf4_32 = v118 + 1;
            v124 = ((char *)(v119)) + ((uint64_t)(uint32_t)v118 << 5);
            *(uint32_u *)v124 = v109;
            *(uint32_u *)(((char *)(v124)) + 4) = v115;
            *(uint32_u *)(((char *)(v124)) + 8) = v115;
            *(uint32_u *)(((char *)(v124)) + 12) = v108;
            *(uint32_u *)(((char *)(v124)) + 16) = 0;
            *(uint8_t *)(((char *)(v124)) + 20) = v120;
            *(uint8_t *)(((char *)(v124)) + 21) = v111 != 0;
            *(ptr_u *)(((char *)(v124)) + 24) = v114;
        continue_b89:
            v106 = ((struct s_1407a03d0_1 *)(((char *)((void *)v106)) + 11));
        } while ((uint64_t)v106 != v101);
    continue_b90:
        v102 = *(uint64_u *)&local_538[80] + 8;
    } while (v102 != *(uint64_u *)&local_538[72]);
    return;
}
