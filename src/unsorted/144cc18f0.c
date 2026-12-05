#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cc18f0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140c99be0.h"
#include "unsorted/144cb32a0.h"
#include "unsorted/144cb3340.h"
#include "unsorted/144cb33e0.h"
#include "unsorted/144cb3480.h"
#include "unsorted/144cb3520.h"
#include "unsorted/144cb35c0.h"
#include "unsorted/144cb3660.h"
#include "unsorted/144cb3700.h"
#include "unsorted/144cb37a0.h"
#include "unsorted/144cb38a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145953540.h"

void sub_144cc18f0(void)
{
    sub_144cc1900(); return;
}

void sub_144cc1900(void)
{
    uint32_t v1, v5, v6, v8, v34, v38, v39, v42, v46, v47, v50, v54, v55, v58, v62, v63, v66, v70, v71,
        v74, v78, v79, v82, v86, v87, v90, v94, v95;
    struct s_144cc1900_48 *v2;
    struct s_144cc1900_49 *v3;
    struct s_144cc1900_50 *v4;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v35, *v40, *v43, *v48, *v51, *v56, *v59, *v64, *v67, *v72, *v75, *v80, *v83, *v88, *v91,
        *v96;
    uint64_t v9, v41, v49, v57, v65, v73, v81, v89, v97;
    struct s_14595bd60_0 *v26;
    struct s_14595bd60_0 *v27;
    struct s_14595bd60_0 *v28;
    struct s_14595bd60_0 *v29;
    struct s_14595bd60_0 *v30;
    struct s_14595bd60_0 *v31;
    struct s_14595bd60_0 *v32;
    struct s_14595bd60_0 *v33;
    struct s_144cc1900_32 *v36;
    struct s_144cc1900_33 *v37;
    struct s_144cc1900_34 *v44;
    struct s_144cc1900_35 *v45;
    struct s_144cc1900_36 *v52;
    struct s_144cc1900_37 *v53;
    struct s_144cc1900_38 *v60;
    struct s_144cc1900_39 *v61;
    struct s_144cc1900_40 *v68;
    struct s_144cc1900_41 *v69;
    struct s_144cc1900_42 *v76;
    struct s_144cc1900_43 *v77;
    struct s_144cc1900_44 *v84;
    struct s_144cc1900_45 *v85;
    struct s_144cc1900_46 *v92;
    struct s_144cc1900_47 *v93;

    v1 = *(uint32_u *)&g_14abbd2ec;
    if (v1 != 0) {
        v2 = (struct s_144cc1900_48 *)g_14abbd2f0;
        do {
            v3 = (struct s_144cc1900_49 *)v2->f0x10_64;
            if (v3 != NULL) {
                v4 = (struct s_144cc1900_50 *)v3->f0x18_64;
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
                if (v4 != NULL) {
                    v6 = v4->f0x10_32;
                    v4->f0x10_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
            }
            v7 = (void *)v2->f0x8_64;
            v8 = v2->f0x0_32;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = v7 + v9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                        *(uint8_t *)v10 = 128;
                    }
                    v11 = v10 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                    }
                    v12 = v10 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v10 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v10 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v10 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v10 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v10 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v10 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v10 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v10 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v10 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v10 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v10 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v10 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v10 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v9 = v9 + 80;
                } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v9);
                v7 = (void *)v2->f0x8_64;
            }
            v2->f0x4_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v2->f0x0_32 = 0;
            v2->f0x8_64 = 0;
            v2 = (void *)v2 + 32;
        } while ((uint64_t)v2 != ((uint64_t)v1 << 5) + (uint64_t)g_14abbd2f0);
    }
    v26 = *(ptr_u *)&g_14abbd330;
    *(uint64_u *)&g_14abbd2e8 = 2;
    sub_14595bd60(v26);
    v27 = *(ptr_u *)&g_14abbd338;
    *(uint64_u *)&g_14abbd330 = 0;
    sub_14595bd60(v27);
    v28 = *(ptr_u *)&g_14abbd340;
    *(uint64_u *)&g_14abbd338 = 0;
    sub_14595bd60(v28);
    v29 = *(ptr_u *)&g_14abbd348;
    *(uint64_u *)&g_14abbd340 = 0;
    sub_14595bd60(v29);
    v30 = *(ptr_u *)&g_14abbd350;
    *(uint64_u *)&g_14abbd348 = 0;
    sub_14595bd60(v30);
    v31 = *(ptr_u *)&g_14abbd358;
    *(uint64_u *)&g_14abbd350 = 0;
    sub_14595bd60(v31);
    v32 = *(ptr_u *)&g_14abbd360;
    *(uint64_u *)&g_14abbd358 = 0;
    sub_14595bd60(v32);
    v33 = *(ptr_u *)&g_14abbd368;
    *(uint64_u *)&g_14abbd360 = 0;
    sub_14595bd60(v33);
    v34 = *(uint32_u *)&g_14abbcfac;
    *(uint64_u *)&g_14abbd368 = 0;
    if (v34 != 0) {
        v35 = NULL;
        do {
            v36 = *(ptr_u *)(g_14abbcfc0 + (uint64_t)v35);
            if (v36 != NULL) {
                v37 = (struct s_144cc1900_33 *)v36->f0x18_64;
                v38 = v36->f0x10_32;
                v36->f0x10_32 = v38 - 1;
                if (v38 == 1) {
                    VCALL(v36, 0)(v36, 1);
                }
                if (v37 != NULL) {
                    v39 = v37->f0x10_32;
                    v37->f0x10_32 = v39 - 1;
                    if (v39 == 1) {
                        VCALL(v37, 0)(v37, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbcfb0 + (uint64_t)v35);
            v40 = (void *)g_14abbcfb8 + (uint64_t)v35;
            v41 = *(uint64_u *)v40;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            *(uint64_u *)v40 = 0;
            v35 = v35 + 32;
        } while ((uint64_t)v34 << 5 != (uint64_t)v35);
    }
    v42 = *(uint32_u *)&g_14abbd0e4;
    *(uint64_u *)&g_14abbcfa8 = 3;
    if (v42 != 0) {
        v43 = NULL;
        do {
            v44 = *(ptr_u *)(g_14abbd0f8 + (uint64_t)v43);
            if (v44 != NULL) {
                v45 = (struct s_144cc1900_35 *)v44->f0x18_64;
                v46 = v44->f0x10_32;
                v44->f0x10_32 = v46 - 1;
                if (v46 == 1) {
                    VCALL(v44, 0)(v44, 1);
                }
                if (v45 != NULL) {
                    v47 = v45->f0x10_32;
                    v45->f0x10_32 = v47 - 1;
                    if (v47 == 1) {
                        VCALL(v45, 0)(v45, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd0e8 + (uint64_t)v43);
            v48 = (void *)g_14abbd0f0 + (uint64_t)v43;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
            v43 = v43 + 32;
        } while ((uint64_t)v42 << 5 != (uint64_t)v43);
    }
    v50 = *(uint32_u *)&g_14abbd014;
    *(uint64_u *)&g_14abbd0e0 = 3;
    if (v50 != 0) {
        v51 = NULL;
        do {
            v52 = *(ptr_u *)(g_14abbd028 + (uint64_t)v51);
            if (v52 != NULL) {
                v53 = (struct s_144cc1900_37 *)v52->f0x18_64;
                v54 = v52->f0x10_32;
                v52->f0x10_32 = v54 - 1;
                if (v54 == 1) {
                    VCALL(v52, 0)(v52, 1);
                }
                if (v53 != NULL) {
                    v55 = v53->f0x10_32;
                    v53->f0x10_32 = v55 - 1;
                    if (v55 == 1) {
                        VCALL(v53, 0)(v53, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd018 + (uint64_t)v51);
            v56 = (void *)g_14abbd020 + (uint64_t)v51;
            v57 = *(uint64_u *)v56;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            *(uint64_u *)v56 = 0;
            v51 = v51 + 32;
        } while ((uint64_t)v50 << 5 != (uint64_t)v51);
    }
    v58 = *(uint32_u *)&g_14abbd07c;
    *(uint64_u *)&g_14abbd010 = 3;
    if (v58 != 0) {
        v59 = NULL;
        do {
            v60 = *(ptr_u *)(g_14abbd090 + (uint64_t)v59);
            if (v60 != NULL) {
                v61 = (struct s_144cc1900_39 *)v60->f0x18_64;
                v62 = v60->f0x10_32;
                v60->f0x10_32 = v62 - 1;
                if (v62 == 1) {
                    VCALL(v60, 0)(v60, 1);
                }
                if (v61 != NULL) {
                    v63 = v61->f0x10_32;
                    v61->f0x10_32 = v63 - 1;
                    if (v63 == 1) {
                        VCALL(v61, 0)(v61, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd080 + (uint64_t)v59);
            v64 = (void *)g_14abbd088 + (uint64_t)v59;
            v65 = *(uint64_u *)v64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            *(uint64_u *)v64 = 0;
            v59 = v59 + 32;
        } while ((uint64_t)v58 << 5 != (uint64_t)v59);
    }
    v66 = *(uint32_u *)&g_14abbd14c;
    *(uint64_u *)&g_14abbd078 = 3;
    if (v66 != 0) {
        v67 = NULL;
        do {
            v68 = *(ptr_u *)(g_14abbd160 + (uint64_t)v67);
            if (v68 != NULL) {
                v69 = (struct s_144cc1900_41 *)v68->f0x18_64;
                v70 = v68->f0x10_32;
                v68->f0x10_32 = v70 - 1;
                if (v70 == 1) {
                    VCALL(v68, 0)(v68, 1);
                }
                if (v69 != NULL) {
                    v71 = v69->f0x10_32;
                    v69->f0x10_32 = v71 - 1;
                    if (v71 == 1) {
                        VCALL(v69, 0)(v69, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd150 + (uint64_t)v67);
            v72 = (void *)g_14abbd158 + (uint64_t)v67;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint64_u *)v72 = 0;
            v67 = v67 + 32;
        } while ((uint64_t)v66 << 5 != (uint64_t)v67);
    }
    v74 = *(uint32_u *)&g_14abbd1b4;
    *(uint64_u *)&g_14abbd148 = 3;
    if (v74 != 0) {
        v75 = NULL;
        do {
            v76 = *(ptr_u *)(g_14abbd1c8 + (uint64_t)v75);
            if (v76 != NULL) {
                v77 = (struct s_144cc1900_43 *)v76->f0x18_64;
                v78 = v76->f0x10_32;
                v76->f0x10_32 = v78 - 1;
                if (v78 == 1) {
                    VCALL(v76, 0)(v76, 1);
                }
                if (v77 != NULL) {
                    v79 = v77->f0x10_32;
                    v77->f0x10_32 = v79 - 1;
                    if (v79 == 1) {
                        VCALL(v77, 0)(v77, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd1b8 + (uint64_t)v75);
            v80 = (void *)g_14abbd1c0 + (uint64_t)v75;
            v81 = *(uint64_u *)v80;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            *(uint64_u *)v80 = 0;
            v75 = v75 + 32;
        } while ((uint64_t)v74 << 5 != (uint64_t)v75);
    }
    v82 = *(uint32_u *)&g_14abbd21c;
    *(uint64_u *)&g_14abbd1b0 = 3;
    if (v82 != 0) {
        v83 = NULL;
        do {
            v84 = *(ptr_u *)(g_14abbd230 + (uint64_t)v83);
            if (v84 != NULL) {
                v85 = (struct s_144cc1900_45 *)v84->f0x18_64;
                v86 = v84->f0x10_32;
                v84->f0x10_32 = v86 - 1;
                if (v86 == 1) {
                    VCALL(v84, 0)(v84, 1);
                }
                if (v85 != NULL) {
                    v87 = v85->f0x10_32;
                    v85->f0x10_32 = v87 - 1;
                    if (v87 == 1) {
                        VCALL(v85, 0)(v85, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd220 + (uint64_t)v83);
            v88 = (void *)g_14abbd228 + (uint64_t)v83;
            v89 = *(uint64_u *)v88;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            *(uint64_u *)v88 = 0;
            v83 = v83 + 32;
        } while ((uint64_t)v82 << 5 != (uint64_t)v83);
    }
    v90 = *(uint32_u *)&g_14abbd284;
    *(uint64_u *)&g_14abbd218 = 3;
    if (v90 == 0) {
        *(uint64_u *)&g_14abbd280 = 3;
        return;
    }
    v91 = NULL;
    do {
        v92 = *(ptr_u *)(g_14abbd298 + (uint64_t)v91);
        if (v92 != NULL) {
            v93 = (struct s_144cc1900_47 *)v92->f0x18_64;
            v94 = v92->f0x10_32;
            v92->f0x10_32 = v94 - 1;
            if (v94 == 1) {
                VCALL(v92, 0)(v92, 1);
            }
            if (v93 != NULL) {
                v95 = v93->f0x10_32;
                v93->f0x10_32 = v95 - 1;
                if (v95 == 1) {
                    VCALL(v93, 0)(v93, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14abbd288 + (uint64_t)v91);
        v96 = (void *)g_14abbd290 + (uint64_t)v91;
        v97 = *(uint64_u *)v96;
        if (v97 != 0) {
            sub_144d9c130(v97);
        }
        *(uint64_u *)v96 = 0;
        v91 = v91 + 32;
    } while ((uint64_t)v90 << 5 != (uint64_t)v91);
    *(uint64_u *)&g_14abbd280 = 3;
    return;
}
