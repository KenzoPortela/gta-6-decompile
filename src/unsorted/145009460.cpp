#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145009460.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140141810.h"
#include "unsorted/140148770.h"
#include "unsorted/1401489b0.h"
#include "unsorted/140148bb0.h"
#include "unsorted/140148d00.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1406bff20.h"
#include "unsorted/1411bf390.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1414aab90.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141b9b280.h"
#include "unsorted/141d02aa0.h"
#include "unsorted/1421b9e10.h"
#include "unsorted/14258db20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454e39d0.h"
#include "unsorted/145560970.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a92c0.h"

void sub_145009460(void *a1, struct s_145009460_1 *a2, uint32_t a3)
{
    struct s_145009460_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v48, v104, v114;
    void *v4, *v8, *v16, *v17, *v22, *v24, *v30, *v32, *v38, *v46, *v47, *v53, *v54, *v55, *v56, *v57,
        *v58, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v106, *v109;
    uint128_t v5, v9;
    bool v14;
    uint64_t v15, v18, v19, v23, v26, v28, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v49,
        v50, v51, v52, v59, v60, v61, v62, v70, v71, v72, v73, v81, v82, v83, v84, v92, v93, v94, v95,
        v103, v105, v107, v108, v110, v111, v112, v113;
    v256_t v20, v21, v25, v27, v29, v31, v33;
    uint8_t local_7f8[56];
    uint8_t local_7c0[384];
    uint8_t local_640[384];
    uint8_t local_4c0[384];
    uint8_t local_340[384];
    uint8_t local_1c0[384];

    v1 = ((struct s_145009460_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3))));
    if ((int8_t)v1->f0xd9_8 <= -1) {
        if (a2 == NULL) {
            __trap("bp");
        }
        v2 = a2->f0x0_32;
        if (v2 != 0) {
            v3 = v1->f0xdc_32;
            v4 = (void *)a2->f0x8_64;
            v5 = (uint8_t)v3 & 0x7f;
            v6 = v3 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = ((char *)(v4)) + (uint64_t)v7 * 528;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 5)) != v3) goto continue_1450094fa;
                        v13 = (v7 << 4) | v12;
                        v14 = v13 == -1;
                        *(uint64_u *)&local_7f8[48] = v14 ? 0 : (v14 ? 0 : ((v12 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 528) + 16) + 8;
                        if (v14) goto break_b9;
                        sub_1401489b0(local_7c0);
                        sub_1401489b0(local_640);
                        sub_1401489b0(local_4c0);
                        sub_1401489b0(local_340);
                        sub_1401489b0(local_1c0);
                        v15 = 0;
                        do {
                            v16 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32) + v15);
                            v17 = ((char *)(v16)) + 64;
                            v18 = (uint64_t)local_7f8 + v15;
                            v19 = v18 + 56;
                            v20 = *(v256_u *)v16;
                            v21 = *(v256_u *)(((char *)(v16)) + 32);
                            v22 = ((char *)(v16)) + 128;
                            *(ptr_u *)&local_7f8[40] = v22;
                            v23 = v18 + 248;
                            v24 = ((char *)(v16)) + 192;
                            *(v256_u *)(v18 + 88) = v21;
                            *(v256_u *)v19 = v20;
                            v25 = *(v256_u *)v17;
                            *(v256_u *)(v18 + 152) = *(v256_u *)(((char *)(v16)) + 96);
                            v26 = v18 + 120;
                            *(v256_u *)v26 = v25;
                            v27 = *(v256_u *)v22;
                            *(v256_u *)(v18 + 216) = *(v256_u *)(((char *)(v16)) + 160);
                            v28 = v18 + 184;
                            *(v256_u *)v28 = v27;
                            v29 = *(v256_u *)v24;
                            *(v256_u *)(v18 + 280) = *(v256_u *)(((char *)(v16)) + 224);
                            *(v256_u *)v23 = v29;
                            v30 = ((char *)(v16)) + 256;
                            v31 = *(v256_u *)(((char *)(v16)) + 288);
                            *(v256_u *)(v18 + 312) = *(v256_u *)v30;
                            *(v256_u *)(v18 + 344) = v31;
                            v32 = ((char *)(v16)) + 320;
                            v33 = *(v256_u *)(((char *)(v16)) + 352);
                            *(v256_u *)(v18 + 376) = *(v256_u *)v32;
                            *(v256_u *)(v18 + 408) = v33;
                            memset(v16, 0, 384);
                            v34 = *(uint64_u *)v19;
                            if ((v34 & 0x1000000000) != 0) {
                                v35 = *(uint64_u *)v26;
                                v36 = *(uint64_u *)v28;
                                v37 = *(uint64_u *)v23;
                                v38 = *(ptr_u *)&local_7f8[40];
                                *(uint64_u *)v16 = 0x1000000000;
                                v39 = v35 & 0x1000000000;
                                v40 = v36 & 0x1000000000;
                                v41 = v37 & 0x1000000000;
                                *(uint64_u *)v17 = v39;
                                *(uint64_u *)v38 = v40;
                                *(uint64_u *)v24 = v41;
                                v34 = *(uint64_u *)v19;
                                v42 = 0x1000020000;
                            } else {
                                v42 = 0x20000;
                                v41 = 0;
                                v39 = 0;
                                v40 = 0;
                            }
                            if ((v34 >> 17) & 1) {
                                v43 = *(uint64_u *)v23;
                                v44 = *(uint64_u *)v26;
                                v45 = *(uint64_u *)v28;
                                *(uint64_u *)v16 = v42;
                                v46 = *(ptr_u *)&local_7f8[40];
                                *(uint64_u *)v17 = (v44 & 0x20000) | v39;
                                *(uint64_u *)v46 = (v45 & 0x20000) | v40;
                                *(uint64_u *)v24 = (v43 & 0x20000) | v41;
                                *(uint64_u *)v30 = 0;
                                *(uint64_u *)v32 = 0;
                            }
                            v15 = v15 + 384;
                        } while (v15 != 1920);
                        v47 = (void *)sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
                        sub_145009bc0(((struct s_1400262f0_0 *)(*(uint64_u *)&local_7f8[48])), v47, local_7c0, 1);
                        v1->f0xda_8 = v1->f0xda_8 | 1;
                        goto L_b29;
                    continue_1450094fa:
                        v48 = (v11 - 1) & v11;
                        v11 = v48;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b9:
        v49 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v50 = 0;
        for (;;) {
            v51 = (uint64_t)((uint32_t)v50 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v51) >> (v50 & 0x3f)) & 1)) {
                v52 = (uint64_t)1 << ((uint8_t)v50 & 0x3f);
                v53 = (void *)(v49 + v51);
                *(uint64_u *)v53 = *(uint64_u *)v53 | v52;
                v54 = ((char *)(v53)) + 64;
                *(uint64_u *)v54 = *(uint64_u *)v54 | v52;
                v55 = ((char *)(v53)) + 128;
                *(uint64_u *)v55 = *(uint64_u *)v55 | v52;
                v56 = ((char *)(v53)) + 192;
                *(uint64_u *)v56 = *(uint64_u *)v56 | v52;
                v57 = ((char *)(v53)) + 256;
                *(uint64_u *)v57 = *(uint64_u *)v57 | v52;
                v58 = ((char *)(v53)) + 320;
                *(uint64_u *)v58 = *(uint64_u *)v58 | v52;
            }
            if ((uint32_t)v50 != 466) {
                v50 = (uint32_t)v50 + 1;
            } else {
                break;
            }
        }
        v59 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v60 = 0;
        for (;;) {
            v61 = (uint64_t)((uint32_t)v60 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v61) >> (v60 & 0x3f)) & 1)) {
                v62 = (uint64_t)1 << ((uint8_t)v60 & 0x3f);
                v63 = (void *)(v59 + v61);
                v64 = ((char *)(v63)) + 384;
                *(uint64_u *)v64 = *(uint64_u *)v64 | v62;
                v65 = ((char *)(v63)) + 448;
                *(uint64_u *)v65 = *(uint64_u *)v65 | v62;
                v66 = ((char *)(v63)) + 512;
                *(uint64_u *)v66 = *(uint64_u *)v66 | v62;
                v67 = ((char *)(v63)) + 576;
                *(uint64_u *)v67 = *(uint64_u *)v67 | v62;
                v68 = ((char *)(v63)) + 640;
                *(uint64_u *)v68 = *(uint64_u *)v68 | v62;
                v69 = ((char *)(v63)) + 704;
                *(uint64_u *)v69 = *(uint64_u *)v69 | v62;
            }
            if ((uint32_t)v60 != 466) {
                v60 = (uint32_t)v60 + 1;
            } else {
                break;
            }
        }
        v70 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v71 = 0;
        for (;;) {
            v72 = (uint64_t)((uint32_t)v71 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v72) >> (v71 & 0x3f)) & 1)) {
                v73 = (uint64_t)1 << ((uint8_t)v71 & 0x3f);
                v74 = (void *)(v70 + v72);
                v75 = ((char *)(v74)) + 768;
                *(uint64_u *)v75 = *(uint64_u *)v75 | v73;
                v76 = ((char *)(v74)) + 832;
                *(uint64_u *)v76 = *(uint64_u *)v76 | v73;
                v77 = ((char *)(v74)) + 896;
                *(uint64_u *)v77 = *(uint64_u *)v77 | v73;
                v78 = ((char *)(v74)) + 960;
                *(uint64_u *)v78 = *(uint64_u *)v78 | v73;
                v79 = ((char *)(v74)) + 1024;
                *(uint64_u *)v79 = *(uint64_u *)v79 | v73;
                v80 = ((char *)(v74)) + 1088;
                *(uint64_u *)v80 = *(uint64_u *)v80 | v73;
            }
            if ((uint32_t)v71 != 466) {
                v71 = (uint32_t)v71 + 1;
            } else {
                break;
            }
        }
        v81 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v82 = 0;
        for (;;) {
            v83 = (uint64_t)((uint32_t)v82 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v83) >> (v82 & 0x3f)) & 1)) {
                v84 = (uint64_t)1 << ((uint8_t)v82 & 0x3f);
                v85 = (void *)(v81 + v83);
                v86 = ((char *)(v85)) + 1152;
                *(uint64_u *)v86 = *(uint64_u *)v86 | v84;
                v87 = ((char *)(v85)) + 1216;
                *(uint64_u *)v87 = *(uint64_u *)v87 | v84;
                v88 = ((char *)(v85)) + 1280;
                *(uint64_u *)v88 = *(uint64_u *)v88 | v84;
                v89 = ((char *)(v85)) + 1344;
                *(uint64_u *)v89 = *(uint64_u *)v89 | v84;
                v90 = ((char *)(v85)) + 1408;
                *(uint64_u *)v90 = *(uint64_u *)v90 | v84;
                v91 = ((char *)(v85)) + 1472;
                *(uint64_u *)v91 = *(uint64_u *)v91 | v84;
            }
            if ((uint32_t)v82 != 466) {
                v82 = (uint32_t)v82 + 1;
            } else {
                break;
            }
        }
        v92 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v93 = 0;
        for (;;) {
            v94 = (uint64_t)((uint32_t)v93 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v94) >> (v93 & 0x3f)) & 1)) {
                v95 = (uint64_t)1 << ((uint8_t)v93 & 0x3f);
                v96 = (void *)(v92 + v94);
                v97 = ((char *)(v96)) + 1536;
                *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
                v98 = ((char *)(v96)) + 1600;
                *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
                v99 = ((char *)(v96)) + 1664;
                *(uint64_u *)v99 = *(uint64_u *)v99 | v95;
                v100 = ((char *)(v96)) + 1728;
                *(uint64_u *)v100 = *(uint64_u *)v100 | v95;
                v101 = ((char *)(v96)) + 1792;
                *(uint64_u *)v101 = *(uint64_u *)v101 | v95;
                v102 = ((char *)(v96)) + 1856;
                *(uint64_u *)v102 = *(uint64_u *)v102 | v95;
            }
            if ((uint32_t)v93 != 466) {
                v93 = (uint32_t)v93 + 1;
            } else {
                break;
            }
        }
    }
L_b29:
    v103 = 0;
    for (;;) {
        if ((uint8_t)sub_145009b70((uint16_t)v103) != 0) goto continue_b31;
        v104 = v1->f0x88_32;
        v105 = (uint64_t)1 << ((uint8_t)v103 & 0x3f);
        v106 = *(ptr_u *)(v1->f0x80_64 + 32);
        v107 = sub_144f2e340(v106, v104);
        v108 = (uint64_t)((uint32_t)v103 >> 6) << 3;
        v109 = (void *)(v107 + v108);
        if (!((*(uint64_u *)v109 >> (v103 & 0x3f)) & 1) || (*(uint64_u *)(((char *)(v109)) + 192) & v105) != 0) {
            v110 = sub_144f2e340(v106, v104) + v108;
            if ((*(uint64_u *)(v110 + 384) & v105) == 0 || (*(uint64_u *)(v110 + 576) & v105) != 0) {
                v111 = sub_144f2e340(v106, v104) + v108;
                if ((*(uint64_u *)(v111 + 768) & v105) == 0 || (*(uint64_u *)(v111 + 960) & v105) != 0) {
                    v112 = sub_144f2e340(v106, v104) + v108;
                    if ((*(uint64_u *)(v112 + 1152) & v105) == 0 || (*(uint64_u *)(v112 + 1344) & v105) != 0) {
                        v113 = sub_144f2e340(v106, v104) + v108;
                        if ((*(uint64_u *)(v113 + 1536) & v105) == 0 || (*(uint64_u *)(v113 + 1728) & v105) != 0) goto continue_b31;
                    }
                }
            }
        }
        v1->f0xda_8 = v1->f0xda_8 | 0x10;
        v114 = v104;
        break;
    continue_b31:
        if ((uint32_t)v103 == 466) {
            v106 = *(ptr_u *)(v1->f0x80_64 + 32);
            v114 = v1->f0x88_32;
            break;
        }
        v103 = (uint32_t)v103 + 1;
    }
    if ((*(uint8_t *)(sub_144f2e340(v106, v114) + 2) & 2) != 0) {
        v1->f0xda_8 = v1->f0xda_8 | 0x20;
        return;
    }
    if ((*(uint8_t *)(sub_144f2e340(v106, v114) + 386) & 2) == 0) {
        if ((*(uint8_t *)(sub_144f2e340(v106, v114) + 770) & 2) == 0) {
            if ((*(uint8_t *)(sub_144f2e340(v106, v114) + 1154) & 2) == 0) {
                if ((*(uint8_t *)(sub_144f2e340(v106, v114) + 1538) & 2) == 0) {
                    return;
                }
            }
        }
    }
    v1->f0xda_8 = v1->f0xda_8 | 0x20;
    return;
}

int8_t sub_145009b70(uint64_t a1)
{
    uint32_t v1;

    if ((uint16_t)(a1 - 121) <= 345) {
        return 1;
    }
    if ((uint16_t)a1 > 49 || !(((uint64_t)0x2300012102143 >> ((uint64_t)(uint16_t)a1 & 0x3f)) & 1)) {
        v1 = (uint32_t)(uint16_t)a1 - 72;
        if (v1 > 46 || !(((uint64_t)0x412144000bb3 >> ((uint64_t)v1 & 0x3f)) & 1)) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_145009bc0(struct s_145009bc0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v17, v27, v28, v35, v36, v37, v48, v54;
    uint64_t v3, v4, v15, v18, v19, v22, v24, v25, v26, v29, v30, v33, v34, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v49, v51, v52, v53;
    uint128_t v6, v10;
    void *v9, *v20, *v23, *v31, *v32;
    bool v16;
    uint16_t v21;
    uint8_t v47, v50;
    uint32_t local_98;
    uint8_t local_94;

    v1 = a1->f0x0_32;
    v2 = v1 - 1;
    v3 = 0;
    v4 = v2;
    do {
        if (v1 == 0) goto L_b6;
        v5 = *(uint32_u *)(g_147127ff0 + (v3 << 2));
        v4 = a1->f0x8_64;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = (void *)(v4 + (uint64_t)v8 * 400);
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v5) goto continue_145009c3f;
                    v14 = (v8 << 4) | v13;
                    v4 = v4 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 16;
                    v15 = v14 != -1 ? v4 : 0;
                    if (v14 == -1) goto L_b6;
                    v16 = a3 == NULL;
                    if (v16) {
                        local_98 = 0;
                        v17 = 0;
                    } else if ((uint8_t)sub_145009b70((uint16_t)v3) == 0) {
                        v18 = (uint32_t)v3 >> 6;
                        v19 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
                        v20 = ((char *)(a3)) + (v18 << 3);
                        if ((*(uint64_u *)v20 >> (v3 & 0x3f)) & 1 && (*(uint64_u *)(((char *)(v20)) + 192) & v19) == 0) {
                            v17 = (v18 & 0xffffffffffffff00) | 1;
                            local_98 = v17;
                        } else if ((*(uint64_u *)(((char *)(v20)) + 384) & v19) != 0 && (*(uint64_u *)(((char *)(v20)) + 576) & v19) == 0) {
                            v17 = (v18 & 0xffffffffffffff00) | 1;
                            local_98 = v17;
                        } else if ((*(uint64_u *)(((char *)(v20)) + 768) & v19) != 0 && (*(uint64_u *)(((char *)(v20)) + 960) & v19) == 0) {
                            v17 = (v18 & 0xffffffffffffff00) | 1;
                            local_98 = v17;
                        } else if ((*(uint64_u *)(((char *)(v20)) + 1152) & v19) != 0 && (*(uint64_u *)(((char *)(v20)) + 1344) & v19) == 0) {
                            v17 = (v18 & 0xffffffffffffff00) | 1;
                            local_98 = v17;
                        } else if ((*(uint64_u *)(((char *)(v20)) + 1536) & v19) == 0) {
                            local_98 = 0;
                            v17 = 0;
                        } else if ((*(uint64_u *)(((char *)(v20)) + 1728) & v19) != 0) {
                            local_98 = 0;
                            v17 = 0;
                        } else {
                            v17 = (v18 & 0xffffffffffffff00) | 1;
                            local_98 = v17;
                        }
                    } else {
                        local_98 = 0;
                        v17 = 0;
                    }
                    v21 = *(uint16_u *)(v15 + 16);
                    if (v21 == 0) {
                        v4 = v21;
                        goto L_b6;
                    }
                    v22 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
                    v23 = (void *)(*(uint64_u *)(v15 + 8) + 11);
                    v24 = 0;
                    for (;;) {
                        v25 = sub_140142370(*(uint32_u *)(((char *)(v23)) - 7));
                        if (((v3 == 17) & a4) != 0 && *(uint8_t *)(((char *)(v23)) - 1) == 0 && *(uint8_t *)v23 == 0) {
                            if (v16) {
                                v4 = v25;
                                goto L_b25;
                            }
                            v4 = (uint32_t)((uint64_t)(uint8_t)v25 * 3) << 7;
                            if ((*(uint8_t *)(((char *)(a3)) + v4 + 2) & 2) == 0) goto L_b25;
                        }
                        v4 = sub_140142350(*(uint32_u *)(((char *)(v23)) - 11));
                        if ((uint8_t)v4 != 2) {
                            if ((v16 | (uint8_t)v17) != 0) {
                                v26 = ((uint32_t)((uint64_t)(uint8_t)v25 * 3) << 7) + (uint64_t)a2;
                                v27 = *(uint32_u *)(((char *)(v23)) - 3) << 24;
                                if ((uint8_t)v17 == 0) {
                                    v28 = 0;
                                } else {
                                    v28 = 0x10000;
                                }
                            } else {
                                v29 = (uint32_t)((uint64_t)(uint8_t)v25 * 3) << 7;
                                v30 = v29 + (uint64_t)a3 + ((uint64_t)((uint32_t)v3 >> 6) << 3);
                                if ((*(uint64_u *)v30 & v22) != 0) {
                                    v26 = v29 + (uint64_t)a2;
                                    v27 = *(uint32_u *)(((char *)(v23)) - 3) << 24;
                                    if ((*(uint64_u *)(v30 + 192) & v22) != 0) {
                                        v28 = 0;
                                    } else {
                                        v28 = 0x10000;
                                    }
                                } else {
                                    v26 = v29 + (uint64_t)a2;
                                    v27 = *(uint32_u *)(((char *)(v23)) - 3) << 24;
                                    v28 = 0;
                                }
                            }
                            v31 = (void *)(v26 + ((uint64_t)((uint32_t)(int16_t)v3 >> 6) << 3));
                            v32 = ((char *)(v31)) + 192;
                            v33 = *(uint64_u *)v32;
                            v34 = *(uint64_u *)v31;
                            v35 = ((uint32_t)((uint8_t)v4 == 1) << 8) | *(uint8_t *)(((char *)(v23)) - 2) | v27;
                            v36 = v28 | v35;
                            v37 = ~v35;
                            if ((v34 & v22) != 0) {
                                v38 = *(uint64_u *)(((char *)(v31)) + 64);
                                v39 = *(uint64_u *)(((char *)(v31)) + 128);
                                v40 = -(uint64_t)(v37 & 1);
                                v41 = v39 & v22;
                                v42 = -(int32_t)((v38 & v22) != 0) | v40;
                                v43 = v41 == 0 ? v41 : (uint64_t)(int32_t)((uint32_t)((v35 >> 8) & 1) - 1);
                                v44 = v33 & v22;
                                v45 = v44 == 0 ? v44 : (uint64_t)(int32_t)((uint32_t)((v36 >> 16) & 1) - 1);
                                v46 = *(uint64_u *)(((char *)(v31)) + 256);
                                v47 = (v46 & v22) != 0;
                                local_94 = v47;
                                v48 = (v27 >> 24) & 1;
                                v49 = *(uint64_u *)(((char *)(v31)) + 320);
                                v50 = (uint8_t)v48 | v47;
                                if ((v49 & v22) != 0) {
                                    v51 = 0xffffffffffffffff;
                                } else {
                                    v51 = v50 == 0 ? 0 : v40;
                                }
                            } else {
                                v52 = -(uint64_t)(v37 & 1);
                                v50 = v27 >> 24;
                                v49 = *(uint64_u *)(((char *)(v31)) + 320);
                                v42 = v52;
                                v43 = (int32_t)((uint32_t)((v35 >> 8) & 1) - 1);
                                v45 = (int32_t)((uint32_t)((v36 >> 16) & 1) - 1);
                                v46 = *(uint64_u *)(((char *)(v31)) + 256);
                                v38 = *(uint64_u *)(((char *)(v31)) + 64);
                                v39 = *(uint64_u *)(((char *)(v31)) + 128);
                                v51 = v50 == 0 ? 0 : v52;
                            }
                            *(uint64_u *)v31 = v34 | v22;
                            v53 = ~v22;
                            *(uint64_u *)(((char *)(v31)) + 64) = (v42 & v22) | (v53 & v38);
                            *(uint64_u *)(((char *)(v31)) + 128) = (v43 & v22) | (v53 & v39);
                            *(uint64_u *)v32 = (v45 & v22) | (v53 & v33);
                            v4 = (v51 & v22) | (v53 & v49);
                            *(uint64_u *)(((char *)(v31)) + 256) = (-(uint64_t)v50 & v22) | (v53 & v46);
                            *(uint64_u *)(((char *)(v31)) + 320) = v4;
                        }
                    L_b25:
                        v24 = v24 + 1;
                        if (v24 >= v21) goto L_b6;
                        v23 = ((char *)(v23)) + 12;
                    }
                continue_145009c3f:
                    v54 = (v12 - 1) & v12;
                    v12 = v54;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    L_b6:
        v3 = v3 + 1;
    } while (v3 != 467);
    return v4;
}

void sub_14500a0f0(struct s_14500a0f0_0 *a1)
{
    int32_t v1, v2;
    int64_t v3;
    struct s_14500a0f0_33 *v4;
    uint8_t v5, v6, v7, v8, v9;
    uint16_t v10;
    uint32_t v11;

    v1 = a1->f0x3c_32;
    a1->f0xb0_32 = v1;
    if ((int32_t)a1->f0xc_32 > 0) {
        v2 = *(uint16_u *)(*(uint64_u *)a1->f0x10_64 + 160);
    } else {
        v2 = v1;
    }
    if (v1 >= 1) {
        v3 = 0;
        do {
            v4 = ((struct s_14500a0f0_33 *)(*(ptr_u *)(a1->f0x40_64 + (v3 << 3))));
            v5 = v4->f0xc9_8;
            v4->f0xcb_8 = v5;
            v4->f0xcc_8 = v5 - v4->f0xca_8;
            v4->f0xcd_8 = 0;
            v4->f0xf5_8 = 0;
            if (v5 == 0) {
                v6 = v4->f0xe0_8;
                if (v6 != 3) {
                    v4->f0xf0_32 = 1;
                    v4->f0xf7_8 = 0;
                    v7 = v6;
                    goto L_b7;
                }
                v4->f0xf7_8 = 0;
            } else {
                v4->f0xf0_32 = 2;
                v8 = v4->f0xe0_8;
                v4->f0xf7_8 = 0;
                if (v8 != 3) {
                    v7 = v8;
                    goto L_b7;
                }
            }
            v4->f0x70_16 = 0;
            v7 = 3;
            v9 = 1;
            goto L_b8;
        L_b7:
            if (v7 == 0) goto continue_14500a130;
            v9 = 0;
        L_b8:
            if ((v4->f0xf6_8 & 1) != 0) goto continue_14500a130;
            if (v3 >= v2) {
                v10 = 2;
            } else {
                v10 = 1;
            }
            v4->f0x70_16 = v4->f0x70_16 + v10;
            if (v9 != 0) {
                a1->f0xb0_32 = a1->f0xb0_32 - 1;
            }
        continue_14500a130:
            *(uint128_u *)(((char *)((void *)v4)) + 160) = 0;
            v4->f0xb0_64 = 0;
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x3c_32);
    }
    v11 = a1->f0x48_32;
    a1->f0x48_32 = v11 - 1;
    if (v11 == 0x80000001) {
        SetEvent(((void *)(a1->f0x50_64))); return;
    }
    return;
}

void sub_14500a260(struct s_14500a260_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v6, v11, v12, v14, v15;
    bool v3;
    struct s_14500a260_32 *v5;
    uint32_t v7, v9;
    struct s_145560970_0 *v8;
    void *v10, *v13, *v16, *v18;
    int64_t v17;
    uint16_t local_da;
    uint8_t local_d8[24];
    uint8_t local_bc[4];
    uint8_t local_b8[24];
    uint8_t local_a0[40];
    uint8_t local_78[32];

    v1 = a1->f0x1ab8_16;
    v2 = a1->f0x1aa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1aa0_64 = 0;
    a1->f0x1aa8_32 = 0;
    v3 = v1 == 0;
    if (!v3) {
        sub_140145b90(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 6816)), v1);
    }
    a1->f0x1aa8_16 = v1;
    if (*(uint64_u *)&g_14764a8f0 == 0) {
        sub_14500a530(a1, 0, v1);
        v4 = v1;
        v5 = ((struct s_140145b90_0 *)(((char *)((void *)a1)) + 6816));
    } else {
        *(ptr_u *)&local_d8[16] = ((char *)((void *)a1)) + 6816;
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = sub_1419ecd00();
        local_da = v1;
        if (!v3) {
            v6 = 0;
            do {
                v7 = v6 + 50;
                *(uint32_u *)local_d8 = *(uint32_u *)local_d8 + 1;
                *(ptr_u *)local_b8 = a1;
                *(uint32_u *)&local_b8[8] = v6;
                *(uint64_u *)local_a0 = 0;
                *(uint32_u *)&local_a0[24] = 4;
                *(uint64_u *)&local_a0[32] = 0;
                *(uint64_u *)&local_a0[8] = 0;
                *(uint64_u *)&local_a0[16] = 0x400000005;
                *(uint32_u *)&local_b8[12] = (int32_t)v7 < v1 ? v7 : (uint32_t)v1;
                v8 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(ptr_u *)&local_b8[16] = local_d8;
                *(ptr_u *)local_78 = local_b8;
                *(ptr_u *)&local_78[8] = (void *)sub_14258db20;
                *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v8, local_bc, ((struct s_1400548c0_2 *)(local_78)), ((struct s_1400548c0_3 *)(local_a0)));
                v6 = v7;
            } while (v7 < v1);
        }
        v5 = ((struct s_140145b90_0 *)(*(ptr_u *)&local_d8[16]));
        if (*(uint32_u *)local_d8 != 0) {
            v9 = *(uint32_u *)local_d8;
            *(uint32_u *)local_d8 = v9 + 0x80000000;
            if (v9 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&local_d8[8])));
            }
            *(uint32_u *)local_d8 = 0;
        }
        CloseHandle(((void *)(*(uint64_u *)&local_d8[8])));
        v4 = local_da;
    }
    if (v4 != 0) {
        v10 = (void *)v5->f0x0_64;
        v11 = 0;
        v12 = 1;
        v13 = ((char *)(v10)) + 544;
        do {
            v14 = v11 + 1;
            if (v14 >= v1) goto continue_14500a47e;
            v15 = v12;
            v16 = ((char *)(v13)) + (v11 >> 6 << 3);
            do {
                if ((*(uint64_u *)(((char *)(v10)) + v11 * 544 + ((uint64_t)((uint32_t)v15 >> 6) << 3)) >> ((uint64_t)(uint8_t)~(uint8_t)v15 & 0x3f)) & 1) {
                    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << (~(uint8_t)v11 & 0x3f));
                }
                v15 = v15 + 1;
                v16 = ((char *)(v16)) + 544;
            } while (v1 != v15);
        continue_14500a47e:
            v11 = v14;
            v12 = v12 + 1;
            v13 = ((char *)(v13)) + 544;
        } while (v11 != v1);
    }
    *(ptr_u *)local_a0 = a1;
    sub_140145c10(((void *)(a1->f0x1b18_64)), a1->f0x1b20_16, a1);
    if ((int32_t)a1->f0x1ac4_32 >= 1) {
        v17 = 0;
        do {
            v18 = *(ptr_u *)(a1->f0x1ac8_64 + (v17 << 3));
            VCALL(v18, 3)(v18, local_a0);
            v17 = v17 + 1;
        } while (v17 < (int32_t)a1->f0x1ac4_32);
    }
    a1->f0x1b39_8 = 0;
    return;
}

void sub_14500a530(struct s_14500a530_0 *a1, int32_t a2, int32_t a3)
{
    uint16_t v1;
    uint32_t v2, v6;
    uint64_t v3, v8;
    int32_t v4, v9;
    struct s_14500a600_1 *v5;
    struct s_14500a600_2 *v7;

    if (a2 >= a3) {
        return;
    }
    v1 = a1->f0x1ab8_16;
    v2 = a2;
    do {
        v3 = v2;
        v4 = v2 + 1;
        v5 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x1ab0_64 + (v3 << 3))));
        if (v5 == NULL) goto continue_b9;
        if (v4 >= v1) goto continue_b9;
        v6 = v4;
        do {
            v7 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x1ab0_64 + ((uint64_t)v6 << 3))));
            if (v7 == NULL) goto continue_b5;
            if ((uint8_t)sub_14500a600(((char *)((void *)a1)) + 6864, v5, v7, 0, 0) == 0) {
                v8 = a1->f0x1aa0_64 + v3 * 544 + ((uint64_t)(v6 >> 6) << 3);
                *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << (~(uint8_t)v6 & 0x3f));
            }
        continue_b5:
            v9 = v6 + 1;
            v6 = v9;
        } while ((int32_t)v6 < v1);
    continue_b9:
        v2 = v4;
    } while (v2 != (uint32_t)a3);
    return;
}

int8_t sub_14500a600(void *a1, struct s_14500a600_1 *a2, struct s_14500a600_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t r11;
    uint8_t v1, v9;
    uint16_t v2;
    struct s_14500a600_53 *v3;
    void *v4, *v6, *v7, *v8, *v14, *v17, *v24, *v28, *v35, *v39, *v46, *v50;
    uint64_t v5, v16, v22, v26, v27, v33, v37, v38, v44, v48, v49;
    struct s_14500a600_32 *v10;
    struct s_14500a600_33 *v11;
    uint32_t v12, v13, v18, v21, v23, v29, v32, v34, v40, v43, v45, v51;
    struct s_14500a600_35 *v15;
    struct s_14500a600_37 *v19;
    struct s_14500a600_38 *v20;
    struct s_14500a600_40 *v25;
    struct s_14500a600_42 *v30;
    struct s_14500a600_43 *v31;
    struct s_14500a600_45 *v36;
    struct s_14500a600_47 *v41;
    struct s_14500a600_48 *v42;
    struct s_14500a600_50 *v47;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[264];
    uint8_t local_148[264];

    v1 = a5;
    local_268 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(uint16_u *)(local_268 + 80);
        if (v2 != 0) {
            v3 = (struct s_14500a600_53 *)local_268;
            v4 = (void *)v3->f0x48_64;
            v5 = 0;
            do {
                v6 = ((char *)(v4)) + v5;
                v7 = *(ptr_u *)(((char *)(v6)) + 8);
                v8 = *(ptr_u *)v6;
                if (v8 == a2) {
                    r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v7 == a3);
                } else {
                    r11 = 0;
                }
                v3 = (struct s_14500a600_53 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                if ((uint8_t)r11 != 0) {
                    return (uint64_t)v3;
                }
                if (v8 == a3) {
                    v9 = v7 == a2;
                } else {
                    v9 = 0;
                }
                if (v9 != 0) {
                    return (uint64_t)v3;
                }
                v5 = v5 + 16;
            } while ((uint32_t)v2 << 4 != v5);
        }
    }
    v10 = (struct s_14500a600_32 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_148)), v10->f0x58_32);
    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(a2->f0x80_64 + 32))), a2->f0x88_32) + 1920)));
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v10->f0x58_32);
    v11 = (struct s_14500a600_33 *)a2->f0x80_64;
    v12 = a2->f0x88_32;
    local_260 = a4;
    local_258 = (uint64_t)a2;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(v11->f0x20_64)), v12) + 2304)));
    v13 = a3->f0x88_32;
    v14 = *(ptr_u *)(a3->f0x80_64 + 32);
    v15 = (struct s_14500a600_35 *)sub_144f2e340(v14, v13);
    v16 = v15->f0xf20_64;
    v17 = (void *)local_260;
    if ((uint8_t)sub_14500aba0(((struct s_1400df830_33 *)(v10)), *(uint64_u *)(sub_144f2e340(((void *)(v11->f0x20_64)), v12) + 3872), v16, 1) != 0) {
        v18 = v13;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v15)) + 2304, v17) == 0) {
            return 0;
        }
        v14 = *(ptr_u *)(a3->f0x80_64 + 32);
        v18 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v14, v18) + 1920)), v17) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 2304)), v17) == 0) {
        return 0;
    }
    v19 = (struct s_14500a600_37 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v19->f0x58_32);
    v20 = (struct s_14500a600_38 *)local_258;
    v21 = v20->f0x88_32;
    v22 = v20->f0x80_64 + 32;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)v22)), v21) + 2688)));
    v23 = a3->f0x88_32;
    v24 = *(ptr_u *)(a3->f0x80_64 + 32);
    v25 = (struct s_14500a600_40 *)sub_144f2e340(v24, v23);
    v26 = v25->f0xf20_64;
    v27 = sub_14500aba0(((struct s_1400df830_33 *)(v19)), *(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)v22)), v21) + 3872), v26, 2);
    v28 = (void *)local_260;
    if ((uint8_t)v27 != 0) {
        v29 = v23;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v25)) + 2688, v28) == 0) {
            return 0;
        }
        v24 = *(ptr_u *)(a3->f0x80_64 + 32);
        v29 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v24, v29) + 1920)), v28) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 2688)), v28) == 0) {
        return 0;
    }
    v30 = (struct s_14500a600_42 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v30->f0x58_32);
    v31 = (struct s_14500a600_43 *)local_258;
    v32 = v31->f0x88_32;
    v33 = v31->f0x80_64 + 32;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)v33)), v32) + 3072)));
    v34 = a3->f0x88_32;
    v35 = *(ptr_u *)(a3->f0x80_64 + 32);
    v36 = (struct s_14500a600_45 *)sub_144f2e340(v35, v34);
    v37 = v36->f0xf20_64;
    v38 = sub_14500aba0(((struct s_1400df830_33 *)(v30)), *(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)v33)), v32) + 3872), v37, 3);
    v39 = (void *)local_260;
    if ((uint8_t)v38 != 0) {
        v40 = v34;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v36)) + 3072, v39) == 0) {
            return 0;
        }
        v35 = *(ptr_u *)(a3->f0x80_64 + 32);
        v40 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v35, v40) + 1920)), v39) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 3072)), v39) == 0) {
        return 0;
    }
    v41 = (struct s_14500a600_47 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v41->f0x58_32);
    v42 = (struct s_14500a600_48 *)local_258;
    v43 = v42->f0x88_32;
    v44 = v42->f0x80_64 + 32;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)v44)), v43) + 3456)));
    v45 = a3->f0x88_32;
    v46 = *(ptr_u *)(a3->f0x80_64 + 32);
    v47 = (struct s_14500a600_50 *)sub_144f2e340(v46, v45);
    v48 = v47->f0xf20_64;
    v49 = sub_14500aba0(((struct s_1400df830_33 *)(v41)), *(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)v44)), v43) + 3872), v48, 4);
    v50 = (void *)local_260;
    if ((uint8_t)v49 != 0) {
        v51 = v45;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v47)) + 3456, v50) == 0) {
            return 0;
        }
        v46 = *(ptr_u *)(a3->f0x80_64 + 32);
        v51 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v46, v51) + 1920)), v50) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 3456)), v50) == 0) {
        return 0;
    }
    v3 = (struct s_14500a600_53 *)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 1920)), v50);
    return (uint64_t)v3;
}

int8_t sub_14500aba0(struct s_14500aba0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    int32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = a1->f0x40_32;
    if (((a2 == a3) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = *(uint64_u *)(g_14764a8c0 + ((uint64_t)a4 << 3));
    if (((v1 < 1) | (((v2 & a3) == 0) | ((v2 & a2) == 0))) == 0) {
        v3 = 0;
        for (;;) {
            v4 = (*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3)) & a2 & a3) == 0;
            if ((((uint64_t)(uint32_t)v1 - 1 == v3) | v4) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
        return v4;
    }
    return 0;
}

int8_t sub_14500ac10(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v4, v5, v10, v11, v16, v17, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32;
    void *v3, *v26;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v33, v34, v35, v36;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = and256(*(v256_u *)(((char *)(a2)) + 32), *(v256_u *)(((char *)(a1)) + 32));
        v2 = and256(*(v256_u *)a2, *(v256_u *)a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((char *)(a2)) + 128;
            v4 = and256(or256(*(v256_u *)(((char *)(a2)) + 224), *(v256_u *)(((char *)(a1)) + 224)), v1);
            v5 = and256(or256(*(v256_u *)(((char *)(a2)) + 192), *(v256_u *)(((char *)(a1)) + 192)), v2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = trunc128_256(v4);
                v7 = extract128_256(v4, 128);
                v8 = trunc128_256(v5);
                v9 = extract128_256(v5, 128);
                v10 = or256(*(v256_u *)(((char *)(v3)) + 32), *(v256_u *)(((char *)(a1)) + 160));
                v11 = or256(*(v256_u *)v3, *(v256_u *)(((char *)(a1)) + 128));
                v12 = trunc128_256(v10);
                v13 = extract128_256(v10, 128);
                v14 = trunc128_256(v11);
                v15 = extract128_256(v11, 128);
                goto L_b4;
            }
            sub_1455db994();
            v16 = or256(*(v256_u *)(((char *)(a2)) + 160), *(v256_u *)(((char *)(a1)) + 160));
            v17 = or256(*(v256_u *)v3, *(v256_u *)(((char *)(a1)) + 128));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = trunc128_256(v4);
            v7 = extract128_256(v4, 128);
            v12 = trunc128_256(v16);
            v13 = extract128_256(v16, 128);
            v8 = trunc128_256(v5);
            v9 = extract128_256(v5, 128);
            v14 = trunc128_256(v17);
            v15 = extract128_256(v17, 128);
            goto L_b4;
        }
        v18 = trunc128_256(v2);
        v19 = extract128_256(v2, 128);
        v20 = trunc128_256(v1);
        v21 = extract128_256(v1, 128);
    } else {
        v22 = and256(*(v256_u *)(((char *)(a2)) + 32), *(v256_u *)(((char *)(a1)) + 32));
        v23 = and256(*(v256_u *)a2, *(v256_u *)a1);
        v18 = trunc128_256(v23);
        v19 = extract128_256(v23, 128);
        v20 = trunc128_256(v22);
        v21 = extract128_256(v22, 128);
    }
    v24 = and256(concat256_128(v19, v18), or256(*(v256_u *)(((char *)(a2)) + 192), *(v256_u *)(((char *)(a1)) + 192)));
    v25 = and256(concat256_128(v21, v20), or256(*(v256_u *)(((char *)(a2)) + 224), *(v256_u *)(((char *)(a1)) + 224)));
    v26 = ((char *)(a2)) + 128;
    v6 = trunc128_256(v25);
    v7 = extract128_256(v25, 128);
    v8 = trunc128_256(v24);
    v9 = extract128_256(v24, 128);
    v27 = or256(*(v256_u *)(((char *)(v26)) + 32), *(v256_u *)(((char *)(a1)) + 160));
    v28 = or256(*(v256_u *)v26, *(v256_u *)(((char *)(a1)) + 128));
    v12 = trunc128_256(v27);
    v13 = extract128_256(v27, 128);
    v14 = trunc128_256(v28);
    v15 = extract128_256(v28, 128);
L_b4:
    v29 = and256(and256(concat256_128(v9, v8), concat256_128(v15, v14)), or256(*(v256_u *)(((char *)(a2)) + 64), *(v256_u *)(((char *)(a1)) + 64)));
    v30 = and256(and256(concat256_128(v7, v6), concat256_128(v13, v12)), or256(*(v256_u *)(((char *)(a2)) + 96), *(v256_u *)(((char *)(a1)) + 96)));
    if (a3 != NULL) {
        v31 = and256(not256(*(v256_u *)(((char *)(a3)) + 32)), v30);
        v32 = and256(not256(*(v256_u *)a3), v29);
        v33 = trunc128_256(v32);
        v34 = extract128_256(v32, 128);
        v35 = trunc128_256(v31);
        v36 = extract128_256(v31, 128);
    } else {
        v33 = trunc128_256(v29);
        v34 = extract128_256(v29, 128);
        v35 = trunc128_256(v30);
        v36 = extract128_256(v30, 128);
    }
    return eq1_256(or256(concat256_128(v34, v33), concat256_128(v36, v35)), v256(0, 0, 0, 0));
}

void sub_14500ae70(struct s_14500ae70_0 *a1, struct s_14500ae70_1 *a2)
{
    a1->f0x0_64 = a1->f0x0_64 | a2->f0x0_64;
    a1->f0x8_64 = a1->f0x8_64 | a2->f0x8_64;
    a1->f0x10_64 = a1->f0x10_64 | a2->f0x10_64;
    a1->f0x18_64 = a1->f0x18_64 | a2->f0x18_64;
    a1->f0x20_64 = a1->f0x20_64 | a2->f0x20_64;
    a1->f0x28_64 = a1->f0x28_64 | a2->f0x28_64;
    a1->f0x30_64 = a1->f0x30_64 | a2->f0x30_64;
    a1->f0x38_64 = a1->f0x38_64 | a2->f0x38_64;
    a1->f0x40_64 = a1->f0x40_64 | a2->f0x40_64;
    a1->f0x48_64 = a1->f0x48_64 | a2->f0x48_64;
    a1->f0x50_64 = a1->f0x50_64 | a2->f0x50_64;
    a1->f0x58_64 = a1->f0x58_64 | a2->f0x58_64;
    a1->f0x60_64 = a1->f0x60_64 | a2->f0x60_64;
    a1->f0x68_64 = a1->f0x68_64 | a2->f0x68_64;
    a1->f0x70_64 = a1->f0x70_64 | a2->f0x70_64;
    a1->f0x78_64 = a1->f0x78_64 | a2->f0x78_64;
    a1->f0x80_64 = a1->f0x80_64 | a2->f0x80_64;
    a1->f0x88_64 = a1->f0x88_64 | a2->f0x88_64;
    a1->f0x90_64 = a1->f0x90_64 | a2->f0x90_64;
    a1->f0x98_64 = a1->f0x98_64 | a2->f0x98_64;
    a1->f0xa0_64 = a1->f0xa0_64 | a2->f0xa0_64;
    a1->f0xa8_64 = a1->f0xa8_64 | a2->f0xa8_64;
    a1->f0xb0_64 = a1->f0xb0_64 | a2->f0xb0_64;
    a1->f0xb8_64 = a1->f0xb8_64 | a2->f0xb8_64;
    a1->f0xc0_64 = a1->f0xc0_64 | a2->f0xc0_64;
    a1->f0xc8_64 = a1->f0xc8_64 | a2->f0xc8_64;
    a1->f0xd0_64 = a1->f0xd0_64 | a2->f0xd0_64;
    a1->f0xd8_64 = a1->f0xd8_64 | a2->f0xd8_64;
    a1->f0xe0_64 = a1->f0xe0_64 | a2->f0xe0_64;
    a1->f0xe8_64 = a1->f0xe8_64 | a2->f0xe8_64;
    a1->f0xf0_64 = a1->f0xf0_64 | a2->f0xf0_64;
    a1->f0xf8_64 = a1->f0xf8_64 | a2->f0xf8_64;
    return;
}

struct s_14500afd0_0 *sub_14500afd0(struct s_14500afd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = (uint32_t)a2;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = (uint32_t)a2;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = (uint32_t)a2;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    }
    a1->f0x100_32 = a2;
    return a1;
}

void class_14630a370::vf1()
{
    struct s_1406bff20_0 *v1;
    struct s_1406bff20_0 *v2;
    int32_t v3, v4, v6;
    uint32_t v5, v13, v17, v18, v19, v21, v26, v29, v33, v34, v35, v36, v38, v39, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v64, v66, v67, v68, v72, v73, v74, v75, v76, v77, v80, v81,
        v84, v85, v86, v87, v105, v106, v123, v140, v141, v143, v146, v147, v148, v151, v152, v153, v154,
        v155, v156, v157, v159, v161, v162, v164, v179, v180, v184, v185, v186, v187, v189;
    struct s_14500b150_33 *v7, *v12;
    uint64_t v8, v15, v22, v27, v32, v53, v55, v57, v59, v60, v61, v62, v69, v70, v92, v93, v104, v109,
        v110, v112, v113, v115, v116, v118, v119, v121, v122, v125, v129, v136, v139, v160, v163, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v175, v178, v181, v191, v192, v193;
    void *v9, *v14, *v16, *v20, *v23, *v28, *v30, *v40, *v54, *v65, *v71, *v78, *v82, *v89, *v90, *v94,
        *v95, *v96, *v97, *v98, *v102, *v107, *v108, *v111, *v114, *v117, *v124, *v131, *v132, *v133,
        *v134, *v135, *v144, *v149, *v158, *v174, *v176, *v177, *v182, *v188, *v194, *v195, *v196, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209;
    struct s_14500b150_34 *v10;
    uint16_t v11, v126, v127, v137, v138;
    int64_t v24, v31;
    struct s_14500b150_36 *v25;
    uint8_t v37, v56, v91, v100, v142;
    uint128_t v41, v79, v83, v150, v183;
    struct s_14500b150_58 *v58;
    struct s_14500b150_40 *v63;
    struct s_14500b150_41 *v88;
    struct s_14500b150_47 *v99;
    struct s_14500b150_57 *v101;
    struct s_14500b150_48 *v103;
    struct s_14500b150_50 *v120;
    struct s_14500b150_52 *v128;
    struct s_14500b150_54 *v130;
    bool v145;
    struct s_14500b150_49 *v190;
    uint8_t local_96c8[64];
    uint8_t local_9688[88];
    uint8_t local_9630[264];
    uint8_t local_9528[8192];
    uint8_t local_7528[3];

    __chkstk();
    *(ptr_u *)&local_9688[56] = ((char *)((void *)this)) + 1708;
    this->f0x6ac_32 = 0;
    this->f0x6bc_32 = 0;
    this->f0x6cc_32 = 0;
    v1 = (struct s_1406bff20_0 *)sub_140148d00();
    v2 = ((struct class_146186550 *)(*(ptr_u *)&g_14a02dfb8));
    *(uint8_t *)&local_7528[2] = 1;
    *(uint16_u *)local_7528 = 0xffff;
    v3 = (uint32_t)sub_1406bff20(v1, local_9528, 1024, local_7528);
    *(uint8_t *)&local_7528[2] = 1;
    *(uint16_u *)local_7528 = 0xff00;
    v4 = v3 + (uint32_t)sub_1406bff20(v2, local_96c8 + ((int64_t)v3 << 3) + 416, (uint32_t)(1024 - v3), local_7528);
    *(uint8_t *)&local_7528[2] = 1;
    *(uint16_u *)local_7528 = 0xff02;
    v5 = (uint32_t)sub_1406bff20(v2, local_96c8 + ((int64_t)v4 << 3) + 416, (uint32_t)(1024 - v4), local_7528);
    v6 = v4 + v5;
    if (!((v6 == 0) | ((v6 < 0) ^ add_overflow_s32((uint32_t)v4, v5)))) {
        v7 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1704));
        *(ptr_u *)&local_9688[32] = ((char *)((void *)this)) + 1720;
        *(ptr_u *)&local_9688[40] = ((char *)((void *)this)) + 1728;
        *(ptr_u *)&local_9688[24] = ((char *)((void *)this)) + 1712;
        *(ptr_u *)&local_96c8[48] = ((char *)((void *)this)) + 1724;
        *(ptr_u *)&local_96c8[40] = v7;
        *(uint64_u *)&local_96c8[56] = (uint32_t)v6;
        v8 = 0;
        v9 = ((char *)((void *)this)) + 1724;
        do {
            v10 = ((struct s_14500b150_34 *)(*(ptr_u *)(local_96c8 + (v8 << 3) + 416)));
            v11 = v10->f0xce_16;
            if ((uint8_t)sub_140148bb0(((void *)(*(uint64_u *)(v10->f0x80_64 + 32))), v10->f0x88_32) == 0) {
                v12 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_9688[32]));
                v13 = *(uint32_u *)v9;
                v14 = *(ptr_u *)&local_9688[40];
                if (v13 != v12->f0x0_32) {
                    v15 = v13;
                    v16 = v9;
                    goto continue_b6;
                }
                v17 = v13;
                v7 = v12;
                v16 = v9;
            } else {
                v16 = *(ptr_u *)&local_9688[56];
                v14 = *(ptr_u *)&local_9688[24];
                v18 = *(uint32_u *)v16;
                if (v18 != v7->f0x0_32) {
                    v15 = v18;
                    goto continue_b6;
                }
                v17 = v18;
            }
            v19 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v20 = (void *)sub_144d9c140(2, (uint64_t)v19 << 1);
            v21 = v7->f0x4_32;
            if (v21 != 0) {
                memcpy(v20, ((void *)(v7->f0x8_64)), (uint64_t)v21 << 1);
            }
            v22 = v7->f0x8_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v7->f0x8_64 = (uint64_t)v20;
            v7->f0x0_32 = v19;
            v15 = *(uint32_u *)v16;
            v7 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_96c8[40]));
            v9 = *(ptr_u *)&local_96c8[48];
        continue_b6:
            v23 = *(ptr_u *)v14;
            v8 = v8 + 1;
            *(uint32_u *)v16 = v15 + 1;
            *(uint16_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v15 << 1)) = v11;
        } while (*(uint64_u *)&local_96c8[56] != v8);
    }
    if ((int32_t)this->f0x69c_32 >= 1) {
        v24 = 0;
        do {
            v25 = ((struct s_140142f80_1 *)(*(ptr_u *)(this->f0x6a0_64 + (v24 << 3))));
            v26 = this->f0x6cc_32;
            if (v26 != this->f0x6c8_32) {
                v27 = v26;
            } else {
                sub_141b9b280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1736)), (v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = this->f0x6cc_32;
            }
            v28 = (void *)this->f0x6d0_64;
            v24 = v24 + 1;
            this->f0x6cc_32 = v27 + 1;
            *(uint16_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 1)) = v25->f0xce_16;
        } while (v24 < (int32_t)this->f0x69c_32);
    }
    *(uint128_t *)local_9688 = 0;
    if ((int32_t)this->f0x3c_32 < 1) {
        v29 = 0;
        v30 = NULL;
    } else {
        v31 = 0;
        v32 = 0;
        v29 = 0;
        do {
            v33 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + (v31 << 3)) + 220);
            v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
            v36 = (v35 >> 16) ^ v35;
            v37 = (uint8_t)v36 & 0x7f;
            for (;;) {
                if ((uint32_t)v32 != 0) {
                    v30 = *(ptr_u *)&local_9688[8];
                    v38 = v32 - 1;
                    v39 = v38 & (v36 >> 7);
                    for (;;) {
                        v40 = ((char *)(v30)) + (uint64_t)v39 * 80;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = (uint16_t)v42;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)ctz32(v43) << 2) + 16) == v33) goto break_b29;
                                v44 = (v43 - 1) & v43;
                                if (v44 == 0) break;
                                v43 = v44;
                            }
                        }
                        v45 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        if (v45 != 0) break;
                        v39 = (v39 + 1) & v38;
                    }
                    v46 = *(uint32_u *)&local_9688[4];
                    if (v46 == (uint32_t)v32 * 1392 / 100) {
                        v47 = v46;
                        goto continue_b37;
                    }
                    v48 = ctz32(v45);
                    *(uint8_t *)(((char *)(v40)) + v48) = v37;
                    v49 = (v39 << 4) | v48;
                    *(uint32_u *)&local_9688[4] = v46 + 1;
                    v50 = v29 << 4;
                    if (v49 == v50) {
                        v51 = v49;
                    } else {
                        v51 = v49;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v51 >> 4) * 80 + (v51 & 0xf)))) break;
                            v52 = v51 + 1;
                            if (v50 == v52) {
                                v51 = v50;
                                break;
                            }
                            v51 = v52;
                        }
                    }
                    *(uint32_u *)(((char *)(v30)) + (uint64_t)(v51 >> 4) * 80 + ((uint64_t)(v51 & 0xf) << 2) + 16) = v33;
                    v32 = v29;
                    break;
                }
                v47 = 0;
            continue_b37:
                sub_1454e39d0(((struct s_14016dd30_0 *)(local_9688)), v47 << 1);
                v32 = *(uint32_u *)local_9688;
                v29 = v32;
            }
        break_b29:
            v31 = v31 + 1;
        } while (v31 < (int32_t)this->f0x3c_32);
    }
    this->sub_1456a92c0();
    v53 = this->f0xc8_64;
    *(uint64_u *)&local_9688[64] = v53;
    if (v53 != 0) {
        v54 = (void *)*(uint64_t __seg_gs *)0x58;
        v55 = *(uint64_u *)v54 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v56 = 0;
            v57 = 0;
            do {
                if (v56 == 0) {
                    sub_1455db994();
                    v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v56 = v58->f0x8_8;
                }
                if (*(uint64_u *)v55 == 0) {
                    v59 = (uint64_t)local_96c8 + v57;
                    *(v256_u *)(v59 + 8640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v59 + 8608) = v256(0, 0, 0, 0);
                }
                v57 = v57 + 64;
            } while (v57 != 0x74c0);
        } else {
            v60 = *(uint64_u *)v55;
            v61 = 0;
            do {
                if (v60 == 0) {
                    v62 = (uint64_t)local_96c8 + v61;
                    *(v256_u *)(v62 + 8640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v62 + 8608) = v256(0, 0, 0, 0);
                }
                v61 = v61 + 64;
            } while (v61 != 0x74c0);
        }
        sub_1401434d0(((struct s_1421c32c0_0 *)(local_7528)));
        v63 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_9688[64]));
        v64 = v63->f0x0_32;
        v65 = (void *)v63->f0x8_64;
        v66 = v64 << 4;
        if (v66 == 0) {
            v67 = 0;
        } else {
            v67 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v67 >> 4) * 528 + (v67 & 0xf)))) break;
                v68 = v67 + 1;
                if (v66 == v68) {
                    v67 = v66;
                    break;
                }
                v67 = v68;
            }
        }
        v69 = (uint64_t)(v67 >> 4) * 528 + ((v67 & 0xf) << 5);
        if (v69 != (uint64_t)(v64 & 0xfffffff) * 528) {
            v70 = this->f0xb8_64;
            *(uint64_u *)&local_9688[72] = v55;
            *(uint32_u *)&local_9688[48] = v66;
            *(ptr_u *)&local_9688[80] = v65;
            *(uint64_u *)&local_9688[40] = v70;
            v71 = ((char *)(v65)) + (v69 + 16);
            do {
                v72 = *(uint32_u *)v71;
                *(uint32_u *)&local_9688[52] = v67;
                *(uint32_u *)&local_96c8[48] = v72;
                v73 = *(uint32_u *)local_9688;
                if (v73 != 0) {
                    v74 = *(uint32_u *)&local_96c8[48];
                    v75 = ((v74 >> 16) ^ v74) * 0x85ebca6b;
                    v76 = ((v75 >> 13) ^ v75) * 0xc2b2ae35;
                    v77 = (v76 >> 16) ^ v76;
                    v78 = *(ptr_u *)&local_9688[8];
                    v79 = (uint8_t)v77 & 0x7f;
                    v80 = v77 >> 7;
                    for (;;) {
                        v81 = v80 & (v73 - 1);
                        v82 = ((char *)(v78)) + (uint64_t)v81 * 80;
                        v83 = *(uint128_t *)v82;
                        v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v84 != 0) {
                            v85 = (uint16_t)v84;
                            for (;;) {
                                v86 = ctz32(v85);
                                if (*(uint32_u *)(((char *)(v82)) + ((uint64_t)v86 << 2) + 16) == *(uint32_u *)&local_96c8[48]) {
                                    if ((v86 | (v81 << 4)) == -1) goto break_b57;
                                    goto L_b87;
                                }
                                v87 = (v85 - 1) & v85;
                                if (v87 == 0) break;
                                v85 = v87;
                            }
                        }
                        if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                        v80 = v81 + 1;
                    }
                }
            break_b57:
                v88 = (struct s_14500b150_41 *)sub_144f97130(1920);
                v89 = (void *)*(uint64_t __seg_gs *)0x58;
                v90 = *(ptr_u *)&local_9688[72];
                v91 = *(uint8_t *)(*(uint64_u *)(((char *)(v89)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v92 = 320;
                do {
                    if (v91 == 0) {
                        sub_1455db994();
                    }
                    v93 = *(uint64_u *)v90;
                    if (v93 == 0) {
                        v94 = ((char *)((void *)v88)) + v92;
                        *(v256_u *)(((char *)(v94)) - 288) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v94)) - 320) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v93 = *(uint64_u *)v90;
                    }
                    if (v93 == 0) {
                        v95 = ((char *)((void *)v88)) + v92;
                        *(v256_u *)(((char *)(v95)) - 224) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v95)) - 256) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v93 = *(uint64_u *)v90;
                    }
                    if (v93 == 0) {
                        v96 = ((char *)((void *)v88)) + v92;
                        *(v256_u *)(((char *)(v96)) - 160) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v96)) - 192) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v93 = *(uint64_u *)v90;
                    }
                    if (v93 == 0) {
                        v97 = ((char *)((void *)v88)) + v92;
                        *(v256_u *)(((char *)(v97)) - 96) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v97)) - 128) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v93 = *(uint64_u *)v90;
                    }
                    if (v93 == 0) {
                        v98 = ((char *)((void *)v88)) + v92;
                        *(v256_u *)(((char *)(v98)) - 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v98)) - 64) = v256(0, 0, 0, 0);
                    }
                    v99 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v100 = v99->f0x8_8;
                    if (v100 == 0) {
                        sub_1455db994();
                        v101 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v93 = *(uint64_u *)v90;
                        v91 = v101->f0x8_8;
                    } else {
                        v91 = v100;
                    }
                    if (v93 == 0) {
                        v102 = ((char *)((void *)v88)) + v92;
                        *(v256_u *)(((char *)(v102)) + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v102 = v256(0, 0, 0, 0);
                    }
                    v92 = v92 + 384;
                } while (v92 != 2240);
                sub_145009bc0(((struct s_1400262f0_0 *)(((char *)(v71)) + 8)), v88, 0, 0);
                v103 = (struct s_14500b150_48 *)sub_144f97130(40);
                if (v103 != NULL) {
                    v103->f0x8_64 = 0;
                    v103->f0x10_32 = 0;
                }
                *(ptr_u *)&local_96c8[40] = v103;
                v104 = 0;
                v105 = 0;
                v106 = 0;
                for (;;) {
                    v107 = ((char *)((void *)v88)) + ((uint64_t)((uint32_t)v104 >> 6) << 3);
                    if (!((*(uint64_u *)v107 >> (v104 & 0x3f)) & 1)) goto continue_b81;
                    if ((*(uint64_u *)(((char *)(v107)) + 64) & ((uint64_t)1 << ((uint8_t)v104 & 0x3f))) == 0) {
                        v106 = v106 + 1;
                    } else {
                        v105 = v105 + 1;
                    }
                continue_b81:
                    if ((uint32_t)v104 != 466) {
                        v104 = (uint32_t)v104 + 1;
                    } else {
                        break;
                    }
                }
                v108 = ((char *)((void *)v88)) + 384;
                v109 = 0;
                for (;;) {
                    v110 = (uint64_t)((uint32_t)v109 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v108)) + v110) >> (v109 & 0x3f)) & 1)) goto continue_b95;
                    if ((*(uint64_u *)(((char *)((void *)v88)) + v110 + 448) & ((uint64_t)1 << ((uint8_t)v109 & 0x3f))) == 0) {
                        v106 = v106 + 1;
                    } else {
                        v105 = v105 + 1;
                    }
                continue_b95:
                    if ((uint32_t)v109 != 466) {
                        v109 = (uint32_t)v109 + 1;
                    } else {
                        break;
                    }
                }
                v111 = ((char *)((void *)v88)) + 768;
                v112 = 0;
                for (;;) {
                    v113 = (uint64_t)((uint32_t)v112 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v111)) + v113) >> (v112 & 0x3f)) & 1)) goto continue_b101;
                    if ((*(uint64_u *)(((char *)((void *)v88)) + v113 + 832) & ((uint64_t)1 << ((uint8_t)v112 & 0x3f))) == 0) {
                        v106 = v106 + 1;
                    } else {
                        v105 = v105 + 1;
                    }
                continue_b101:
                    if ((uint32_t)v112 != 466) {
                        v112 = (uint32_t)v112 + 1;
                    } else {
                        break;
                    }
                }
                v114 = ((char *)((void *)v88)) + 1152;
                v115 = 0;
                for (;;) {
                    v116 = (uint64_t)((uint32_t)v115 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v114)) + v116) >> (v115 & 0x3f)) & 1)) goto continue_b107;
                    if ((*(uint64_u *)(((char *)((void *)v88)) + v116 + 1216) & ((uint64_t)1 << ((uint8_t)v115 & 0x3f))) == 0) {
                        v106 = v106 + 1;
                    } else {
                        v105 = v105 + 1;
                    }
                continue_b107:
                    if ((uint32_t)v115 != 466) {
                        v115 = (uint32_t)v115 + 1;
                    } else {
                        break;
                    }
                }
                *(ptr_u *)&local_9688[24] = v108;
                v117 = ((char *)((void *)v88)) + 1536;
                v118 = 0;
                for (;;) {
                    v119 = (uint64_t)((uint32_t)v118 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v117)) + v119) >> (v118 & 0x3f)) & 1)) goto continue_b113;
                    if ((*(uint64_u *)(((char *)((void *)v88)) + v119 + 1600) & ((uint64_t)1 << ((uint8_t)v118 & 0x3f))) == 0) {
                        v106 = v106 + 1;
                    } else {
                        v105 = v105 + 1;
                    }
                continue_b113:
                    if ((uint32_t)v118 != 466) {
                        v118 = (uint32_t)v118 + 1;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)&local_9688[20] = v105;
                sub_140148540(v88, local_7528);
                sub_140148540(((void *)(*(uint64_u *)&local_9688[24])), local_7528);
                sub_140148540(v111, local_7528);
                sub_140148540(v114, local_7528);
                sub_140148540(v117, local_7528);
                sub_14500c320(((struct s_140148770_0 *)(v88)));
                v120 = ((struct s_14500b150_50 *)(*(ptr_u *)&local_96c8[40]));
                v121 = *(uint32_u *)*(uint64_u *)&local_9688[56];
                v122 = v120->f0x8_64;
                *(uint64_u *)&local_96c8[56] = v121;
                if (v122 != 0) {
                    sub_144d9c130(v122);
                    v121 = *(uint64_u *)&local_96c8[56];
                    v120 = ((struct s_14500b150_50 *)(*(ptr_u *)&local_96c8[40]));
                }
                v123 = v121 + 31;
                v120->f0x8_64 = 0;
                v120->f0x12_16 = v121;
                *(uint32_u *)&local_9688[16] = v106;
                v120->f0x10_16 = (uint16_t)(v123 >> 5);
                if ((v123 & 0x1fffe0) == 0) {
                    v124 = NULL;
                } else {
                    v125 = (uint32_t)(uint16_t)(v123 >> 5) << 2;
                    v124 = (void *)sub_144f97130(v125);
                    v126 = *(uint16_u *)&local_96c8[56];
                    *(ptr_u *)(*(uint64_u *)&local_96c8[40] + 8) = v124;
                    if (v126 != 0) {
                        memset(v124, 0, v125);
                    }
                }
                if (*(int32_u *)&local_96c8[56] < 1) {
                    v127 = v123 >> 5;
                    v128 = ((struct s_14500b150_52 *)(*(ptr_u *)&local_96c8[40]));
                } else {
                    *(ptr_u *)&local_9688[32] = v88;
                    v129 = 0;
                    do {
                        v130 = ((struct s_14500b150_54 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_9688[40] + 6832) + ((uint64_t)(uint32_t)*(int16_u *)(this->f0x6b0_64 + (v129 << 1)) << 3))));
                        v131 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v130->f0x80_64 + 32))), v130->f0x88_32) + 1920);
                        sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                        sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(*(uint64_u *)&local_9688[32])));
                        if ((uint8_t)sub_14500ac10(local_9630, v131, 0) != 0) {
                            v132 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v130->f0x80_64 + 32))), v130->f0x88_32) + 2304);
                            sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                            sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(*(uint64_u *)&local_9688[24])));
                            if ((uint8_t)sub_14500ac10(local_9630, v132, 0) != 0) {
                                v133 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v130->f0x80_64 + 32))), v130->f0x88_32) + 2688);
                                sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                                sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(v111)));
                                if ((uint8_t)sub_14500ac10(local_9630, v133, 0) != 0) {
                                    v134 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v130->f0x80_64 + 32))), v130->f0x88_32) + 3072);
                                    sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                                    sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(v114)));
                                    if ((uint8_t)sub_14500ac10(local_9630, v134, 0) != 0) {
                                        v135 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v130->f0x80_64 + 32))), v130->f0x88_32) + 3456);
                                        sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                                        sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(v117)));
                                        if ((uint8_t)sub_14500ac10(local_9630, v135, 0) != 0) goto continue_b129;
                                    }
                                }
                            }
                        }
                        v136 = *(uint64_u *)(*(uint64_u *)&local_96c8[40] + 8) + ((uint64_t)((uint32_t)v129 >> 5) << 2);
                        *(uint32_u *)v136 = *(uint32_u *)v136 | ((uint32_t)1 << ((uint8_t)v129 & 0x1f));
                    continue_b129:
                        v129 = v129 + 1;
                    } while (*(uint64_u *)&local_96c8[56] != v129);
                    v128 = ((struct s_14500b150_52 *)(*(ptr_u *)&local_96c8[40]));
                    v127 = v128->f0x10_16;
                    v124 = (void *)v128->f0x8_64;
                    v88 = ((struct s_14006aff0_33 *)(*(ptr_u *)&local_9688[32]));
                }
                if (v127 == 0) {
                    v137 = *(uint32_u *)&local_9688[20];
                    v138 = *(uint32_u *)&local_9688[16];
                    if (v124 != NULL) {
                        sub_144d9c130(((uint64_t)(v124)));
                    }
                } else {
                    v137 = *(uint32_u *)&local_9688[20];
                    v138 = *(uint32_u *)&local_9688[16];
                    v139 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v124)) + (v139 << 2)) != 0) goto L_b138;
                        v139 = v139 + 1;
                        if (v127 == v139) {
                            sub_144d9c130(((uint64_t)(v124)));
                            break;
                        }
                    }
                }
                v128->f0x8_64 = 0;
                v128->f0x10_32 = 0;
            L_b138:
                v140 = v88->f0x0_32;
                v128->f0x18_64 = (uint64_t)v88;
                v128->f0x4_8 = (uint8_t)(v140 >> 17) & 1;
                v128->f0x0_16 = v138;
                v128->f0x2_16 = v137;
                sub_144d9c130(((uint64_t)(v88)));
                v141 = *(uint32_u *)&local_96c8[48];
                v128->f0x18_64 = 0;
                v142 = (uint8_t)v141 & 0x7f;
                for (;;) {
                    v143 = this->f0x670_32;
                    v144 = (void *)this->f0x678_64;
                    v145 = v143 == 0;
                    if (v145) {
                        v146 = 0;
                    } else {
                        v147 = v143 - 1;
                        v148 = v147 & (v141 >> 7);
                        for (;;) {
                            v149 = ((char *)(v144)) + (uint64_t)v148 * 272;
                            v150 = *(uint128_t *)v149;
                            v151 = movemask8x16(v_eq8x16(v150, v_shuffle8x16((uint128_t)v142, (uint128_t)v142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v151 != 0) {
                                v152 = (uint16_t)v151;
                                do {
                                    if (*(uint32_u *)(((char *)(v149)) + 16 + (ctz32(v152) << 4)) == *(uint32_u *)&local_96c8[48]) goto L_b87;
                                    v153 = (v152 - 1) & v152;
                                    v152 = v153;
                                } while (v152 != 0);
                            }
                            v154 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                            if (v154 == 0) goto continue_14500c0a7;
                            v155 = this->f0x674_32;
                            if (v155 == v143 * 1392 / 100) {
                                v146 = v155;
                                break;
                            }
                            v156 = ctz32(v154);
                            *(uint8_t *)(((char *)(v149)) + v156) = v142;
                            this->f0x674_32 = this->f0x674_32 + 1;
                            v157 = (v148 << 4) | v156;
                            v158 = (void *)this->f0x678_64;
                            v159 = this->f0x670_32 << 4;
                            if (v157 != v159) {
                                v160 = *(uint64_u *)&local_96c8[40];
                                v161 = v157;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v158)) + (uint64_t)(v161 >> 4) * 272 + (v161 & 0xf)))) break;
                                    v162 = v161 + 1;
                                    if (v159 == v162) {
                                        v161 = v159;
                                        break;
                                    }
                                    v161 = v162;
                                }
                            } else {
                                v161 = v157;
                                v160 = *(uint64_u *)&local_96c8[40];
                            }
                            v163 = ((v161 & 0xf) << 4) + ((uint64_t)v158 + (uint64_t)(v161 >> 4) * 272);
                            *(uint32_u *)(v163 + 16) = *(uint32_u *)&local_96c8[48];
                            *(uint64_u *)(v163 + 24) = v160;
                            goto L_b87;
                        continue_14500c0a7:
                            v148 = (v148 + 1) & v147;
                        }
                    }
                    v164 = v146 << 1;
                    v165 = mulhi_u64((uint64_t)(v164 < 17 ? 16 : v164) * 100 + 86, 0x2f149902f149903) - 1;
                    v166 = (v165 >> 1) | v165;
                    v167 = (v166 >> 2) | v166;
                    v168 = (v167 >> 4) | v167;
                    v169 = (v168 >> 8) | v168;
                    v170 = ((v169 >> 16) | v169) + 1;
                    v171 = (v170 >> 4) * 272;
                    v172 = sub_144d9c140(16, v171);
                    this->f0x678_64 = v172;
                    this->f0x670_32 = (uint32_t)(v170 >> 4);
                    v173 = 0;
                    do {
                        *(uint64_u *)(v172 + v173) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v172 + v173))) + 8) = 0x8080808080808080;
                        v173 = v173 + 272;
                    } while (v171 != v173);
                    if (!v145) {
                        v174 = v144;
                        do {
                            v175 = 0;
                            do {
                                v176 = ((char *)(v174)) + v175;
                                if (sub_overflow_s8(0, *(uint8_t *)v176)) goto continue_b157;
                                v177 = (void *)this->f0x678_64;
                                v178 = (uint64_t)v174 + 16 + (v175 << 4);
                                v179 = *(uint32_u *)v178;
                                v180 = this->f0x670_32 - 1;
                                v181 = (v179 >> 7) & v180;
                                for (;;) {
                                    v182 = ((char *)(v177)) + v181 * 272;
                                    v183 = *(uint128_t *)v182;
                                    v184 = movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0));
                                    if (v184 != 0) break;
                                    v181 = ((uint32_t)v181 + 1) & v180;
                                }
                                v185 = ctz32(v184);
                                *(uint8_t *)(((char *)(v182)) + v185) = (uint8_t)v179 & 0x7f;
                                *(uint128_u *)(((char *)(v182)) + (v185 << 4) + 16) = *(uint128_u *)v178;
                                *(uint8_t *)v176 = 128;
                            continue_b157:
                                v175 = v175 + 1;
                            } while (v175 != 16);
                            v174 = ((char *)(v174)) + 272;
                        } while ((uint64_t)v174 != (uint64_t)v143 * 272 + (uint64_t)v144);
                    }
                    if (v144 != NULL) {
                        sub_144d9c130(((uint64_t)(v144)));
                    }
                }
            L_b87:
                v186 = *(uint32_u *)&local_9688[48];
                v187 = *(uint32_u *)&local_9688[52];
                v188 = *(ptr_u *)&local_9688[80];
                if (v187 == v186) {
                    v189 = v186;
                    goto continue_b92;
                }
                v189 = v187 + 1;
                for (;;) {
                    if (v189 >= v186) {
                        if (v189 == v186) {
                            v189 = v186;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v188)) + (uint64_t)(v189 >> 4) * 528 + (v189 & 0xf)))) break;
                    v189 = v189 + 1;
                }
            continue_b92:
                v190 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_9688[64]));
                v191 = ((v189 & 0xf) << 5) + ((uint64_t)(v189 >> 4) * 528 + (uint64_t)v188);
                v71 = (void *)(v191 + 16);
                v67 = v189;
            } while (v191 != (uint64_t)(v190->f0x0_32 & 0xfffffff) * 528 + v190->f0x8_64);
            v29 = *(uint32_u *)local_9688;
            v30 = *(ptr_u *)&local_9688[8];
        }
    }
    sub_140142470(((struct s_140141730_0 *)(this)));
    if (v29 != 0) {
        v192 = v29;
        v193 = 0;
        do {
            v194 = ((char *)(v30)) + v193;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v194)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v194)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = ((char *)(v194)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v194)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v194)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v194)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v194)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v194)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v194)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v194)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v194)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v194)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = ((char *)(v194)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = ((char *)(v194)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v194)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v193 = v193 + 80;
        } while ((v192 << 4) + (v192 << 6) != v193);
        v30 = *(ptr_u *)&local_9688[8];
    }
    *(uint32_u *)&local_9688[4] = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    return;
}

void sub_14500c320(struct s_140148770_1 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14;
    uint32_t v2;
    void *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42;
    uint8_t local_1c8[40];
    uint8_t local_1a0[384];

    sub_1401489b0(local_1a0);
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), a1);
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 384)));
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 768)));
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 1152)));
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 1536)));
    v1 = 0;
    for (;;) {
        v2 = (uint32_t)v1 >> 6;
        if (!((*(uint64_u *)(local_1c8 + ((uint64_t)v2 << 3) + 40) >> (v1 & 0x3f)) & 1)) goto continue_b1;
        if ((uint8_t)sub_145009b70((uint16_t)v1) == 0) {
            v3 = v2 << 3;
            v4 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
            v5 = (uint64_t)local_1c8 + v3;
            v6 = -(int32_t)((*(uint64_u *)(v5 + 104) & v4) != 0);
            v7 = ~v4;
            v8 = -(int32_t)((*(uint64_u *)(v5 + 168) & v4) != 0);
            v9 = -(int32_t)((*(uint64_u *)(v5 + 232) & v4) != 0);
            v10 = ((char *)((void *)a1)) + v3;
            *(uint64_u *)v10 = *(uint64_u *)v10 | v4;
            v11 = v6 & v4;
            v12 = v8 & v4;
            v13 = ((char *)(v10)) + 64;
            v14 = v9 & v4;
            *(uint64_u *)v13 = (v7 & *(uint64_u *)v13) | v11;
            v15 = ((char *)(v10)) + 128;
            *(uint64_u *)v15 = (v7 & *(uint64_u *)v15) | v12;
            v16 = ((char *)(v10)) + 192;
            *(uint64_u *)v16 = (v7 & *(uint64_u *)v16) | v14;
            v17 = ((char *)(v10)) + 256;
            *(uint64_u *)v17 = *(uint64_u *)v17 & v7;
            v18 = ((char *)(v10)) + 320;
            *(uint64_u *)v18 = *(uint64_u *)v18 & v7;
            v19 = ((char *)(v10)) + 384;
            *(uint64_u *)v19 = *(uint64_u *)v19 | v4;
            v20 = ((char *)(v10)) + 448;
            *(uint64_u *)v20 = (v7 & *(uint64_u *)v20) | v11;
            v21 = ((char *)(v10)) + 512;
            *(uint64_u *)v21 = (v7 & *(uint64_u *)v21) | v12;
            v22 = ((char *)(v10)) + 576;
            *(uint64_u *)v22 = (v7 & *(uint64_u *)v22) | v14;
            v23 = ((char *)(v10)) + 640;
            *(uint64_u *)v23 = *(uint64_u *)v23 & v7;
            v24 = ((char *)(v10)) + 704;
            *(uint64_u *)v24 = *(uint64_u *)v24 & v7;
            v25 = ((char *)(v10)) + 768;
            *(uint64_u *)v25 = *(uint64_u *)v25 | v4;
            v26 = ((char *)(v10)) + 832;
            *(uint64_u *)v26 = (v7 & *(uint64_u *)v26) | v11;
            v27 = ((char *)(v10)) + 896;
            *(uint64_u *)v27 = (v7 & *(uint64_u *)v27) | v12;
            v28 = ((char *)(v10)) + 960;
            *(uint64_u *)v28 = (v7 & *(uint64_u *)v28) | v14;
            v29 = ((char *)(v10)) + 1024;
            *(uint64_u *)v29 = *(uint64_u *)v29 & v7;
            v30 = ((char *)(v10)) + 1088;
            *(uint64_u *)v30 = *(uint64_u *)v30 & v7;
            v31 = ((char *)(v10)) + 1152;
            *(uint64_u *)v31 = *(uint64_u *)v31 | v4;
            v32 = ((char *)(v10)) + 1216;
            *(uint64_u *)v32 = (v7 & *(uint64_u *)v32) | v11;
            v33 = ((char *)(v10)) + 1280;
            *(uint64_u *)v33 = (v7 & *(uint64_u *)v33) | v12;
            v34 = ((char *)(v10)) + 1344;
            *(uint64_u *)v34 = (v7 & *(uint64_u *)v34) | v14;
            v35 = ((char *)(v10)) + 1408;
            *(uint64_u *)v35 = *(uint64_u *)v35 & v7;
            v36 = ((char *)(v10)) + 1472;
            *(uint64_u *)v36 = *(uint64_u *)v36 & v7;
            v37 = ((char *)(v10)) + 1536;
            *(uint64_u *)v37 = *(uint64_u *)v37 | v4;
            v38 = ((char *)(v10)) + 1600;
            *(uint64_u *)v38 = (v7 & *(uint64_u *)v38) | v11;
            v39 = ((char *)(v10)) + 1664;
            *(uint64_u *)v39 = (v7 & *(uint64_u *)v39) | v12;
            v40 = ((char *)(v10)) + 1728;
            *(uint64_u *)v40 = (v7 & *(uint64_u *)v40) | v14;
            v41 = ((char *)(v10)) + 1792;
            *(uint64_u *)v41 = *(uint64_u *)v41 & v7;
            v42 = ((char *)(v10)) + 1856;
            *(uint64_u *)v42 = *(uint64_u *)v42 & v7;
        }
    continue_b1:
        if ((uint32_t)v1 == 466) {
            break;
        } else {
            v1 = (uint32_t)v1 + 1;
        }
    }
    return;
}
