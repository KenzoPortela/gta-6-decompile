#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14295f060.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/140164010.h"
#include "unsorted/14016d020.h"
#include "unsorted/140218100.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14056e730.h"
#include "unsorted/1406b1ad0.h"
#include "unsorted/14087d240.h"
#include "unsorted/1408e8fc0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/141491980.h"
#include "unsorted/1414919c0.h"
#include "unsorted/142680800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145741480.h"
#include "unsorted/14587cfe0.h"
#include "unsorted/1458c2510.h"
#include "unsorted/145920940.h"
#include "unsorted/145920950.h"
#include "unsorted/1459209a0.h"
#include "unsorted/1459209d0.h"

void sub_14295f060(uint64_t a1, struct s_14295f070_0 *a2)
{
    sub_14295f070(a2); return;
}

void sub_14295f070(struct s_14295f070_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12, v21, v40, v59, v73, v83, v104;
    void *v2, *v9, *v11, *v13, *v15, *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v62, *v65, *v67, *v68, *v70, *v72, *v74, *v76,
        *v78, *v80, *v81, *v82, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96,
        *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v106, *v107, *v108, *v109, *v110, *v111, *v112,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122;
    uint64_t v6, v7, v8, v14, v16, v18, v19, v22, v41, v60, v61, v63, v66, v69, v71, v75, v77, v79, v84,
        v105, v123, v124, v125, v126, v127, v128, v129;
    uint16_t v17, v64;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x2d0_32;
    v2 = (void *)a1->f0x2d8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = (void *)a1->f0x2e8_64;
    v12 = a1->f0x2e0_32;
    local_50 = (uint64_t)a1;
    if (v12 != 0) {
        v13 = v11;
        do {
            v14 = 0;
            do {
                v15 = v13 + v14;
                if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b28;
                *(uint8_t *)v15 = 128;
                v16 = (uint64_t)v13 + 16 + v14 * 24;
                v17 = *(uint16_u *)(v16 + 18);
                if (v17 == 0) goto continue_b28;
                v18 = *(uint64_u *)(v16 + 8);
                v19 = 0;
                do {
                    sub_14295fa90(v18 + v19);
                    v19 = v19 + 40;
                } while ((uint64_t)((uint32_t)v17 << 3) * 5 != v19);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            continue_b28:
                v14 = v14 + 1;
            } while (v14 != 16);
            v13 = v13 + 400;
        } while ((uint64_t)v13 != (uint64_t)v12 * 400 + (uint64_t)v11);
        v11 = (void *)a1->f0x2e8_64;
    }
    a1->f0x2e4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0x2e0_32 = 0;
    a1->f0x2e8_64 = 0;
    v20 = (void *)a1->f0x2d8_64;
    v21 = a1->f0x2d0_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = v20 + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v23 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v23 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v23 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v23 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v23 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v23 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v23 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v23 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v23 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v23 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v23 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v23 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v23 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v23 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v23 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while ((uint64_t)v21 * 272 != v22);
        v20 = (void *)a1->f0x2d8_64;
    }
    a1->f0x2d4_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0x2d0_32 = 0;
    a1->f0x2d8_64 = 0;
    v39 = (void *)a1->f0x2c8_64;
    v40 = a1->f0x2c0_32;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = v39 + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_14295fe30(v42 + 24);
            }
            v43 = v42 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_14295fe30(v42 + 80);
            }
            v44 = v42 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_14295fe30(v42 + 136);
            }
            v45 = v42 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_14295fe30(v42 + 192);
            }
            v46 = v42 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_14295fe30(v42 + 248);
            }
            v47 = v42 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_14295fe30(v42 + 304);
            }
            v48 = v42 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_14295fe30(v42 + 360);
            }
            v49 = v42 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_14295fe30(v42 + 416);
            }
            v50 = v42 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_14295fe30(v42 + 472);
            }
            v51 = v42 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14295fe30(v42 + 528);
            }
            v52 = v42 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_14295fe30(v42 + 584);
            }
            v53 = v42 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_14295fe30(v42 + 640);
            }
            v54 = v42 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_14295fe30(v42 + 696);
            }
            v55 = v42 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_14295fe30(v42 + 752);
            }
            v56 = v42 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14295fe30(v42 + 808);
            }
            v57 = v42 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_14295fe30(v42 + 864);
            }
            v41 = v41 + 912;
        } while ((uint64_t)v40 * 912 != v41);
        v39 = (void *)a1->f0x2c8_64;
    }
    a1->f0x2c4_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(v39);
    }
    a1->f0x2c0_32 = 0;
    a1->f0x2c8_64 = 0;
    v58 = (void *)a1->f0x2b8_64;
    v59 = a1->f0x2b0_32;
    if (v59 != 0) {
        v60 = (uint64_t)v59 * 3984 + (uint64_t)v58;
        local_48 = v60;
        do {
            v61 = 0;
            do {
                v62 = v58 + v61;
                if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b123;
                *(uint8_t *)v62 = 128;
                v63 = (uint64_t)v58 + 16 + v61 * 248;
                v64 = *(uint16_u *)(v63 + 242);
                if (v64 != 0) {
                    v65 = *(ptr_u *)(v63 + 232);
                    v66 = 0;
                    do {
                        v67 = v65 + v66;
                        sub_142695840(*(uint64_u *)(v67 + 208));
                        sub_14295fc20(v65 + 88 + v66);
                        v68 = v67 + 96;
                        v69 = *(uint64_u *)v68;
                        if (v69 != 0) {
                            sub_144d9c130(v69);
                        }
                        *(uint64_u *)v68 = 0;
                        v66 = v66 + 224;
                    } while ((uint64_t)v64 * 224 != v66);
                    if (v65 != NULL) {
                        sub_144d9c130(v65);
                    }
                }
                sub_142695840(*(uint64_u *)(v63 + 216));
                sub_14295fc20(v63 + 96);
                v70 = (void *)(v63 + 104);
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint64_u *)v70 = 0;
            continue_b123:
                v61 = v61 + 1;
            } while (v61 != 16);
            v58 = v58 + 3984;
        } while ((uint64_t)v58 != v60);
        v58 = (void *)a1->f0x2b8_64;
    }
    a1->f0x2b4_32 = 0;
    if (v58 != NULL) {
        sub_144d9c130(v58);
    }
    a1->f0x2b0_32 = 0;
    a1->f0x2b8_64 = 0;
    v72 = (void *)a1->f0x2a8_64;
    v73 = a1->f0x2a0_32;
    if (v73 != 0) {
        v74 = v72;
        do {
            v75 = 0;
            do {
                v76 = v74 + v75;
                if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b213;
                *(uint8_t *)v76 = 128;
                v77 = (uint64_t)v74 + 16 + ((v75 << 7) + (v75 << 3));
                *(uint32_u *)(v77 + 124) = 0;
                v78 = (void *)(v77 + 128);
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)(v77 + 120) = 0;
                *(uint64_u *)v78 = 0;
                v80 = (void *)(v77 + 72);
                v81 = *(ptr_u *)v80;
                v82 = (void *)(v77 + 64);
                v83 = *(uint32_u *)v82;
                if (v83 != 0) {
                    v84 = 0;
                    do {
                        v85 = v81 + v84;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = v85 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = v85 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = v85 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v89 = v85 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                        }
                        v90 = v85 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                        }
                        v91 = v85 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                            *(uint8_t *)v91 = 128;
                        }
                        v92 = v85 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v93 = v85 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                        }
                        v94 = v85 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                        }
                        v95 = v85 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                        }
                        v96 = v85 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = v85 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v85 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v85 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v85 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v84 = v84 + 144;
                    } while (((uint64_t)v83 << 4) + ((uint64_t)v83 << 7) != v84);
                    v81 = *(ptr_u *)v80;
                }
                *(uint32_u *)(v77 + 68) = 0;
                if (v81 != NULL) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)v82 = 0;
                *(uint64_u *)v80 = 0;
                v101 = (void *)(v77 + 56);
                v102 = *(ptr_u *)v101;
                v103 = (void *)(v77 + 48);
                v104 = *(uint32_u *)v103;
                if (v104 != 0) {
                    v105 = 0;
                    do {
                        v106 = v102 + v105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v106 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = v106 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = v106 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = v106 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = v106 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v112 = v106 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        v113 = v106 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                            *(uint8_t *)v113 = 128;
                        }
                        v114 = v106 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                            *(uint8_t *)v114 = 128;
                        }
                        v115 = v106 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                            *(uint8_t *)v115 = 128;
                        }
                        v116 = v106 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                            *(uint8_t *)v116 = 128;
                        }
                        v117 = v106 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                            *(uint8_t *)v117 = 128;
                        }
                        v118 = v106 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v106 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v106 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v106 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v105 = v105 + 144;
                    } while (((uint64_t)v104 << 4) + ((uint64_t)v104 << 7) != v105);
                    v102 = *(ptr_u *)v101;
                }
                *(uint32_u *)(v77 + 52) = 0;
                if (v102 != NULL) {
                    sub_144d9c130(v102);
                }
                *(uint32_u *)v103 = 0;
                *(uint64_u *)v101 = 0;
                *(uint32_u *)(v77 + 20) = 0;
                v122 = (void *)(v77 + 24);
                v123 = *(uint64_u *)v122;
                if (v123 != 0) {
                    sub_144d9c130(v123);
                }
                *(uint32_u *)(v77 + 16) = 0;
                *(uint64_u *)v122 = 0;
            continue_b213:
                v75 = v75 + 1;
            } while (v75 != 16);
            v74 = v74 + 2192;
        } while ((uint64_t)v74 != (uint64_t)v73 * 2192 + (uint64_t)v72);
        v72 = (void *)a1->f0x2a8_64;
    }
    a1->f0x2a4_32 = 0;
    if (v72 != NULL) {
        sub_144d9c130(v72);
    }
    a1->f0x2a0_32 = 0;
    a1->f0x2a8_64 = 0;
    sub_14087d240((void *)a1 + 656);
    v124 = a1->f0x298_64;
    if (v124 != 0) {
        sub_144d9c130(v124);
    }
    a1->f0x298_64 = 0;
    sub_14295fac0((void *)a1 + 496);
    sub_140248650((void *)a1 + 480);
    v125 = a1->f0x1e8_64;
    if (v125 != 0) {
        sub_144d9c130(v125);
    }
    a1->f0x1e8_64 = 0;
    sub_140c10c20((void *)a1 + 448);
    v126 = a1->f0x1c8_64;
    if (v126 != 0) {
        sub_144d9c130(v126);
    }
    a1->f0x1c8_64 = 0;
    if (a1->f0x152_16 != 0) {
        v127 = a1->f0x148_64;
        if (v127 != 0) {
            sub_144d9c130(v127);
        }
    }
    if (a1->f0xe2_16 != 0) {
        v128 = a1->f0xd8_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
    }
    if (a1->f0x72_16 != 0) {
        v129 = a1->f0x68_64;
        if (v129 != 0) {
            sub_144d9c130(v129); return;
        }
    }
    return;
}

void sub_14295fa90(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14295fe70(a1 + 8); return;
}

void sub_14295fac0(struct s_14295fac0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a1->f0x94_32 = 0;
    v1 = a1->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v3 = a1->f0x78_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v4 = a1->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v5 = a1->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v6 = a1->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v8 = a1->f0x28_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v9 = a1->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14295fc20(struct s_14295fc20_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_142695840(*(uint64_u *)(v4 + 128));
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142695840(*(uint64_u *)(v4 + 248));
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142695840(*(uint64_u *)(v4 + 368));
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142695840(*(uint64_u *)(v4 + 488));
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142695840(*(uint64_u *)(v4 + 608));
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142695840(*(uint64_u *)(v4 + 728));
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142695840(*(uint64_u *)(v4 + 848));
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142695840(*(uint64_u *)(v4 + 968));
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1088));
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1208));
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1328));
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1448));
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1568));
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1688));
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1808));
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142695840(*(uint64_u *)(v4 + 1928));
            }
            v3 = v3 + 1936;
        } while ((uint64_t)v2 * 1936 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14295fe30(struct s_14295fe30_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x28_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_14295fe70(struct s_14295fe70_0 *a1)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        sub_140164010(*(uint64_u *)(v3 + v4 + 8));
        v4 = v4 + 16;
    } while ((uint32_t)v2 << 4 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}

struct class_14659e650 *sub_14295fed0(void)
{
    return *(ptr_u *)&g_146950390;
}

void sub_14295fee0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(160);
    if (v1 != 0) {
        *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}

uint128_t sub_14295ff20(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_14295ff50(uint64_t a1, struct s_14295fac0_0 *a2)
{
    sub_14295fac0(a2); return;
}

struct class_14659e650 *sub_14295ff60(void)
{
    return *(ptr_u *)&g_14694ffc0;
}

struct class_14659e650 *sub_14295ff70(void)
{
    return *(ptr_u *)&g_14694fef8;
}

struct class_14659e650 *sub_14295ff80(void)
{
    return *(ptr_u *)&g_14694fe70;
}

void sub_14295ff90(void)
{
    struct s_1459209d0_0 *v1;

    v1 = (struct s_1459209d0_0 *)sub_144d9c160(152);
    if (v1 != NULL) {
        sub_142960020(v1);
    }
    return;
}

void sub_14295ffc0(uint64_t a1, struct s_1459209d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142960020(a2); return;
}

void sub_14295ffd0(uint64_t a1, struct s_14295ffd0_1 *a2)
{
    uint64_t v1, v2;

    sub_140248650((void *)a2 + 136);
    v1 = a2->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x90_64 = 0;
    sub_140c10c20((void *)a2 + 104);
    v2 = a2->f0x70_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x70_64 = 0;
    return;
}

struct s_1459209d0_0 *sub_142960020(struct s_1459209d0_0 *a1)
{
    sub_1459209d0(a1);
    sub_145741480((void *)a1 + 120);
    *(uint128_u *)((void *)a1 + 136) = 0;
    return a1;
}

struct class_14659e650 *sub_142960050(void)
{
    return *(ptr_u *)&g_14694fca8;
}

void sub_142960060(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16);
    if (v1 != NULL) {
        sub_145741480(v1);
    }
    return;
}

struct class_14659e650 *sub_142960090(void)
{
    return *(ptr_u *)&g_14694fbb8;
}

void sub_1429600a0(void)
{
    struct s_1458c2520_0 *v1;

    v1 = (struct s_1458c2520_0 *)sub_144d9c160(28);
    if (v1 != NULL) {
        sub_1458c2520(v1);
    }
    return;
}

struct class_14659e650 *sub_1429600d0(void)
{
    return *(ptr_u *)&g_14694fa50;
}

void sub_1429600e0(void)
{
    struct s_145920950_0 *v1;

    v1 = (struct s_145920950_0 *)sub_144d9c160(336);
    if (v1 != NULL) {
        sub_145920950(v1);
    }
    return;
}

void sub_142960110(uint64_t a1, struct s_145920950_0 *a2)
{
    if (a2 != NULL) {
        sub_145920950(a2); return;
    }
    return;
}

void sub_142960120(uint64_t a1, struct s_142960120_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x14a_16 != 0) {
        v1 = a2->f0x140_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0xda_16 != 0) {
        v2 = a2->f0xd0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x6a_16 != 0) {
        v3 = a2->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142960180(void)
{
    return *(ptr_u *)&g_14694f910;
}

void sub_142960190(void)
{
    struct s_142960190_32 *v1;

    v1 = (struct s_142960190_32 *)sub_144d9c160(112);
    if (v1 != NULL) {
        sub_1459209a0(v1);
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
    }
    return;
}

void sub_1429601d0(uint64_t a1, struct s_1429601d0_1 *a2)
{
    if (a2 != NULL) {
        sub_1459209a0(a2);
        a2->f0x60_64 = 0;
        a2->f0x68_32 = 0;
    }
    return;
}

void sub_142960200(uint64_t a1, struct s_142960200_1 *a2)
{
    uint64_t v1;

    if (a2->f0x6a_16 != 0) {
        v1 = a2->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142960220(void)
{
    return *(ptr_u *)&g_14694f7e8;
}

void sub_142960230(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(100);
    if (v1 != NULL) {
        sub_14587cff0(v1);
    }
    return;
}

struct class_14659e650 *sub_142960260(void)
{
    return *(ptr_u *)&g_14694f700;
}

void sub_142960270(void)
{
    struct s_1408e8fc0_0 *v1;

    v1 = (struct s_1408e8fc0_0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_1459209a0(v1);
    }
    return;
}

void sub_1429602a0(uint64_t a1, struct s_1408e8fc0_0 *a2)
{
    if (a2 != NULL) {
        sub_1459209a0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1429602b0(void)
{
    return *(ptr_u *)&g_14694f448;
}

void sub_1429602c0(void)
{
    struct s_1459209d0_0 *v1;

    v1 = (struct s_1459209d0_0 *)sub_144d9c160(120);
    if (v1 != NULL) {
        sub_1459209d0(v1);
    }
    return;
}

void sub_1429602f0(uint64_t a1, struct s_1459209d0_0 *a2)
{
    if (a2 != NULL) {
        sub_1459209d0(a2); return;
    }
    return;
}

void sub_142960300(uint64_t a1, struct s_142960300_1 *a2)
{
    uint64_t v1;

    sub_140c10c20((void *)a2 + 104);
    v1 = a2->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x70_64 = 0;
    return;
}

struct class_14659e650 *sub_142960330(void)
{
    return *(ptr_u *)&g_14694f090;
}

struct class_14659e650 *sub_142960340(void)
{
    return *(ptr_u *)&g_14694f008;
}

void sub_142960350(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_145920940(v1);
    }
    return;
}

void sub_142960380(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        sub_145920940(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142960390(void)
{
    return *(ptr_u *)&g_14694ef88;
}

void sub_1429603a0(uint64_t a1, struct s_1429603a0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = 0;
    do {
        sub_14295fa90(v2 + v3);
        v3 = v3 + 40;
    } while ((uint64_t)v1 * 40 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1429603f0(void)
{
    return *(ptr_u *)&g_14694eec0;
}

void sub_142960400(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_141491990(v1);
    }
    return;
}

void sub_142960430(uint64_t a1, void *a2)
{
    sub_14295fa90(a2); return;
}

struct class_14659e650 *sub_142960440(void)
{
    return *(ptr_u *)&g_14694edd8;
}

void sub_142960450(void)
{
    struct s_1414919c0_0 *v1;

    v1 = (struct s_1414919c0_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1414919c0(v1);
    }
    return;
}

void sub_142960480(uint64_t a1, struct s_1414919c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414919c0(a2); return;
}

void sub_142960490(uint64_t a1, struct s_14295fe70_0 *a2)
{
    sub_14295fe70(a2); return;
}
