#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efcc60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140314430.h"
#include "unsorted/140314900.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14060bf10.h"
#include "unsorted/14080eda0.h"
#include "unsorted/14087d240.h"
#include "unsorted/1408b7e10.h"
#include "unsorted/140b033a0.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140f0c770.h"
#include "unsorted/14139c990.h"
#include "unsorted/1415448d0.h"
#include "unsorted/1417b0be0.h"
#include "unsorted/141a1b450.h"
#include "unsorted/141edf030.h"
#include "unsorted/141feb470.h"
#include "unsorted/142822e70.h"
#include "unsorted/142a7f640.h"
#include "unsorted/142b0dcd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1450b2900.h"
#include "unsorted/145542460.h"

void class_1463a1f60::dtor()
{
    struct class_1463a1f60 *self = this;
    uint64_t v1, v4, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54,
        v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v76, v77, v79, v80,
        v82, v83, v85, v89, v90, v92, v94, v95, v100, v103, v105, v107, v108, v111, v130, v147;
    void *v2, *v5, *v7, *v8, *v10, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29,
        *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53,
        *v55, *v56, *v58, *v59, *v86, *v91, *v93, *v96, *v98, *v99, *v101, *v102, *v104, *v106, *v109,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125,
        *v126, *v127, *v128, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141,
        *v142, *v143, *v144, *v145, *v146, *v151, *v162;
    uint32_t v3, v11, v87, v97, v110, v129;
    struct s_142efcc60_32 *v72;
    struct s_142efcc60_33 *v75;
    struct s_142efcc60_34 *v78;
    struct s_142efcc60_35 *v81;
    struct s_142efcc60_36 *v84;
    struct s_142efcc60_37 *v88;
    struct s_142efcc60_38 *v148, *v149;
    bool v150, v161;
    struct s_142efcc60_39 *v152;
    struct s_142efcc60_40 *v153;
    struct s_142efcc60_41 *v154, *v155;
    struct s_142efcc60_42 *v156, *v157;
    struct s_142efcc60_43 *v158;
    struct s_142efcc60_45 *v159, *v160;
    struct s_142efcc60_46 *v163;
    struct s_142efcc60_47 *v164;
    struct s_142efcc60_48 *v165, *v166;
    struct s_142efcc60_49 *v167, *v168;
    struct s_142efcc60_50 *v169;
    uint64_t local_48;

    self->vt = ((struct class_1463a1f60_vtbl *)((void *)&g_1463a1f60));
    sub_142efdb60();
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 1624)));
    v1 = self->f0x660_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x660_64 = 0;
    v2 = (void *)self->f0x4d0_64;
    v3 = self->f0x4c8_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        v5 = ((char *)(v2)) + 56;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b9;
                *(uint8_t *)v8 = 128;
                *(ptr_u *)(((char *)(v7)) - 32) = (void *)&g_1463a1db8;
                *(uint32_u *)(((char *)(v7)) - 4) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v7)) - 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b9:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 56;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 912;
            v5 = ((char *)(v5)) + 912;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)self->f0x4d0_64;
    }
    self->f0x4cc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x4c8_32 = 0;
    self->f0x4d0_64 = 0;
    v10 = (void *)self->f0x4b0_64;
    v11 = self->f0x4a8_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(((char *)(v13)) + 28) = 0;
                v14 = ((char *)(v13)) + 32;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v13)) + 24) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = ((char *)(v13)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(((char *)(v13)) + 60) = 0;
                v17 = ((char *)(v13)) + 64;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v13)) + 56) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = ((char *)(v13)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(((char *)(v13)) + 92) = 0;
                v20 = ((char *)(v13)) + 96;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v13)) + 88) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v13)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(((char *)(v13)) + 124) = 0;
                v23 = ((char *)(v13)) + 128;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(((char *)(v13)) + 120) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v13)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(((char *)(v13)) + 156) = 0;
                v26 = ((char *)(v13)) + 160;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v13)) + 152) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = ((char *)(v13)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(((char *)(v13)) + 188) = 0;
                v29 = ((char *)(v13)) + 192;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v13)) + 184) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = ((char *)(v13)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(((char *)(v13)) + 220) = 0;
                v32 = ((char *)(v13)) + 224;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(((char *)(v13)) + 216) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v13)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(((char *)(v13)) + 252) = 0;
                v35 = ((char *)(v13)) + 256;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v13)) + 248) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v13)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(((char *)(v13)) + 284) = 0;
                v38 = ((char *)(v13)) + 288;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v13)) + 280) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = ((char *)(v13)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(((char *)(v13)) + 316) = 0;
                v41 = ((char *)(v13)) + 320;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(((char *)(v13)) + 312) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = ((char *)(v13)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(((char *)(v13)) + 348) = 0;
                v44 = ((char *)(v13)) + 352;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(((char *)(v13)) + 344) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v13)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(((char *)(v13)) + 380) = 0;
                v47 = ((char *)(v13)) + 384;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(((char *)(v13)) + 376) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v13)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(((char *)(v13)) + 412) = 0;
                v50 = ((char *)(v13)) + 416;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(((char *)(v13)) + 408) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = ((char *)(v13)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(((char *)(v13)) + 444) = 0;
                v53 = ((char *)(v13)) + 448;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(((char *)(v13)) + 440) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = ((char *)(v13)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(((char *)(v13)) + 476) = 0;
                v56 = ((char *)(v13)) + 480;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(((char *)(v13)) + 472) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = ((char *)(v13)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b80;
            *(uint8_t *)v58 = 128;
            *(uint32_u *)(((char *)(v13)) + 508) = 0;
            v59 = ((char *)(v13)) + 512;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)(((char *)(v13)) + 504) = 0;
            *(uint64_u *)v59 = 0;
        continue_b80:
            v12 = v12 + 528;
        } while ((uint64_t)v11 * 528 != v12);
        v10 = (void *)self->f0x4b0_64;
    }
    self->f0x4ac_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    self->f0x4a8_32 = 0;
    self->f0x4b0_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 1168)));
    v61 = self->f0x498_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    self->f0x498_64 = 0;
    sub_1415448d0(((char *)((void *)self)) + 1160);
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 1136)));
    v62 = self->f0x478_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    self->f0x478_64 = 0;
    self->f0x464_32 = 0;
    v63 = self->f0x468_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    self->f0x460_32 = 0;
    self->f0x468_64 = 0;
    self->f0x454_32 = 0;
    v64 = self->f0x458_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    self->f0x450_32 = 0;
    self->f0x458_64 = 0;
    sub_142efe530(((struct s_142efe530_0 *)(((char *)((void *)self)) + 1024)));
    self->f0x3f4_32 = 0;
    v65 = self->f0x3f8_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    self->f0x3f0_32 = 0;
    self->f0x3f8_64 = 0;
    self->f0x3e4_32 = 0;
    v66 = self->f0x3e8_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    self->f0x3e0_32 = 0;
    self->f0x3e8_64 = 0;
    self->f0x3cc_32 = 0;
    v67 = self->f0x3d0_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    self->f0x3c8_32 = 0;
    self->f0x3d0_64 = 0;
    self->f0x3bc_32 = 0;
    v68 = self->f0x3c0_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    self->f0x3b8_32 = 0;
    self->f0x3c0_64 = 0;
    self->f0x3ac_32 = 0;
    v69 = self->f0x3b0_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    self->f0x3a8_32 = 0;
    self->f0x3b0_64 = 0;
    v70 = self->f0x3a0_64;
    if (v70 != 0) {
        do {
            v71 = self->f0x390_64 + 120;
            self->f0x390_64 = *(uint64_u *)v71;
            *(uint64_u *)v71 = 0;
            v72 = (struct s_142efcc60_32 *)self->f0x390_64;
            *(uint64_u *)(v72 == NULL ? (uint64_t)self + 920 : (uint64_t)v72 + 128) = 0;
            v70 = v70 - 1;
        } while (v70 != 0);
        self->f0x3a0_64 = 0;
    }
    v73 = self->f0x138_64;
    if (v73 != 0) {
        do {
            v74 = self->f0x128_64 + 104;
            self->f0x128_64 = *(uint64_u *)v74;
            *(uint64_u *)v74 = 0;
            v75 = (struct s_142efcc60_33 *)self->f0x128_64;
            *(uint64_u *)(v75 == NULL ? (uint64_t)self + 304 : (uint64_t)v75 + 112) = 0;
            v73 = v73 - 1;
        } while (v73 != 0);
        self->f0x138_64 = 0;
    }
    v76 = self->f0x120_64;
    if (v76 != 0) {
        do {
            v77 = self->f0x110_64 + 88;
            self->f0x110_64 = *(uint64_u *)v77;
            *(uint64_u *)v77 = 0;
            v78 = (struct s_142efcc60_34 *)self->f0x110_64;
            *(uint64_u *)(v78 == NULL ? (uint64_t)self + 280 : (uint64_t)v78 + 96) = 0;
            v76 = v76 - 1;
        } while (v76 != 0);
        self->f0x120_64 = 0;
    }
    v79 = self->f0x108_64;
    if (v79 != 0) {
        do {
            v80 = self->f0xf8_64 + 72;
            self->f0xf8_64 = *(uint64_u *)v80;
            *(uint64_u *)v80 = 0;
            v81 = (struct s_142efcc60_35 *)self->f0xf8_64;
            *(uint64_u *)(v81 == NULL ? (uint64_t)self + 256 : (uint64_t)v81 + 80) = 0;
            v79 = v79 - 1;
        } while (v79 != 0);
        self->f0x108_64 = 0;
    }
    v82 = self->f0xf0_64;
    if (v82 != 0) {
        do {
            v83 = self->f0xe0_64 + 32;
            self->f0xe0_64 = *(uint64_u *)v83;
            *(uint64_u *)v83 = 0;
            v84 = (struct s_142efcc60_36 *)self->f0xe0_64;
            *(uint64_u *)(v84 == NULL ? (uint64_t)self + 232 : (uint64_t)v84 + 40) = 0;
            v82 = v82 - 1;
        } while (v82 != 0);
        self->f0xf0_64 = 0;
    }
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 208)));
    v85 = self->f0xd8_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    self->f0xd0_32 = 0;
    self->f0xd8_64 = 0;
    v86 = (void *)self->f0xc8_64;
    v87 = self->f0xc4_32;
    if (v87 != 0) {
        v88 = ((struct s_1400598b0_0 *)(((char *)(v86)) + 32));
        v89 = (uint64_t)v87 * 112;
        do {
            sub_14087d240(v88);
            v90 = v88->f0x8_64;
            if (v90 != 0) {
                sub_144d9c130(v90);
            }
            v88->f0x8_64 = 0;
            *(uint32_u *)(((char *)((void *)v88)) - 12) = 0;
            v91 = ((char *)((void *)v88)) - 8;
            v92 = *(uint64_u *)v91;
            if (v92 != 0) {
                sub_144d9c130(v92);
            }
            *(uint32_u *)(((char *)((void *)v88)) - 16) = 0;
            *(uint64_u *)v91 = 0;
            sub_140005570(((struct s_140005570_0 *)(((char *)((void *)v88)) - 32)));
            v93 = ((char *)((void *)v88)) - 24;
            v94 = *(uint64_u *)v93;
            if (v94 != 0) {
                sub_144d9c130(v94);
            }
            *(uint64_u *)v93 = 0;
            v88 = ((struct s_1400598b0_0 *)(((char *)((void *)v88)) + 112));
            v89 = v89 - 112;
        } while (v89 != 0);
        v86 = (void *)self->f0xc8_64;
    }
    self->f0xc4_32 = 0;
    if (v86 != NULL) {
        sub_144d9c130(((uint64_t)(v86)));
    }
    self->f0xc0_32 = 0;
    self->f0xc8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 176)));
    v95 = self->f0xb8_64;
    if (v95 != 0) {
        sub_144d9c130(v95);
    }
    self->f0xb8_64 = 0;
    v96 = (void *)self->f0xa8_64;
    v97 = self->f0xa0_32;
    if (v97 != 0) {
        v98 = ((char *)(v96)) + 120;
        v99 = v96;
        do {
            v100 = 0;
            v101 = v98;
            do {
                v102 = ((char *)(v99)) + v100;
                if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b149;
                *(uint8_t *)v102 = 128;
                *(uint32_u *)(((char *)(v101)) - 4) = 0;
                v103 = *(uint64_u *)v101;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                *(uint32_u *)(((char *)(v101)) - 8) = 0;
                *(uint64_u *)v101 = 0;
                *(uint32_u *)(((char *)(v101)) - 36) = 0;
                v104 = ((char *)(v101)) - 32;
                v105 = *(uint64_u *)v104;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)(((char *)(v101)) - 40) = 0;
                *(uint64_u *)v104 = 0;
                *(uint32_u *)(((char *)(v101)) - 52) = 0;
                v106 = ((char *)(v101)) - 48;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint32_u *)(((char *)(v101)) - 56) = 0;
                *(uint64_u *)v106 = 0;
            continue_b149:
                v100 = v100 + 1;
                v101 = ((char *)(v101)) + 120;
            } while (v100 != 16);
            v99 = ((char *)(v99)) + 1936;
            v98 = ((char *)(v98)) + 1936;
        } while ((uint64_t)v99 != (uint64_t)v97 * 1936 + (uint64_t)v96);
        v96 = (void *)self->f0xa8_64;
    }
    self->f0xa4_32 = 0;
    if (v96 != NULL) {
        sub_144d9c130(((uint64_t)(v96)));
    }
    self->f0xa0_32 = 0;
    self->f0xa8_64 = 0;
    sub_142efe6e0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 144)));
    v108 = self->f0x98_64;
    if (v108 != 0) {
        sub_144d9c130(v108);
    }
    self->f0x90_32 = 0;
    self->f0x98_64 = 0;
    v109 = (void *)self->f0x88_64;
    v110 = self->f0x80_32;
    if (v110 != 0) {
        v111 = 0;
        do {
            v112 = ((char *)(v109)) + v111;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v112)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v112)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v112)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v112)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v112)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v112)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v112)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v112)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v112)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v112)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v112)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v112)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v112)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v112)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v112)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v111 = v111 + 912;
        } while ((uint64_t)v110 * 912 != v111);
        v109 = (void *)self->f0x88_64;
    }
    self->f0x84_32 = 0;
    if (v109 != NULL) {
        sub_144d9c130(((uint64_t)(v109)));
    }
    self->f0x80_32 = 0;
    self->f0x88_64 = 0;
    v128 = (void *)self->f0x78_64;
    v129 = self->f0x70_32;
    if (v129 != 0) {
        v130 = 0;
        do {
            v131 = ((char *)(v128)) + v130;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = ((char *)(v131)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = ((char *)(v131)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = ((char *)(v131)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = ((char *)(v131)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = ((char *)(v131)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = ((char *)(v131)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = ((char *)(v131)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = ((char *)(v131)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = ((char *)(v131)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = ((char *)(v131)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = ((char *)(v131)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = ((char *)(v131)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = ((char *)(v131)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = ((char *)(v131)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = ((char *)(v131)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v130 = v130 + 272;
        } while ((uint64_t)v129 * 272 != v130);
        v128 = (void *)self->f0x78_64;
    }
    self->f0x74_32 = 0;
    if (v128 != NULL) {
        sub_144d9c130(((uint64_t)(v128)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    self->f0x64_32 = 0;
    v147 = self->f0x68_64;
    if (v147 != 0) {
        sub_144d9c130(v147);
    }
    self->f0x60_32 = 0;
    self->f0x68_64 = 0;
    v148 = (struct s_142efcc60_38 *)self->f0x58_64;
    if (v148 != NULL) {
        v149 = (struct s_142efcc60_38 *)self->f0x58_64;
        v150 = v148 == v149;
        self->f0x58_64 = v150 ? 0 : (uint64_t)v149;
        if ((uint64_t)v148 == (v150 ? (uint64_t)v148 : (uint64_t)v149)) {
            v151 = ((char *)((void *)self)) + 56;
            v152 = (struct s_142efcc60_39 *)v148->f0x18_64;
            for (; v152 != NULL; v152 = ((struct s_142efcc60_39 *)(v152->f0x0_64))) {
                v153 = (struct s_142efcc60_40 *)v152->f0x8_64;
                if (((v151 == v153) & ((uint64_t)v153 != v152->f0x18_64)) == 1) {
                    v152->f0x8_64 = v153->f0x10_64;
                    v152->f0x28_8 = v152->f0x28_8 & 0xfe;
                }
            }
            v154 = (struct s_142efcc60_41 *)v148->f0x0_64;
            if (v154 == v151) {
                v148->f0x0_64 = v154->f0x10_64;
                self->f0x48_64 = 0;
                v155 = (struct s_142efcc60_41 *)v148->f0x0_64;
                if (v155 != NULL) {
                    v155->f0x18_64 = 0;
                } else {
                    v148->f0x8_64 = 0;
                }
            } else {
                v156 = (struct s_142efcc60_42 *)v148->f0x8_64;
                if (v156 == v151) {
                    v148->f0x8_64 = v156->f0x18_64;
                    self->f0x50_64 = 0;
                    v157 = (struct s_142efcc60_42 *)v148->f0x8_64;
                    if (v157 != NULL) {
                        v157->f0x10_64 = 0;
                    }
                } else {
                    v158 = (struct s_142efcc60_43 *)self->f0x48_64;
                    *(ptr_u *)(self->f0x50_64 + 16) = v158;
                    v158->f0x18_64 = self->f0x50_64;
                    *(uint128_u *)&self->f0x48_64 = 0;
                }
            }
            v148->f0x10_64 = v148->f0x10_64 - 1;
        }
    }
    v159 = (struct s_142efcc60_45 *)self->f0x30_64;
    if (v159 == NULL) {
        return;
    }
    v160 = (struct s_142efcc60_45 *)self->f0x30_64;
    v161 = v159 == v160;
    self->f0x30_64 = v161 ? 0 : (uint64_t)v160;
    if ((uint64_t)v159 != (v161 ? (uint64_t)v159 : (uint64_t)v160)) {
        return;
    }
    v162 = ((char *)((void *)self)) + 16;
    v163 = (struct s_142efcc60_46 *)v159->f0x18_64;
    for (; v163 != NULL; v163 = ((struct s_142efcc60_46 *)(v163->f0x0_64))) {
        v164 = (struct s_142efcc60_47 *)v163->f0x8_64;
        if (v164 == v162 && (uint64_t)v164 != v163->f0x18_64) {
            v163->f0x8_64 = v164->f0x10_64;
            v163->f0x28_8 = v163->f0x28_8 & 0xfe;
        }
    }
    v165 = (struct s_142efcc60_48 *)v159->f0x0_64;
    if (v165 == v162) {
        v159->f0x0_64 = v165->f0x10_64;
        self->f0x20_64 = 0;
        v166 = (struct s_142efcc60_48 *)v159->f0x0_64;
        if (v166 == NULL) {
            v159->f0x8_64 = 0;
        } else {
            v166->f0x18_64 = 0;
        }
    } else {
        v167 = (struct s_142efcc60_49 *)v159->f0x8_64;
        if (v167 == v162) {
            v159->f0x8_64 = v167->f0x18_64;
            self->f0x28_64 = 0;
            v168 = (struct s_142efcc60_49 *)v159->f0x8_64;
            if (v168 != NULL) {
                v168->f0x10_64 = 0;
            }
        } else {
            v169 = (struct s_142efcc60_50 *)self->f0x20_64;
            *(ptr_u *)(self->f0x28_64 + 16) = v169;
            v169->f0x18_64 = self->f0x28_64;
            *(uint128_t *)&self->f0x20_64 = 0;
        }
    }
    v159->f0x10_64 = v159->f0x10_64 - 1;
    return;
}

void sub_142efdb60(void)
{
    uint64_t v1, v2, v6, v25, v26, v28, v29, v31, v32, v34, v39, v58, v75, v81, v82, v83, v84, v85, v90,
        v100, v103, v105, v107, v110, v129, v130, v132, v134, v139, v142;
    void *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v24, *v27, *v30, *v33, *v36, *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v57, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v77, *v86, *v91, *v93, *v97, *v98, *v99, *v101,
        *v102, *v104, *v106, *v109, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120,
        *v121, *v122, *v123, *v124, *v125, *v126, *v131, *v133, *v136, *v137, *v138, *v140, *v141;
    uint32_t v4, v37, v56, v76, v78, v79, v80, v87, v88, v95, v96, v108, v127, v135;
    struct s_142efdb60_33 *v23;
    struct s_142efdb60_37 *v35;
    struct s_1450b2900_0 *v89;
    struct s_142a7f640_0 *v92;
    struct s_141a1b450_0 *v94;
    struct s_142efdb60_38 *v128;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_149e25380;
    if (v1 != 0) {
        do {
            v2 = *(uint64_u *)&g_149e25370 + 120;
            *(uint64_u *)&g_149e25370 = *(uint64_u *)v2;
            *(uint64_u *)v2 = 0;
            v3 = *(ptr_u *)&g_149e25370;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149e25378 : (uint64_t)v3 + 128) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        *(uint64_u *)&g_149e25380 = 0;
    }
    *(uint32_u *)&g_149e25444 = 0;
    v4 = *(uint32_u *)&g_149e25450;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149e25458;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 7) != v6);
    }
    *(uint32_u *)&g_149e25454 = 0;
    v23 = ((struct s_142efdb60_33 *)(*(ptr_u *)&g_149e250c0));
    for (; v23 != NULL; v23 = ((struct s_142efdb60_33 *)(v23->f0x20_64))) {
        v24 = (void *)v23->f0x8_64;
        if (v24 != NULL) {
            VCALL(v24, 2)(v24);
        }
    }
    v25 = *(uint64_u *)&g_149e250d0;
    if (v25 != 0) {
        do {
            v26 = *(uint64_u *)&g_149e250c0 + 32;
            *(uint64_u *)&g_149e250c0 = *(uint64_u *)v26;
            *(uint64_u *)v26 = 0;
            v27 = *(ptr_u *)&g_149e250c0;
            *(uint64_u *)(v27 == NULL ? (uint64_t)&g_149e250c8 : (uint64_t)v27 + 40) = 0;
            v25 = v25 - 1;
        } while (v25 != 0);
        *(uint64_u *)&g_149e250d0 = 0;
    }
    v28 = *(uint64_u *)&g_149e250e8;
    if (v28 != 0) {
        do {
            v29 = *(uint64_u *)&g_149e250d8 + 72;
            *(uint64_u *)&g_149e250d8 = *(uint64_u *)v29;
            *(uint64_u *)v29 = 0;
            v30 = *(ptr_u *)&g_149e250d8;
            *(uint64_u *)(v30 == NULL ? (uint64_t)&g_149e250e0 : (uint64_t)v30 + 80) = 0;
            v28 = v28 - 1;
        } while (v28 != 0);
        *(uint64_u *)&g_149e250e8 = 0;
    }
    v31 = *(uint64_u *)&g_149e25100;
    if (v31 != 0) {
        do {
            v32 = *(uint64_u *)&g_149e250f0 + 88;
            *(uint64_u *)&g_149e250f0 = *(uint64_u *)v32;
            *(uint64_u *)v32 = 0;
            v33 = *(ptr_u *)&g_149e250f0;
            *(uint64_u *)(v33 == NULL ? (uint64_t)&g_149e250f8 : (uint64_t)v33 + 96) = 0;
            v31 = v31 - 1;
        } while (v31 != 0);
        *(uint64_u *)&g_149e25100 = 0;
    }
    v34 = *(uint64_u *)&g_149e25118;
    v35 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_149e25108));
    while (v34 != 0) {
        if (v35 != NULL) {
            *(uint64_u *)&g_149e25108 = v35->f0x68_64;
            v35->f0x68_64 = 0;
            v36 = *(ptr_u *)&g_149e25108;
            v34 = v34 - 1;
            *(uint64_u *)(v36 == NULL ? (uint64_t)&g_149e25110 : (uint64_t)v36 + 112) = 0;
            *(uint64_u *)&g_149e25118 = v34;
            v35 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_149e25108));
        }
    }
    v37 = *(uint32_u *)&g_149e25050;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_149e25058;
        v39 = 0;
        do {
            v40 = ((char *)(v38)) + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v40)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v40)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v40)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v40)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v40)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v40)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v40)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v40)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v40)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v40)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v40)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v40)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v40)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v40)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v40)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 272;
        } while ((uint64_t)v37 * 272 != v39);
    }
    *(uint32_u *)&g_149e25054 = 0;
    v56 = *(uint32_u *)&g_149e25060;
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_149e25068;
        v58 = 0;
        do {
            v59 = ((char *)(v57)) + v58;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v59)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v59)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v59)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v59)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v59)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v59)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v59)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v59)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v59)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v59)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v59)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v59)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v59)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v59)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v59)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v58 = v58 + 912;
        } while ((uint64_t)v56 * 912 != v58);
    }
    *(uint32_u *)&g_149e25064 = 0;
    v75 = ((uint64_t)(sub_145542460()));
    local_48 = v75;
    v76 = *(uint32_u *)&g_149e25070;
    v77 = *(ptr_u *)&g_149e25078;
    v78 = v76 << 4;
    if (v78 == 0) {
        v79 = 0;
    } else {
        v79 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v79 >> 4) * 3344 + (v79 & 0xf)))) break;
            v80 = v79 + 1;
            if (v78 == v80) {
                v79 = v78;
                break;
            }
            v79 = v80;
        }
    }
    v81 = (uint64_t)(v76 & 0xfffffff) * 3344;
    local_50 = v81;
    v82 = (uint64_t)(v79 >> 4) * 3344 + (v79 & 0xf) * 208;
    if (v82 != v81) {
        v83 = v81 + 16;
        local_50 = v83;
        v84 = v82 + 16;
        do {
            v85 = v84 + (uint64_t)v77;
            if (v75 == 0) {
                v86 = *(ptr_u *)(v85 + 8);
                if (v86 == NULL) {
                    v87 = 0;
                } else {
                    v87 = *(uint32_u *)v86;
                }
                if (sub_142823ac0(0, v87) != 0) {
                    sub_142828830(0, v87);
                }
            }
            v88 = *(uint32_u *)(v85 + 84);
            if (v88 != 0) {
                v89 = ((struct s_14080eda0_40 *)(*(ptr_u *)(v85 + 88)));
                v90 = (uint64_t)v88 << 6;
                do {
                    sub_1450b2900(v89, ((struct s_1400ff240_0 *)(v85 + 8)), 0);
                    v89 = ((struct s_14080eda0_40 *)(((char *)((void *)v89)) + 64));
                    v90 = v90 - 64;
                } while (v90 != 0);
            }
            v91 = (void *)(v85 + 192);
            if (*(uint32_u *)v91 != 0) {
                sub_144ec8b40();
                v92 = (struct s_142a7f640_0 *)sub_1408b80d0();
                sub_142a7f640(v92, *(uint32_u *)v91);
            }
            v93 = (void *)(v85 + 196);
            if (*(uint32_u *)v93 != 0) {
                sub_144ec8b40();
                v94 = (struct s_141a1b450_0 *)sub_1408b80d0();
                sub_141a1b450(v94, *(uint32_u *)v93, 0);
            }
            if (v79 == v78) {
                v95 = v78;
                goto continue_b161;
            }
            v95 = v79 + 1;
            for (;;) {
                if (v95 >= v78) {
                    if (v95 == v78) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v95 >> 4) * 3344 + (v95 & 0xf)))) goto continue_b161;
                v95 = v95 + 1;
            }
            v95 = v78;
        continue_b161:
            v84 = (uint64_t)(v95 >> 4) * 3344 + (v95 & 0xf) * 208 + 16;
            v79 = v95;
        } while (v84 != v83);
    }
    sub_142efe6e0(((struct s_140003fc0_0 *)(&g_149e25070)));
    v96 = *(uint32_u *)&g_149e25080;
    if (v96 != 0) {
        v97 = *(ptr_u *)&g_149e25088;
        v98 = ((char *)(v97)) + 120;
        v99 = v97;
        do {
            v100 = 0;
            v101 = v98;
            do {
                v102 = ((char *)(v99)) + v100;
                if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b173;
                *(uint8_t *)v102 = 128;
                *(uint32_u *)(((char *)(v101)) - 4) = 0;
                v103 = *(uint64_u *)v101;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                *(uint32_u *)(((char *)(v101)) - 8) = 0;
                *(uint64_u *)v101 = 0;
                *(uint32_u *)(((char *)(v101)) - 36) = 0;
                v104 = ((char *)(v101)) - 32;
                v105 = *(uint64_u *)v104;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)(((char *)(v101)) - 40) = 0;
                *(uint64_u *)v104 = 0;
                *(uint32_u *)(((char *)(v101)) - 52) = 0;
                v106 = ((char *)(v101)) - 48;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint32_u *)(((char *)(v101)) - 56) = 0;
                *(uint64_u *)v106 = 0;
            continue_b173:
                v100 = v100 + 1;
                v101 = ((char *)(v101)) + 120;
            } while (v100 != 16);
            v99 = ((char *)(v99)) + 1936;
            v98 = ((char *)(v98)) + 1936;
        } while ((uint64_t)v99 != (uint64_t)v96 * 1936 + (uint64_t)v97);
    }
    *(uint32_u *)&g_149e25084 = 0;
    v108 = *(uint32_u *)&g_149e25090;
    if (v108 != 0) {
        v109 = *(ptr_u *)&g_149e25098;
        v110 = 0;
        do {
            v111 = ((char *)(v109)) + v110;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v111)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v111)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v111)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v111)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v111)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v111)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v111)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v111)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v111)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v111)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v111)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v111)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v111)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v111)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v111)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v110 = v110 + 144;
        } while (((uint64_t)v108 << 4) + ((uint64_t)v108 << 7) != v110);
    }
    *(uint32_u *)&g_149e25094 = 0;
    v127 = *(uint32_u *)&g_149e250a4;
    if (v127 != 0) {
        v128 = (struct s_142efdb60_38 *)(*(uint64_u *)&g_149e250a8 + 32);
        v129 = (uint64_t)v127 * 112;
        do {
            sub_14087d240(v128);
            v130 = v128->f0x8_64;
            if (v130 != 0) {
                sub_144d9c130(v130);
            }
            v128->f0x8_64 = 0;
            *(uint32_u *)(((char *)((void *)v128)) - 12) = 0;
            v131 = ((char *)((void *)v128)) - 8;
            v132 = *(uint64_u *)v131;
            if (v132 != 0) {
                sub_144d9c130(v132);
            }
            *(uint32_u *)(((char *)((void *)v128)) - 16) = 0;
            *(uint64_u *)v131 = 0;
            sub_140005570(((struct s_140005570_0 *)(((char *)((void *)v128)) - 32)));
            v133 = ((char *)((void *)v128)) - 24;
            v134 = *(uint64_u *)v133;
            if (v134 != 0) {
                sub_144d9c130(v134);
            }
            *(uint64_u *)v133 = 0;
            v128 = ((struct s_1400598b0_0 *)(((char *)((void *)v128)) + 112));
            v129 = v129 - 112;
        } while (v129 != 0);
    }
    *(uint32_u *)&g_149e250a4 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_149e250b0)));
    *(uint32_u *)&g_149e25044 = 0;
    *(uint32_u *)&g_149e253c4 = 0;
    *(uint32_u *)&g_149e253d4 = 0;
    v135 = *(uint32_u *)&g_149e254a8;
    if (v135 == 0) {
        *(uint32_u *)&g_149e254ac = 0;
        return;
    }
    v136 = *(ptr_u *)&g_149e254b0;
    v137 = ((char *)(v136)) + 56;
    v138 = v136;
    do {
        v139 = 0;
        v140 = v137;
        do {
            v141 = ((char *)(v138)) + v139;
            if (sub_overflow_s8(0, *(uint8_t *)v141)) goto continue_b226;
            *(uint8_t *)v141 = 128;
            *(ptr_u *)(((char *)(v140)) - 32) = (void *)&g_1463a1db8;
            *(uint32_u *)(((char *)(v140)) - 4) = 0;
            v142 = *(uint64_u *)v140;
            if (v142 != 0) {
                sub_144d9c130(v142);
            }
            *(uint32_u *)(((char *)(v140)) - 8) = 0;
            *(uint64_u *)v140 = 0;
        continue_b226:
            v139 = v139 + 1;
            v140 = ((char *)(v140)) + 56;
        } while (v139 != 16);
        v138 = ((char *)(v138)) + 912;
        v137 = ((char *)(v137)) + 912;
    } while ((uint64_t)v138 != (uint64_t)v135 * 912 + (uint64_t)v136);
    *(uint32_u *)&g_149e254ac = 0;
    return;
}

void sub_142efe530(struct s_142efe530_0 *a1)
{
    uint64_t v1, v2, v5, v22, v23;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v4;

    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 64)));
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 48)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    v3 = (void *)a1->f0x28_64;
    v4 = a1->f0x20_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 7) != v5);
        v3 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v22 = a1->f0x18_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v23 = a1->f0x8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142efe6e0_0 *sub_142efe6e0(struct s_142efe6e0_0 *a1)
{
    uint32_t v1, v12, v23, v26;
    void *v2, *v3, *v5, *v7, *v9, *v10, *v11, *v15, *v16, *v18, *v20, *v22, *v25, *v28, *v29, *v31, *v33,
        *v35;
    uint64_t v4, v6, v8, v13, v14, v17, v19, v27, v30, v32, v34, v36;
    struct s_142efe6e0_32 *v21, *v24;
    uint64_t local_60;
    uint64_t local_58;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b15;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 208;
            *(uint32_u *)(v6 + 180) = 0;
            v7 = (void *)(v6 + 184);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 176) = 0;
            *(uint64_u *)v7 = 0;
            v9 = (void *)(v6 + 160);
            v10 = *(ptr_u *)v9;
            v11 = (void *)(v6 + 156);
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
                local_60 = v13;
                v14 = 0;
                do {
                    v15 = ((char *)(v10)) + v14;
                    *(uint32_u *)(((char *)(v15)) + 20) = 0;
                    v16 = ((char *)(v15)) + 24;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(((char *)(v15)) + 16) = 0;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(((char *)(v15)) + 4) = 0;
                    v18 = ((char *)(v15)) + 8;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)v15 = 0;
                    *(uint64_u *)v18 = 0;
                    v14 = v14 + 40;
                } while (v13 != v14);
                v10 = *(ptr_u *)v9;
            }
            *(uint32_u *)v11 = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint32_u *)(v6 + 152) = 0;
            *(uint64_u *)v9 = 0;
            v20 = (void *)(v6 + 88);
            v21 = ((struct s_140003fc0_0 *)(*(ptr_u *)v20));
            v22 = (void *)(v6 + 84);
            v23 = *(uint32_u *)v22;
            if (v23 != 0) {
                v24 = v21;
                for (;;) {
                    v25 = (void *)v24->f0x8_64;
                    local_60 = (uint64_t)v25;
                    v26 = v24->f0x4_32;
                    if (v26 != 0) {
                        v27 = 0;
                        do {
                            v28 = ((char *)(v25)) + v27;
                            *(uint32_u *)(((char *)(v28)) + 20) = 0;
                            v29 = ((char *)(v28)) + 24;
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            *(uint32_u *)(((char *)(v28)) + 16) = 0;
                            *(uint64_u *)v29 = 0;
                            *(uint32_u *)(((char *)(v28)) + 4) = 0;
                            v31 = ((char *)(v28)) + 8;
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            *(uint32_u *)v28 = 0;
                            *(uint64_u *)v31 = 0;
                            v27 = v27 + 40;
                            local_58 = v27;
                        } while (((uint64_t)v26 << 3) + ((uint64_t)v26 << 5) != v27);
                        v25 = (void *)v24->f0x8_64;
                        local_60 = (uint64_t)v25;
                    }
                    v24->f0x4_32 = 0;
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                    v24->f0x0_32 = 0;
                    v24->f0x8_64 = 0;
                    v24 = ((struct s_140003fc0_0 *)(((char *)((void *)v24)) + 64));
                    if ((uint64_t)v24 == ((uint64_t)v23 << 6) + (uint64_t)v21) break;
                }
                v21 = ((struct s_140003fc0_0 *)(*(ptr_u *)v20));
            }
            *(uint32_u *)v22 = 0;
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            *(uint32_u *)(v6 + 80) = 0;
            *(uint64_u *)v20 = 0;
            *(uint32_u *)(v6 + 68) = 0;
            v33 = (void *)(v6 + 72);
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(v6 + 64) = 0;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)(v6 + 52) = 0;
            v35 = (void *)(v6 + 56);
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v6 + 48) = 0;
            *(uint64_u *)v35 = 0;
        continue_b15:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 3344;
    } while ((uint64_t)v3 != (uint64_t)v1 * 3344 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_1463a1db8 *class_1463a1db8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463a1db8_vtbl *)((void *)&g_1463a1db8));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1463a1db8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a67638));
}

struct class_1463a1f60 *class_1463a1f60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
