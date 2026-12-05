#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454933c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140291a00.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/1416ef290.h"
#include "unsorted/1419d5110.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1457fac70.h"

void sub_1454933c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v9, v10, v11, v12, v14, v15, v17, v19, v26, v27, v28, v31, v34, v37, v54, v56,
        v61, v62, v64, v66, v68, v72, v73, v77, v79, v80, v82, v89;
    uint32_t v3, v6, v7, v8, v13, v24, v29, v32, v36, v55, v58, v59, v60, v63, v74, v78, v81, v83, v84,
        v86, v88;
    void *v5, *v16, *v18, *v21, *v22, *v25, *v33, *v35, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v67, *v70, *v71, *v85, *v87, *v90, *v91,
        *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105;
    bool v20, v75;
    uint128_t v23, v76;
    uint8_t v30;
    struct s_1454933c0_32 *v65;
    uint16_t v69;
    uint8_t local_a1;
    uint8_t local_90[8];
    uint8_t local_80[8];
    uint8_t local_70[8];

    v1 = (uint64_t)a1 << 4;
    v2 = v1 + (uint64_t)g_14840d870;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_14840d878;
    v5 = *(ptr_u *)v4;
    v6 = v3 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = a2;
    v10 = (uint64_t)(v3 & 0xfffffff) * 1936;
    v11 = (uint64_t)(v7 >> 4) * 1936;
    v12 = v11 + (v7 & 0xf) * 120;
    if (v12 == v10) {
        v13 = v3;
        v14 = v1;
    } else {
        v15 = v9 << 4;
        v16 = (void *)g_14840a4d0 + v15;
        v17 = v12 + 16;
        v14 = v1;
        do {
            v18 = v5 + v17;
            v19 = *(uint64_u *)(v18 + 96);
            v20 = v19 == 0;
            if (!v20) {
                v19 = *(uint64_u *)(v18 + 104);
            }
            if ((*(uint8_t *)(v18 + 74) & 1) != 0) {
                *(uint64_u *)local_80 = 0;
            } else {
                *(uint64_u *)local_80 = *(uint64_u *)(v18 + 48);
            }
            v21 = v18 + 64;
            v22 = v18 + 32;
            v23 = *(uint128_u *)v22;
            v24 = *(uint32_u *)(v18 + 8);
            v25 = v18 + 56;
            v26 = *(uint32_u *)v25;
            *(uint32_u *)local_90 = *(uint32_u *)v21;
            v27 = *(uint64_u *)(v18 + 112);
            v28 = v15 + (uint64_t)g_14840a4d4;
            v29 = *(uint32_u *)v28;
            if (v29 == *(uint32_u *)v16) {
                local_a1 = v20;
                *(uint64_u *)local_70 = v14;
                sub_1457fac70(v16, (v29 > 1 ? v29 >> 1 : 1) + v29);
                v30 = v20;
                v31 = *(uint32_u *)v28;
                v14 = *(uint64_u *)local_70;
            } else {
                v30 = v20;
                v31 = v29;
            }
            v32 = v24 >> 9;
            v33 = *(ptr_u *)(g_14840a4d8 + v15);
            *(uint32_u *)v28 = v31 + 1;
            v34 = *(uint64_u *)local_80;
            v35 = v33 + (uint64_t)(uint32_t)v31 * 48;
            *(uint32_u *)v35 = ((v32 & 2) | (v30 & v32)) + (v26 << 2);
            *(uint32_u *)(v35 + 4) = *(uint32_u *)local_90;
            *(uint128_u *)(v35 + 8) = v23;
            *(uint64_u *)(v35 + 24) = v34;
            *(uint64_u *)(v35 + 32) = v19;
            *(uint64_u *)(v35 + 40) = v27;
            if (*(uint32_u *)(v18 + 60) != 0) {
                if (*(uint64_u *)v22 != 0) {
                    *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + *(uint32_u *)v25;
                }
                if (*(uint64_u *)(v18 + 40) != 0) {
                    *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + (*(uint64_u *)v21 & 0xffffffffffff);
                }
            }
            if (v7 == v6) {
                v36 = v6;
                goto continue_b25;
            }
            v36 = v7 + 1;
            for (;;) {
                if (v36 >= v6) {
                    if (v36 == v6) {
                        v36 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v36 >> 4) * 1936 + (v36 & 0xf)))) break;
                v36 = v36 + 1;
            }
        continue_b25:
            v11 = (uint64_t)(v36 >> 4) * 1936;
            v17 = v11 + (v36 & 0xf) * 120 + 16;
            v7 = v36;
        } while (v17 != v10 + 16);
        v13 = *(uint32_u *)v2;
        v5 = *(ptr_u *)v4;
    }
    if (v13 != 0) {
        v37 = 0;
        do {
            v38 = v5 + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v38 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v38 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v38 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v38 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v38 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v38 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v38 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v38 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v38 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v38 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v38 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v38 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v38 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v38 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v38 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 1936;
        } while ((uint64_t)v13 * 1936 != v37);
    }
    *(uint32_u *)(g_14840d874 + v1) = 0;
    v54 = v14 + (uint64_t)g_14840d850;
    v55 = *(uint32_u *)v54;
    v56 = v14 + (uint64_t)g_14840d858;
    v57 = *(ptr_u *)v56;
    v58 = v55 << 4;
    if (v58 == 0) {
        v59 = 0;
    } else {
        v59 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v59 >> 4) * 1936 + (v59 & 0xf)))) break;
            v60 = v59 + 1;
            if (v58 == v60) {
                v59 = v58;
                break;
            }
            v59 = v60;
        }
    }
    v61 = (uint64_t)(v55 & 0xfffffff) * 1936;
    v62 = (uint64_t)(v59 >> 4) * 1936 + (v59 & 0xf) * 120;
    if (v62 == v61) {
        v63 = v55;
    } else {
        v64 = v61 + 16;
        v65 = (void *)g_14840a4d0 + (v9 << 4);
        *(ptr_u *)local_90 = v65;
        v66 = v62 + 16;
        do {
            v67 = v57 + v66;
            if (*(uint32_u *)(v67 + 60) != 0) {
                if (*(uint64_u *)(v67 + 32) != 0 && (*(uint8_t *)(v67 + 9) & 2) == 0) {
                    *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + *(uint32_u *)(v67 + 56);
                }
                v68 = *(uint64_u *)(v67 + 40);
                if (v68 != 0) {
                    v69 = *(uint32_u *)(v67 + 8);
                    if ((v69 >> 9) & 1) {
                        if ((v69 >> 10) & 1) {
                            v70 = (void *)sub_144fc99c0(0, 2);
                            v71 = *(ptr_u *)v70;
                            v72 = VTCALL(v71, 24)(v70, v68, v71, v64);
                            v65 = *(ptr_u *)local_90;
                            if ((uint8_t)v72 != 0) {
                                *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + (*(uint64_u *)(v67 + 64) & 0xffffffffffff);
                            }
                        }
                    } else {
                        *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + (*(uint64_u *)(v67 + 64) & 0xffffffffffff);
                    }
                }
            }
            v73 = *(uint64_u *)(v67 + 96);
            v74 = *(uint32_u *)(v67 + 8);
            v75 = v73 == 0;
            *(uint8_t *)local_80 = v75;
            if (!v75) {
                v73 = *(uint64_u *)(v67 + 104);
            }
            v76 = *(uint128_u *)(v67 + 32);
            v77 = *(uint32_u *)(v67 + 56);
            v78 = *(uint32_u *)(v67 + 64);
            if ((*(uint8_t *)(v67 + 74) & 1) != 0) {
                v79 = 0;
            } else {
                v79 = *(uint64_u *)(v67 + 48);
            }
            v80 = *(uint64_u *)(v67 + 112);
            v81 = v65->f0x4_32;
            if (v81 == v65->f0x0_32) {
                *(uint32_u *)local_70 = v78;
                sub_1457fac70(v65, (v81 > 1 ? v81 >> 1 : 1) + v81);
                v65 = *(ptr_u *)local_90;
                v82 = v65->f0x4_32;
                v83 = *(uint32_u *)local_70;
            } else {
                v82 = v81;
                v83 = v78;
            }
            v84 = v74 >> 9;
            v85 = (void *)v65->f0x8_64;
            v86 = ((v84 & 2) | (*(uint8_t *)local_80 & v84)) + (v77 << 2);
            v65->f0x4_32 = v82 + 1;
            v87 = v85 + (uint64_t)(uint32_t)v82 * 48;
            *(uint32_u *)v87 = v86;
            *(uint32_u *)(v87 + 4) = v83;
            *(uint128_u *)(v87 + 8) = v76;
            *(uint64_u *)(v87 + 24) = v79;
            *(uint64_u *)(v87 + 32) = v73;
            *(uint64_u *)(v87 + 40) = v80;
            if (v59 == v58) {
                v88 = v58;
                goto continue_b72;
            }
            v88 = v59 + 1;
            for (;;) {
                if (v88 >= v58) {
                    if (v88 == v58) {
                        v88 = v58;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v88 >> 4) * 1936 + (v88 & 0xf)))) break;
                v88 = v88 + 1;
            }
        continue_b72:
            v66 = (uint64_t)(v88 >> 4) * 1936 + (v88 & 0xf) * 120 + 16;
            v59 = v88;
        } while (v66 != v64);
        v63 = *(uint32_u *)v54;
        v57 = *(ptr_u *)v56;
    }
    if (v63 == 0) {
        *(uint32_u *)(g_14840d854 + v14) = 0;
        return;
    }
    v89 = 0;
    do {
        v90 = v57 + v89;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v90 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v90 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v90 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v90 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v90 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v90 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v90 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v90 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v90 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v90 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v90 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v90 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v90 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v90 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v90 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v89 = v89 + 1936;
    } while ((uint64_t)v63 * 1936 != v89);
    *(uint32_u *)(g_14840d854 + v14) = 0;
    return;
}
