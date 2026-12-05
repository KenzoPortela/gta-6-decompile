#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454487f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14010e720.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/14152c1e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454491d0.h"
#include "unsorted/1454c44b0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e5db0.h"

int8_t sub_1454487f0(struct s_1454487f0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v3, *v4, *v17, *v44, *v45, *v54, *v58, *v73, *v77, *v81, *v85, *v94, *v100, *v101,
        *v105, *v110, *v123, *v124, *v128, *v132;
    uint32_t v5, v6, v8, v14, v20, v23, v26, v27, v38, v40, v46, v61, v64, v67, v72, v76, v80, v84, v89,
        v107, v115, v118, v137, v143;
    uint64_t v7, v9, v10, v11, v12, v13, v15, v16, v19, v22, v25, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v39, v42, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v60, v63, v66, v68, v69,
        v70, v71, v75, v79, v83, v87, v88, v90, v91, v92, v95, v96, v99, v103, v108, v112, v117, v119,
        v122, v126, v130, v134;
    uint16_t v18, v21, v24, v59, v62, v65, v74, v78, v82, v97, v98, v102, v104, v106, v109, v111, v113,
        v120, v121, v125, v127, v129, v131, v133, v135;
    struct s_1454487f0_32 *v41, *v43;
    struct s_1409f8950_0 *v86;
    struct s_1454487f0_33 *v93;
    struct class_14667bd60 *v114;
    struct s_1454487f0_35 *v116;
    struct class_14667bd60 *v136;
    struct s_1454487f0_37 *v138;
    struct s_1454487f0_39 *v139;
    struct s_1454487f0_40 *v140;
    struct s_1454487f0_41 *v141;
    struct s_1454487f0_42 *v142;
    uint8_t local_c8[12];
    uint8_t local_b8[120];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a2 != NULL) {
        v1 = ((char *)(a2)) + 60;
        v2 = ((char *)(a2)) + 64;
        v3 = ((char *)(a2)) + 48;
    } else {
        v1 = ((char *)((void *)a1)) + 212;
        v2 = ((char *)((void *)a1)) + 280;
        v3 = ((char *)((void *)a1)) + 136;
    }
    v4 = *(ptr_u *)v3;
    v5 = *(uint32_u *)v1 - 1;
    *(uint64_u *)&local_b8[24] = *(uint64_u *)v2;
    v6 = v5 >> 5;
    v7 = (uint64_t)v6 << 2;
    v8 = v6 << 2;
    __chkstk();
    v9 = (uint64_t)local_c8 - ((uint32_t)(v7 + 19) & 0xfffffff0);
    if (v8 != 0) {
        if (v8 != 4) {
            memset(((void *)(v9)), 0, v7 + 4);
            v10 = __clobbered_r8;
        } else {
            *(uint64_u *)v9 = 0;
            v10 = v6;
        }
    } else {
        *(uint32_u *)v9 = 0;
        v10 = v6;
    }
    *(ptr_u *)&local_b8[32] = a2;
    if (__clobbered_r10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        __chkstk();
        v11 = v9 - (((__clobbered_r10 << 1) + 15) & 0xfffffffffffffff0);
        v12 = v11;
    }
    *(uint16_u *)v11 = 0;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    v13 = 1;
    v14 = (v10 & 0xffffffffffff0000) | 1;
    do {
        v15 = (uint32_t)(v13 - 1);
        v16 = v11 + (v15 << 1);
        v17 = ((char *)(v4)) + ((uint32_t)*(uint16_u *)v16 << 4);
        v18 = *(uint16_u *)(((char *)(v17)) + 10);
        if (v18 != 0xffff) {
            v19 = v9 + ((uint64_t)((uint32_t)v18 >> 5) << 2);
            v20 = *(uint32_u *)v19;
            if (!((v20 >> ((uint32_t)v18 & 0x1f)) & 1)) {
                *(uint32_u *)v19 = v20 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
                *(uint16_u *)v16 = v18;
                v14 = v14 + 1;
                v15 = v13;
            }
        }
        v21 = *(uint16_u *)(((char *)(v17)) + 12);
        if (v21 != 0xffff) {
            v22 = v9 + ((uint64_t)((uint32_t)v21 >> 5) << 2);
            v23 = *(uint32_u *)v22;
            if (!((v23 >> ((uint32_t)v21 & 0x1f)) & 1)) {
                *(uint32_u *)v22 = v23 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
                *(uint16_u *)(v11 + ((uint64_t)(uint32_t)v15 << 1)) = v21;
                v14 = v14 + 1;
                v15 = (uint32_t)v15 + 1;
            }
        }
        v24 = *(uint16_u *)(((char *)(v17)) + 14);
        if (v24 == 0xffff) {
            v13 = v15;
            continue;
        }
        v25 = v9 + ((uint64_t)((uint32_t)v24 >> 5) << 2);
        v26 = *(uint32_u *)v25;
        if ((v26 >> ((uint32_t)v24 & 0x1f)) & 1) {
            v13 = v15;
        } else {
            *(uint32_u *)v25 = v26 | ((uint32_t)1 << ((uint8_t)v24 & 0x1f));
            *(uint16_u *)(v11 + ((uint64_t)(uint32_t)v15 << 1)) = v24;
            v13 = (uint32_t)v15 + 1;
            v14 = v14 + 1;
        }
    } while ((uint32_t)v13 != 0);
    v27 = (uint16_t)v14;
    if ((uint32_t)__clobbered_r10 <= v27) {
        return (uint32_t)__clobbered_r10 > v27;
    }
    v28 = ((__clobbered_r10 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v29 = v12 - v28;
    *(uint64_u *)&local_b8[56] = v29;
    __chkstk();
    v30 = v29 - v28;
    v31 = __clobbered_r10 << 3;
    __chkstk();
    v32 = v30 - ((v31 + 15) & 0xfffffffffffffff0);
    v33 = v32;
    do {
        *(uint16_u *)v33 = 0xffff;
        *(uint32_u *)(v33 + 4) = 0xffffffff;
        v33 = v33 + 8;
    } while (v33 != v32 + v31);
    *(uint64_u *)&local_b8[40] = __clobbered_r10;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    do {
        if ((*(uint32_u *)(v9 + ((uint64_t)((uint32_t)v34 >> 5) << 2)) >> ((uint32_t)v34 & 0x1f)) & 1) {
            v37 = (uint16_t)v35;
            v38 = v35;
            v39 = *(uint64_u *)&local_b8[56];
            v35 = (uint32_t)v35 + 1;
        } else {
            v37 = (uint64_t)(uint16_t)v36 | 0x100000000;
            v38 = v36;
            v39 = v30;
            v36 = (uint32_t)(v36 + 1);
        }
        v40 = *(uint64_u *)&local_b8[40];
        *(uint64_u *)(v32 + (v34 << 3)) = v37;
        *(uint16_u *)(v39 + ((uint64_t)v38 << 1)) = v34;
        v34 = v34 + 1;
    } while (v40 > (uint16_t)v34);
    if ((uint32_t)v35 == 0 || (uint32_t)v36 == 0) {
        return v40 > v27;
    }
    v41 = (struct s_1454487f0_32 *)a1->f0xf8_64;
    *(uint64_u *)&local_b8[112] = v30;
    *(uint64_u *)&local_b8[96] = v36;
    *(uint64_u *)&local_b8[72] = v35;
    if (v41 == NULL) {
        v42 = sub_144f97130(72);
        *(uint64_u *)&local_b8[104] = v42;
        if (v42 != 0) {
            sub_1409f9350(((struct s_14017e820_0 *)(*(uint64_u *)&local_b8[104])), a1);
        }
        v43 = ((struct s_14017e820_0 *)(*(ptr_u *)&local_b8[104]));
        a1->f0xf8_64 = (uint64_t)v43;
        sub_1409f8f60(v43, a1->f0xd0_32);
        sub_1409f8ff0(v43, a1->f0xd0_32);
        v44 = (void *)a1->f0xb0_64;
        sub_1456e5db0(v44, ((char *)(v44)) + (int64_t)(int32_t)a1->f0xd0_32 * 6, ((void *)(v43->f0x8_64)));
        v45 = (void *)a1->f0x78_64;
        sub_1456e5db0(v45, ((char *)(v45)) + (int64_t)(int32_t)a1->f0xd0_32 * 6, ((void *)(v43->f0x18_64)));
        v41 = (struct s_1454487f0_32 *)a1->f0xf8_64;
        v30 = *(uint64_u *)&local_b8[112];
    } else {
        v41->f0x30_32 = v41->f0x30_32 + 1;
        *(uint64_u *)&local_b8[104] = 0;
    }
    v46 = v41->f0x4_32;
    *(ptr_u *)&local_b8[88] = a1;
    if (v46 == 0) {
        *(uint64_u *)&local_b8[64] = 0;
        v47 = 0;
        v48 = v32;
    } else {
        v49 = (((uint64_t)v46 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v50 = v32 - v49;
        *(uint64_u *)&local_b8[64] = v50;
        __chkstk();
        v47 = v50 - v49;
        v48 = v47;
    }
    *(uint64_u *)&local_b8[80] = v47;
    v51 = (uint64_t)((v46 - 1) >> 5) << 2;
    v52 = v51 + 4;
    __chkstk();
    v53 = v48 - ((uint32_t)(v51 + 19) & 0xfffffff0);
    *(uint64_u *)&local_b8[16] = v52;
    memset(((void *)(v53)), 0, v52);
    v54 = *(ptr_u *)&local_b8[64];
    v55 = (uint64_t)*(uint32_u *)&local_b8[72] << 1;
    v56 = 0;
    v57 = 0;
    do {
        v58 = ((char *)(v4)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_b8[56] + v56) << 4);
        v59 = *(uint16_u *)(((char *)(v58)) + 4);
        v60 = v53 + ((uint64_t)((uint32_t)v59 >> 5) << 2);
        v61 = *(uint32_u *)v60;
        if (!((v61 >> ((uint32_t)v59 & 0x1f)) & 1)) {
            if (v54 != NULL) {
                *(uint32_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v57 << 2)) = v59;
            }
            *(uint32_u *)v60 = v61 | ((uint32_t)1 << ((uint8_t)v59 & 0x1f));
            v57 = (uint32_t)v57 + 1;
        }
        v62 = *(uint16_u *)(((char *)(v58)) + 6);
        v63 = v53 + ((uint64_t)((uint32_t)v62 >> 5) << 2);
        v64 = *(uint32_u *)v63;
        if (!((v64 >> ((uint32_t)v62 & 0x1f)) & 1)) {
            if (v54 != NULL) {
                *(uint32_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v57 << 2)) = v62;
            }
            *(uint32_u *)v63 = v64 | ((uint32_t)1 << ((uint8_t)v62 & 0x1f));
            v57 = (uint32_t)v57 + 1;
        }
        v65 = *(uint16_u *)(((char *)(v58)) + 8);
        v66 = v53 + ((uint64_t)((uint32_t)v65 >> 5) << 2);
        v67 = *(uint32_u *)v66;
        if ((v67 >> ((uint32_t)v65 & 0x1f)) & 1) goto continue_b41;
        if (v54 != NULL) {
            *(uint32_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v57 << 2)) = v65;
        }
        *(uint32_u *)v66 = v67 | ((uint32_t)1 << ((uint8_t)v65 & 0x1f));
        v57 = (uint32_t)v57 + 1;
    continue_b41:
        v56 = v56 + 2;
    } while (v55 != v56);
    v68 = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_b8[48] = v57;
    __chkstk();
    v69 = v53 - ((uint32_t)(v68 + 15) & 0xfffffff0);
    memset(((void *)(v69)), 0, v68);
    v70 = (uint64_t)*(uint32_u *)&local_b8[96] << 1;
    v71 = 0;
    v72 = 0;
    do {
        v73 = ((char *)(v4)) + ((uint32_t)*(uint16_u *)(v30 + v71) << 4);
        v74 = *(uint16_u *)(((char *)(v73)) + 4);
        v75 = v69 + ((uint64_t)((uint32_t)v74 >> 5) << 2);
        v76 = *(uint32_u *)v75;
        if (!((v76 >> ((uint32_t)v74 & 0x1f)) & 1)) {
            v77 = *(ptr_u *)&local_b8[80];
            if (v77 != NULL) {
                *(uint32_u *)(((char *)(v77)) + ((uint64_t)v72 << 2)) = v74;
            }
            v30 = *(uint64_u *)&local_b8[112];
            *(uint32_u *)v75 = v76 | ((uint32_t)1 << ((uint8_t)v74 & 0x1f));
            v72 = v72 + 1;
        }
        v78 = *(uint16_u *)(((char *)(v73)) + 6);
        v79 = v69 + ((uint64_t)((uint32_t)v78 >> 5) << 2);
        v80 = *(uint32_u *)v79;
        if (!((v80 >> ((uint32_t)v78 & 0x1f)) & 1)) {
            v81 = *(ptr_u *)&local_b8[80];
            if (v81 != NULL) {
                *(uint32_u *)(((char *)(v81)) + ((uint64_t)v72 << 2)) = v78;
            }
            v30 = *(uint64_u *)&local_b8[112];
            *(uint32_u *)v79 = v80 | ((uint32_t)1 << ((uint8_t)v78 & 0x1f));
            v72 = v72 + 1;
        }
        v82 = *(uint16_u *)(((char *)(v73)) + 8);
        v83 = v69 + ((uint64_t)((uint32_t)v82 >> 5) << 2);
        v84 = *(uint32_u *)v83;
        if ((v84 >> ((uint32_t)v82 & 0x1f)) & 1) goto continue_b55;
        v85 = *(ptr_u *)&local_b8[80];
        if (v85 != NULL) {
            *(uint32_u *)(((char *)(v85)) + ((uint64_t)v72 << 2)) = v82;
        }
        *(uint32_u *)v83 = v84 | ((uint32_t)1 << ((uint8_t)v82 & 0x1f));
        v72 = v72 + 1;
    continue_b55:
        v71 = v71 + 2;
    } while (v70 != v71);
    v86 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_b8[32]));
    if (v86 == NULL) {
        *(uint128_u *)(v69 - 24) = 0;
        v87 = v69 - 64;
    } else {
        v88 = ((uint64_t)(sub_1409f8950(v86)));
        *(ptr_u *)(v69 - 16) = v86;
        *(uint64_u *)(v69 - 24) = v88;
        v87 = v69 - 64;
    }
    v89 = *(uint64_u *)&local_b8[48];
    v90 = v72;
    v91 = *(uint64_u *)&local_b8[72];
    v92 = *(uint64_u *)&local_b8[96];
    *(uint64_u *)(v87 + 56) = 0;
    *(uint32_u *)(v87 + 32) = 0;
    v93 = (struct s_1454487f0_33 *)sub_1454c44b0(v91, v92, v89, v90, 0, __unset(stack_30), __unset(stack_38), 0);
    v93->f0xe2_16 = 0xffff;
    v93->f0xe0_16 = *(uint16_u *)(*(uint64_u *)&local_b8[88] + 208);
    v93->f0x3c_32 = v89;
    v94 = (void *)v93->f0x30_64;
    *(ptr_u *)&local_b8[112] = ((char *)((void *)v93)) + 16;
    ((void * (*)(FD_ANYARGS))memcpy)(v94, *(uint64_u *)&local_b8[64], (uint64_t)v89 << 2,   &v95);
    v96 = (v95 & 0xffffffffffff0000) | 1;
    for (;;) {
        v97 = v96 - 1;
        v98 = *(uint16_u *)(*(uint64_u *)&local_b8[56] + ((uint64_t)v97 << 1));
        v99 = v93->f0x40_64 + ((uint32_t)v97 << 4);
        v100 = *(ptr_u *)&local_b8[24];
        *(uint128_u *)v99 = *(uint128_u *)(((char *)(v4)) + ((uint32_t)v98 << 4));
        *(uint8_t *)(v93->f0x50_64 + v97) = *(uint8_t *)(((char *)(v100)) + v98);
        v101 = (void *)(v99 + 10);
        v102 = *(uint16_u *)v101;
        if (v102 != 0xffff) {
            v103 = v32 + ((uint64_t)v102 << 3);
            if (*(uint32_u *)(v103 + 4) != 0) {
                v104 = 0xffff;
            } else {
                v104 = *(uint16_u *)v103;
            }
            *(uint16_u *)v101 = v104;
        }
        v105 = (void *)(v99 + 12);
        v106 = *(uint16_u *)v105;
        v107 = *(uint64_u *)&local_b8[72];
        if (v106 != 0xffff) {
            v108 = v32 + ((uint64_t)v106 << 3);
            if (*(uint32_u *)(v108 + 4) != 0) {
                v109 = 0xffff;
            } else {
                v109 = *(uint16_u *)v108;
            }
            *(uint16_u *)v105 = v109;
        }
        v110 = (void *)(v99 + 14);
        v111 = *(uint16_u *)v110;
        if (v111 == 0xffff) goto continue_145448e9b;
        v112 = v32 + ((uint64_t)v111 << 3);
        if (*(uint32_u *)(v112 + 4) != 0) {
            v113 = 0xffff;
        } else {
            v113 = *(uint16_u *)v112;
        }
        *(uint16_u *)v110 = v113;
    continue_145448e9b:
        if (v107 > (uint16_t)v96) {
            v96 = (uint32_t)v96 + 1;
        } else {
            break;
        }
    }
    v114 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v114 != NULL) {
        v115 = v93->f0x4c_32;
        v116 = ((struct s_1454487f0_35 *)(*(ptr_u *)&local_b8[88]));
        *(uint64_u *)local_b8 = v93->f0x40_64;
        *(uint32_u *)&local_b8[8] = v115;
        ((struct class_14667bd60 *)(v114))->ctor(*(uint32_u *)(v116->f0xf8_64 + 4), ((struct s_140004ce0_1 *)(local_b8)));
    }
    v93->f0x68_64 = (uint64_t)v114;
    v93->f0x9c_32 = v72;
    ((void * (*)(FD_ANYARGS))memcpy)(v93->f0x90_64, *(uint64_u *)&local_b8[80], v90 << 2,   &v117);
    v118 = *(uint64_u *)&local_b8[96];
    v119 = (v117 & 0xffffffffffff0000) | 1;
    for (;;) {
        v120 = v119 - 1;
        v121 = *(uint16_u *)(v30 + ((uint64_t)v120 << 1));
        v122 = v93->f0xa0_64 + ((uint32_t)v120 << 4);
        v123 = *(ptr_u *)&local_b8[24];
        *(uint128_u *)v122 = *(uint128_u *)(((char *)(v4)) + ((uint32_t)v121 << 4));
        *(uint8_t *)(v93->f0xb0_64 + v120) = *(uint8_t *)(((char *)(v123)) + v121);
        v124 = (void *)(v122 + 10);
        v125 = *(uint16_u *)v124;
        if (v125 != 0xffff) {
            v126 = v32 + ((uint64_t)v125 << 3);
            if (*(uint32_u *)(v126 + 4) != 1) {
                v127 = 0xffff;
            } else {
                v127 = *(uint16_u *)v126;
            }
            *(uint16_u *)v124 = v127;
        }
        v128 = (void *)(v122 + 12);
        v129 = *(uint16_u *)v128;
        if (v129 != 0xffff) {
            v130 = v32 + ((uint64_t)v129 << 3);
            if (*(uint32_u *)(v130 + 4) != 1) {
                v131 = 0xffff;
            } else {
                v131 = *(uint16_u *)v130;
            }
            *(uint16_u *)v128 = v131;
        }
        v132 = (void *)(v122 + 14);
        v133 = *(uint16_u *)v132;
        if (v133 == 0xffff) goto continue_145448fcb;
        v134 = v32 + ((uint64_t)v133 << 3);
        if (*(uint32_u *)(v134 + 4) != 1) {
            v135 = 0xffff;
        } else {
            v135 = *(uint16_u *)v134;
        }
        *(uint16_u *)v132 = v135;
    continue_145448fcb:
        if (v118 > (uint16_t)v119) {
            v119 = (uint32_t)v119 + 1;
        } else {
            break;
        }
    }
    v136 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v136 != NULL) {
        v137 = v93->f0xac_32;
        v138 = ((struct s_1454487f0_37 *)(*(ptr_u *)&local_b8[88]));
        *(uint64_u *)local_b8 = v93->f0xa0_64;
        *(uint32_u *)&local_b8[8] = v137;
        ((struct class_14667bd60 *)(v136))->ctor(*(uint32_u *)(v138->f0xf8_64 + 4), ((struct s_140004ce0_1 *)(local_b8)));
    }
    v139 = ((struct s_1454487f0_39 *)(*(ptr_u *)&local_b8[32]));
    v140 = ((struct class_14667b160 *)(*(ptr_u *)&local_b8[88]));
    v141 = ((struct s_1454487f0_41 *)(*(ptr_u *)&local_b8[104]));
    v93->f0xc8_64 = (uint64_t)v136;
    if (v139 != NULL) {
        v139->f0x50_64 = (uint64_t)v93;
    }
    if (v141 != NULL) {
        v141->f0x20_64 = (uint64_t)v93;
    }
    v142 = (struct s_1454487f0_42 *)v140->f0xf8_64;
    v143 = v142->f0x14_32;
    *(uint64_u *)local_c8 = v142->f0x18_64;
    *(uint32_u *)&local_c8[8] = v143;
    sub_1454491d0(v93, local_c8, v140);
    sub_1454487f0(v140, ((void *)(*(uint64_u *)&local_b8[112])));
    sub_1454487f0(v140, ((char *)((void *)v93)) + 112);
    return (uint32_t)*(uint64_u *)&local_b8[40] > v27;
}
