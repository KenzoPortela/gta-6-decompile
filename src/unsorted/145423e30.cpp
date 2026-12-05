#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145423e30.h"
#include "unsorted/140006000.h"
#include "unsorted/140007de0.h"
#include "unsorted/1400092e0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140047e70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051f40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/14093be40.h"
#include "unsorted/14093bee0.h"
#include "unsorted/14093c440.h"
#include "unsorted/14093c9d0.h"
#include "unsorted/1440a4180.h"
#include "unsorted/1447a8bf0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/145647140.h"

int32_t class_14667a960::vf9(uint64_t a2, void *a3, void *a4)
{
    struct class_14667a960 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145423e30_32 *v1;
    uint64_t v2, v5, v6, v9, v11, v12, v13, v14, v15, v17, v18, v20, v21, v22, v23, v25, v26, v27, v29,
        v30, v32, v48, v49, v55, v59, v60, v62, v63, v72, v74, v75, v78, v79, v80, v87, v88, v90, v91,
        v100, v102, v103, v106, v107, v108, v114, v115, v117, v118, v127, v129, v132, v139, v147, v148,
        v151, v154;
    int32_t v3, v137;
    struct class_14667a960 *v4;
    uint32_t v7, v8, v24, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v54, v56, v57, v61,
        v66, v68, v69, v73, v76, v83, v84, v85, v89, v94, v96, v97, v101, v104, v111, v112, v113, v116,
        v121, v123, v124, v128, v136, v140, v143, v144, v145, v146, v149, v152;
    struct s_145424dc0_1 *v10;
    struct s_14093be40_2 *v16;
    struct class_14667a960 *v19;
    void *v28, *v35, *v47, *v53, *v64, *v65, *v70, *v77, *v82, *v92, *v93, *v98, *v105, *v110, *v119,
        *v120, *v125, *v131, *v135, *v138, *v142, *v150;
    struct class_14667a960 *v31;
    uint128_t v33;
    struct s_145423e30_38 *v34;
    bool v46, v67, v95, v122;
    struct s_145423e30_39 *v52;
    struct class_14667a960 *v58;
    struct s_1447a9630_3 *v71;
    struct s_145423e30_41 *v81;
    struct class_14667a960 *v86;
    struct s_1447a9630_3 *v99;
    struct s_145423e30_43 *v109;
    struct s_1447a9630_3 *v126;
    uint16_t v130;
    int64_t v133, v134;
    struct s_145423e30_45 *v141;
    struct s_145423e30_44 *v153;
    uint8_t local_558[128];
    uint8_t local_4d8[256];
    uint8_t local_3d8[24];
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint8_t local_200[8];
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[64];
    uint8_t local_a0[64];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];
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
    v1 = ((struct s_140050480_35 *)(*(ptr_u *)a3));
    *(uint64_u *)&local_54[4] = a2;
    *(ptr_u *)&local_a0[56] = a3;
    if ((((v1 == NULL) | self->f0x38_8) & 1) != 0) {
        return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)self))->vf9(((struct s_140052c00_37 *)(*(uint64_u *)&local_54[4])), *(uint64_u *)&local_a0[56], a4);
    }
    v2 = *(uint64_u *)(*(uint64_u *)&local_a0[56] + 8);
    *(uint64_u *)&local_a0[24] = v2;
    if (v2 == 0) {
        return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)self))->vf9(((struct s_140052c00_37 *)(*(uint64_u *)&local_54[4])), *(uint64_u *)&local_a0[56], a4);
    }
    if (*(uint32_u *)(*(uint64_u *)&local_54[4] + 48) < 32) {
        return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)self))->vf9(((struct s_140052c00_37 *)(*(uint64_u *)&local_54[4])), *(uint64_u *)&local_a0[56], a4);
    }
    v3 = v1->f0x14_32;
    *(ptr_u *)&local_e0[40] = a4;
    *(ptr_u *)&local_54[12] = self;
    *(ptr_u *)&local_a0[32] = v1;
    *(uint64_u *)&local_a0[40] = (uint32_t)v3;
    if (v3 < 1) {
        memset(local_258, 0, 384);
        v4 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
        v5 = (uint64_t)local_558;
    } else {
        if ((uint64_t)self->vt->vf10 == (uint64_t)class_14667a960__vf10) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = (uint32_t)class_14667a960__vf10(((uint64_t)((struct class_14667a960 *)__noarg)), ((struct s_1401f1940_35 *)(*(uint64_u *)(((char *)((void *)v1)) + (v6 << 3) + 24))));
                v6 = v6 + 1;
                v7 = v7 + (v8 > 1023 ? 0 : v8);
            } while ((uint32_t)v3 != v6);
        } else {
            v9 = 0;
            v7 = 0;
            do {
                v10 = ((struct s_1401f1940_35 *)(*(ptr_u *)(((char *)((void *)v1)) + (v9 << 3) + 24)));
                v11 = (uint64_t)self->vt->vf10;
                if (v11 != (uint64_t)class_14667a960__vf10) {
                    v12 = ((fn_t)v11)(*(uint64_u *)&local_54[12], v10);
                } else {
                    v12 = class_14667a960__vf10(((uint64_t)((struct class_14667a960 *)__noarg)), v10);
                }
                v9 = v9 + 1;
                v7 = v7 + ((uint32_t)v12 > 1023 ? 0 : (uint32_t)v12);
                self = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            } while ((uint32_t)v3 != v9);
            *(uint64_u *)&local_a0[24] = *(uint64_u *)(*(uint64_u *)&local_a0[56] + 8);
        }
        __chkstk();
        v5 = (uint64_t)local_558 - (((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        memset(local_258, 0, 384);
        v4 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
        v13 = 0;
        v14 = v5;
        v15 = (uint32_t)v3;
        do {
            v16 = ((struct s_140007de0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + v13 + 24)));
            v17 = (uint64_t)v4->vt->vf10;
            if (v17 != (uint64_t)class_14667a960__vf10) {
                v18 = ((fn_t)v17)(*(uint64_u *)&local_54[12], v16);
                v16 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)&local_a0[32] + v13 + 24)));
            } else {
                v18 = class_14667a960__vf10(((uint64_t)((struct class_14667a960 *)__noarg)), ((struct s_1401f1940_35 *)(v16)));
            }
            v19 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if ((uint32_t)v18 > 1023) {
                v20 = (uint64_t)local_4d8 + v13 + 640;
                *(uint64_u *)(v5 - 16) = *(uint64_u *)&local_a0[56];
                sub_14093be40(((struct s_140034e90_1 *)(*(uint64_u *)&local_a0[24])), ((void *)(v20)), v16, v19, __unset(stack_28));
                v21 = *(uint64_u *)v20;
                v22 = v21 == 0 ? v21 : v21 + 32;
            } else {
                v23 = (uint32_t)v19->vt->vf11(v19, v16, *(uint64_u *)&local_a0[56], v14)   + v14;
                v22 = v14;
                v14 = v23;
            }
            v4 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            v1 = ((struct s_140050480_35 *)(*(ptr_u *)&local_a0[32]));
            *(uint64_u *)(local_4d8 + v13 - 128) = v22;
            v13 = v13 + 8;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v24 = *(uint32_u *)(*(uint64_u *)&local_54[4] + 48);
    v25 = v4->vt->vf6(v4);
    v26 = *(uint64_u *)&local_e0[40];
    v27 = (uint32_t)v25;
    *(uint64_u *)&local_e0[24] = v27;
    *(uint32_u *)v26 = v25;
    v28 = (void *)((v26 + (v27 << 3) + 19) & 0xfffffffffffffff0);
    __chkstk();
    v29 = v5 - ((((uint64_t)v24 << 1) + 15) & 0xfffffffffffffff0);
    if ((uint32_t)v25 != 0) {
        *(uint64_u *)&local_e0[56] = v26 + 4;
        v30 = *(uint64_u *)&local_a0[40];
        *(uint64_u *)&local_e0[32] = v30 << 3;
        v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
        v32 = 0;
        do {
            v33 = v31->vt->vf7(v31, (uint32_t)v32);
            v34 = ((struct s_1447ad310_32 *)(*(ptr_u *)&local_54[4]));
            v35 = (void *)(v26 + (v32 << 3));
            *(uint32_u *)(((char *)(v35)) + 4) = v33;
            *(uint32_u *)(((char *)(v35)) + 8) = (uint32_t)(((uint64_t)v28 - v26) >> 2);
            v36 = v34->f0x3c_16;
            v37 = v34->f0x3e_16;
            v38 = v34->f0x40_16;
            v39 = v34->f0x42_16;
            v40 = v34->f0x44_16;
            *(uint32_u *)local_3d8 = 0;
            v41 = (v36 + 3) & 0xfffffffc;
            v42 = ((v37 + 3) & 0xfffffffc) + v41;
            *(uint32_u *)&local_3d8[4] = v41;
            v43 = ((v38 + 3) & 0xfffffffc) + v42;
            *(uint32_u *)&local_3d8[8] = v42;
            v44 = ((v39 + 3) & 0xfffffffc) + v43;
            *(uint32_u *)&local_3d8[12] = v43;
            v45 = ((v40 + 3) & 0xfffffffc) + v44;
            *(uint32_u *)&local_3d8[16] = v44;
            *(uint32_u *)&local_3d8[20] = v45;
            v46 = v24 == 0;
            if (!v46) {
                v47 = (void *)(*(uint64_u *)*(uint64_u *)&local_54[4] + 8);
                v48 = 0;
                do {
                    v49 = (uint64_t)local_4d8 + ((uint64_t)*(uint8_t *)v47 << 2) + 256;
                    v50 = *(uint32_u *)v49;
                    *(uint16_u *)(v29 + (v48 << 1)) = v50;
                    v48 = v48 + 1;
                    *(uint32_u *)v49 = v50 + 1;
                    v47 = ((char *)(v47)) + 12;
                } while (v24 != v48);
            }
            *(uint64_u *)&local_a0[48] = v32;
            *(uint64_u *)&local_e0[16] = v45;
            memset(v28, 0, v45 << 2);
            if ((int32_t)v30 < 1) {
                v51 = 0;
            } else {
                memcpy(local_3d8, local_558, *(uint64_u *)&local_e0[32]);
                v51 = v30;
            }
            v52 = ((struct s_1447a95b0_0 *)(*(ptr_u *)&local_54[4]));
            v53 = (void *)v52->f0x0_64;
            v54 = v52->f0x30_32;
            v55 = v29 - 16;
            *(ptr_u *)v55 = &local_58;
            sub_140047e70(v53, v54, 0xf791a95f, &local_5c, __unset(stack_28));
            v56 = local_5c;
            v57 = local_58;
            v58 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (v56 < v57) {
                v59 = v56;
                do {
                    v60 = *(uint64_u *)*(uint64_u *)&local_54[4] + v59 * 12;
                    v61 = *(uint32_u *)v60;
                    if (v51 != 0) {
                        v62 = 0;
                        do {
                            v63 = (uint64_t)local_4d8 + (v62 << 3) + 256;
                            v64 = (void *)(*(uint64_u *)v63 - 8);
                            for (;;) {
                                v65 = ((char *)(v64)) + 8;
                                v66 = *(uint32_u *)v65;
                                v67 = v66 == v61;
                                if (v66 < v61) {
                                    v64 = v65;
                                } else {
                                    break;
                                }
                            }
                            *(ptr_u *)v63 = ((char *)(v65)) + ((uint64_t)v67 << 3);
                            if (!v67) goto continue_1454242cf;
                            v68 = *(uint32_u *)(((char *)(v64)) + 12);
                            if (v68 == -1) {
                                v69 = 0;
                                goto continue_b37;
                            }
                            v69 = *(uint32_u *)(v58->f0x28_64 + (uint64_t)v68 * 48 + 4);
                            goto continue_b37;
                        continue_1454242cf:
                            v62 = v62 + 1;
                        } while (v62 != v51);
                    }
                    v70 = *(ptr_u *)&local_e0[56];
                    v71 = ((struct s_140050480_35 *)(*(ptr_u *)*(uint64_u *)&local_a0[56]));
                    v72 = *(uint64_u *)&local_a0[48];
                    *(ptr_u *)&local_a0[16] = v71;
                    *(uint8_t *)local_a0 = 1;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_54 = *(uint32_u *)(((char *)(v70)) + (v72 << 3));
                    v73 = *(uint32_u *)(v60 + 4);
                    *(ptr_u *)(v29 - 8) = local_54;
                    *(ptr_u *)v55 = local_a0;
                    if ((uint8_t)sub_1447a9560(v58, v73, v61, v71, __unset(stack_28), __unset(stack_30)) != 0) {
                        v69 = *(uint32_u *)local_54;
                    } else {
                        v69 = 0;
                    }
                    v58 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                continue_b37:
                    v74 = v59 + 1;
                    *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + (v59 << 1)) << 2)) = v69;
                    v59 = v74;
                } while (v59 != v57);
            }
            v75 = *(uint64_u *)&local_a0[40];
            if ((int32_t)v75 < 1) {
                v76 = 0;
            } else {
                v77 = *(ptr_u *)&local_a0[32];
                v78 = 0;
                do {
                    v79 = v78 << 3;
                    v80 = (uint64_t)local_4d8 + v79;
                    *(uint64_u *)(v80 + 256) = *(uint64_u *)(v80 - 128) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v77)) + v79 + 24) + 108) << 3) + 8;
                    v78 = v78 + 1;
                } while (v75 != v78);
                v76 = v75;
            }
            v81 = ((struct s_140006000_32 *)(*(ptr_u *)&local_54[4]));
            v82 = (void *)v81->f0x0_64;
            v83 = v81->f0x30_32;
            *(ptr_u *)v55 = &local_58;
            sub_140047e70(v82, v83, 0x98e1750c, &local_5c, __unset(stack_28));
            v84 = local_5c;
            v85 = local_58;
            v86 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (v84 < v85) {
                v87 = v84;
                do {
                    v88 = *(uint64_u *)*(uint64_u *)&local_54[4] + v87 * 12;
                    v89 = *(uint32_u *)v88;
                    if (v76 != 0) {
                        v90 = 0;
                        do {
                            v91 = (uint64_t)local_4d8 + (v90 << 3) + 256;
                            v92 = (void *)(*(uint64_u *)v91 - 8);
                            for (;;) {
                                v93 = ((char *)(v92)) + 8;
                                v94 = *(uint32_u *)v93;
                                v95 = v94 == v89;
                                if (v94 < v89) {
                                    v92 = v93;
                                } else {
                                    break;
                                }
                            }
                            *(ptr_u *)v91 = ((char *)(v93)) + ((uint64_t)v95 << 3);
                            if (!v95) goto continue_1454243ff;
                            v96 = *(uint32_u *)(((char *)(v92)) + 12);
                            if (v96 == -1) {
                                v97 = 0;
                                goto continue_b52;
                            }
                            v97 = *(uint32_u *)(v86->f0x28_64 + (uint64_t)v96 * 48 + 4);
                            goto continue_b52;
                        continue_1454243ff:
                            v90 = v90 + 1;
                        } while (v90 != v76);
                    }
                    v98 = *(ptr_u *)&local_e0[56];
                    v99 = ((struct s_140050480_35 *)(*(ptr_u *)*(uint64_u *)&local_a0[56]));
                    v100 = *(uint64_u *)&local_a0[48];
                    *(ptr_u *)&local_a0[16] = v99;
                    *(uint8_t *)local_a0 = 1;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_54 = *(uint32_u *)(((char *)(v98)) + (v100 << 3));
                    v101 = *(uint32_u *)(v88 + 4);
                    *(ptr_u *)(v29 - 8) = local_54;
                    *(ptr_u *)v55 = local_a0;
                    if ((uint8_t)sub_1447a9560(v86, v101, v89, v99, __unset(stack_28), __unset(stack_30)) != 0) {
                        v97 = *(uint32_u *)local_54;
                    } else {
                        v97 = 0;
                    }
                    v86 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                continue_b52:
                    v102 = v87 + 1;
                    *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + (v87 << 1)) << 2)) = v97;
                    v87 = v102;
                } while (v87 != v85);
            }
            v103 = *(uint64_u *)&local_a0[40];
            if ((int32_t)v103 < 1) {
                v104 = 0;
            } else {
                v105 = *(ptr_u *)&local_a0[32];
                v106 = 0;
                do {
                    v107 = v106 << 3;
                    v108 = (uint64_t)local_4d8 + v107;
                    *(uint64_u *)(v108 + 256) = *(uint64_u *)(v108 - 128) + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v105)) + v107 + 24) + 108) << 4) + 16;
                    v106 = v106 + 1;
                } while (v103 != v106);
                v104 = v103;
            }
            v109 = ((struct s_145423e30_43 *)(*(ptr_u *)&local_54[4]));
            v110 = (void *)v109->f0x0_64;
            v111 = v109->f0x30_32;
            *(ptr_u *)v55 = &local_58;
            sub_140047e70(v110, v111, 0x7aaa9f60, &local_5c, __unset(stack_28));
            v112 = local_5c;
            v113 = local_58;
            v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (v112 < v113) {
                v114 = v112;
                do {
                    v115 = *(uint64_u *)*(uint64_u *)&local_54[4] + v114 * 12;
                    v116 = *(uint32_u *)v115;
                    if (v104 != 0) {
                        v117 = 0;
                        do {
                            v118 = (uint64_t)local_4d8 + (v117 << 3) + 256;
                            v119 = (void *)(*(uint64_u *)v118 - 8);
                            for (;;) {
                                v120 = ((char *)(v119)) + 8;
                                v121 = *(uint32_u *)v120;
                                v122 = v121 == v116;
                                if (v121 < v116) {
                                    v119 = v120;
                                } else {
                                    break;
                                }
                            }
                            *(ptr_u *)v118 = ((char *)(v120)) + ((uint64_t)v122 << 3);
                            if (!v122) goto continue_14542453f;
                            v123 = *(uint32_u *)(((char *)(v119)) + 12);
                            if (v123 == -1) {
                                v124 = 0;
                                goto continue_b67;
                            }
                            v124 = *(uint32_u *)(v31->f0x28_64 + (uint64_t)v123 * 48 + 4);
                            goto continue_b67;
                        continue_14542453f:
                            v117 = v117 + 1;
                        } while (v117 != v104);
                    }
                    v125 = *(ptr_u *)&local_e0[56];
                    v126 = ((struct s_140050480_35 *)(*(ptr_u *)*(uint64_u *)&local_a0[56]));
                    v127 = *(uint64_u *)&local_a0[48];
                    *(ptr_u *)&local_a0[16] = v126;
                    *(uint8_t *)local_a0 = 1;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_54 = *(uint32_u *)(((char *)(v125)) + (v127 << 3));
                    v128 = *(uint32_u *)(v115 + 4);
                    *(ptr_u *)(v29 - 8) = local_54;
                    *(ptr_u *)v55 = local_a0;
                    if ((uint8_t)sub_1447a9560(v31, v128, v116, v126, __unset(stack_28), __unset(stack_30)) != 0) {
                        v124 = *(uint32_u *)local_54;
                    } else {
                        v124 = 0;
                    }
                    v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                continue_b67:
                    v129 = v114 + 1;
                    *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + (v114 << 1)) << 2)) = v124;
                    v114 = v129;
                } while (v114 != v113);
            }
            v130 = v31->f0x30_16;
            if (v130 == 0) goto continue_b99;
            v131 = (void *)v31->f0x28_64;
            v132 = *(uint64_u *)*(uint64_u *)&local_54[4];
            *(uint64_u *)&local_a0[24] = v132;
            *(uint64_u *)&local_e0[48] = v132 + 4;
            v133 = v130;
            for (;;) {
                v134 = v133 - 1;
                v135 = ((char *)(v131)) + v134 * 48;
                v136 = *(uint32_u *)v135;
                if (v136 == -1) {
                    if ((*(uint8_t *)(((char *)(v135)) + 44) & 1) != 0) goto continue_b74;
                    v137 = *(uint32_u *)(((char *)(v135)) + 40);
                    if (v137 < 0) {
                        if (v137 == -1730054900 || v137 == -141448865) goto continue_b74;
                    } else {
                        if (v137 == 0) {
                            if (v46) goto continue_b74;
                            v138 = *(ptr_u *)&local_e0[48];
                            v139 = 0;
                            do {
                                v140 = *(uint32_u *)v138;
                                if (v140 != 0x98e1750c && v140 != 0xf791a95f && v140 != 0x7aaa9f60) {
                                    *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + (v139 << 1)) << 2)) = *(uint32_u *)(((char *)(v135)) + 4);
                                }
                                v139 = v139 + 1;
                                v138 = ((char *)(v138)) + 12;
                            } while (v24 != v139);
                            goto continue_b74;
                        }
                        if (v137 == 2058002272) goto continue_b74;
                    }
                    v141 = ((struct s_1447a95b0_0 *)(*(ptr_u *)&local_54[4]));
                    v142 = (void *)v141->f0x0_64;
                    v143 = v141->f0x30_32;
                    *(ptr_u *)v55 = local_a0;
                    sub_140047e70(v142, v143, (uint32_t)v137, local_3d8, __unset(stack_28));
                    v144 = *(uint32_u *)local_3d8;
                    v145 = *(uint32_u *)local_a0;
                    if (v144 < v145) {
                        v146 = *(uint32_u *)(((char *)(v135)) + 4);
                        v147 = v144;
                        for (;;) {
                            v148 = v147 + 1;
                            *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + (v147 << 1)) << 2)) = v146;
                            if (v145 == v148) break;
                            v147 = v148;
                        }
                    }
                    v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                } else {
                    v149 = *(uint32_u *)(((char *)(v135)) + 40);
                    if (v149 == 0x98e1750c) goto continue_b74;
                    if (v149 == 0xf791a95f) goto continue_b74;
                    if (v149 == 0x7aaa9f60) goto continue_b74;
                    if (v149 == 0) {
                        if (v46) {
                            v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                            goto continue_b74;
                        }
                        v150 = *(ptr_u *)&local_e0[48];
                        v151 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v150)) - 4) != v136) goto continue_b124;
                            v152 = *(uint32_u *)v150;
                            if (v152 != 0x98e1750c && v152 != 0xf791a95f && v152 != 0x7aaa9f60) {
                                *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + (v151 << 1)) << 2)) = *(uint32_u *)(((char *)(v135)) + 4);
                            }
                        continue_b124:
                            v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                            v151 = v151 + 1;
                            v150 = ((char *)(v150)) + 12;
                        } while (v24 != v151);
                    } else {
                        v153 = ((struct s_140006000_32 *)(*(ptr_u *)&local_54[4]));
                        v154 = ((uint64_t)(sub_1401cfe60(((void *)(v153->f0x0_64)), v153->f0x30_32, v149, v136)));
                        v31 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                        if (v154 != 0) {
                            *(uint32_u *)(((char *)(v28)) + ((uint64_t)*(uint16_u *)(v29 + ((uint64_t)((uint32_t)((v154 - *(uint64_u *)&local_a0[24]) >> 2) * 0xaaaaaaab) << 1)) << 2)) = *(uint32_u *)(((char *)(v135)) + 4);
                        }
                    }
                }
            continue_b74:
                if (v133 < 2) {
                    break;
                } else {
                    v133 = v134;
                }
            }
        continue_b99:
            v26 = *(uint64_u *)&local_e0[40];
            v28 = ((char *)(v28)) + ((uint64_t)*(uint32_u *)&local_e0[16] << 2);
            v32 = *(uint64_u *)&local_a0[48] + 1;
            v30 = *(uint64_u *)&local_a0[40];
        } while (v32 != *(uint64_u *)&local_e0[24]);
    }
    sub_144e2aa90(local_e0);
    sub_144e2aa90(local_e8);
    sub_144e2aa90(local_f0);
    sub_144e2aa90(local_f8);
    sub_144e2aa90(local_100);
    sub_144e2aa90(local_108);
    sub_144e2aa90(local_110);
    sub_144e2aa90(local_118);
    sub_144e2aa90(local_120);
    sub_144e2aa90(local_128);
    sub_144e2aa90(local_130);
    sub_144e2aa90(local_138);
    sub_144e2aa90(local_140);
    sub_144e2aa90(local_148);
    sub_144e2aa90(local_150);
    sub_144e2aa90(local_158);
    sub_144e2aa90(local_160);
    sub_144e2aa90(local_168);
    sub_144e2aa90(local_170);
    sub_144e2aa90(local_178);
    sub_144e2aa90(local_180);
    sub_144e2aa90(local_188);
    sub_144e2aa90(local_190);
    sub_144e2aa90(local_198);
    sub_144e2aa90(local_1a0);
    sub_144e2aa90(local_1a8);
    sub_144e2aa90(local_1b0);
    sub_144e2aa90(local_1b8);
    sub_144e2aa90(local_1c0);
    sub_144e2aa90(local_1c8);
    sub_144e2aa90(local_1d0);
    sub_144e2aa90(local_1d8);
    sub_144e2aa90(local_1e0);
    sub_144e2aa90(local_1e8);
    sub_144e2aa90(local_1f0);
    sub_144e2aa90(local_1f8);
    sub_144e2aa90(local_200);
    sub_144e2aa90(local_208);
    sub_144e2aa90(local_210);
    sub_144e2aa90(local_218);
    sub_144e2aa90(local_220);
    sub_144e2aa90(local_228);
    sub_144e2aa90(local_230);
    sub_144e2aa90(local_238);
    sub_144e2aa90(local_240);
    sub_144e2aa90(local_248);
    sub_144e2aa90(local_250);
    sub_144e2aa90(local_258);
    return (uint32_t)(((uint64_t)v28 - v26) >> 2);
}

uint64_t class_14667a960__vf10(uint64_t a1, struct s_145424dc0_1 *a2)
{
    return (uint64_t)a2->f0x6c_16 * 24 + 24;
}

uint64_t class_14667a960::vf11(struct s_14002cb00_35 *a2, uint64_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v17, v32, v34, v69;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v29, v31, v33, v36, v37,
        v40, v43, v46, v50, v54, v58, v63, v64, v71;
    void *v8, *v21, *v23, *v26, *v28, *v35, *v39, *v42, *v44, *v48, *v53, *v59, *v60, *v62, *v65, *v67,
        *v70;
    uint32_t v19, v24, v30, v38, v41, v47, v51, v52, v55, v56, v57, v61, v68;
    int64_t v20, v22;
    uint8_t v25, v66;
    int32_t v27;
    struct s_145424dd0_32 *v45;
    struct s_145424dd0_33 *v49;
    uint8_t local_88[32];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[32];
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
    v1 = a2->f0x6c_16;
    __chkstk();
    v2 = (uint64_t)local_88 - ((uint32_t)(((uint64_t)v1 << 1) + 15) & 0xfffffff0);
    *(uint64_u *)&local_88[24] = v2;
    v3 = (uint64_t)v1 * 24 + 24;
    memset(a4, ((uint64_t)a2 & 0xffffffffffffff00) | 255, v3);
    v4 = (uint64_t)v1 << 3;
    __chkstk();
    v5 = v2 - ((uint32_t)(v4 + 15) & 0xfffffff0);
    *(ptr_u *)&local_60[16] = a4;
    *(uint64_u *)&local_88[8] = v3;
    if (v1 == 0) {
        v6 = v5 + v4;
        sub_14093c440(((struct s_14093c440_0 *)(v5)), ((struct s_1405a6a00_1 *)(v6)), v1);
    } else {
        v7 = 0;
        v8 = (void *)(a2->f0x28_64 + 28);
        do {
            v9 = v5 + (v7 << 3);
            *(uint16_u *)v9 = v7;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)v8;
            v7 = v7 + 1;
            v8 = ((char *)(v8)) + 80;
        } while (v1 != v7);
        v6 = v5 + v4;
        sub_14093c440(((struct s_14093c440_0 *)(v5)), ((struct s_1405a6a00_1 *)(v6)), v1);
        v10 = 0;
        do {
            v11 = v10 + 1;
            *(uint32_u *)a4 = *(uint32_u *)(v5 + (v10 << 3) + 4);
            a4 = ((char *)(a4)) + 8;
            v10 = v11;
        } while (v10 != v1);
        v12 = 0;
        do {
            *(uint32_u *)(((char *)(a4)) + v12 + 8) = *(uint32_u *)(v5 + v12 + 4);
            v12 = v12 + 8;
        } while (v4 != v12);
        v13 = 0;
        do {
            v14 = v13 << 3;
            *(uint32_u *)(((char *)(a4)) + v12 + v14 + 16) = *(uint32_u *)(v5 + v14 + 4);
            v13 = v13 + 1;
        } while (v1 != v13);
        v15 = 0;
        do {
            *(uint32_u *)(v5 + (v15 << 3) + 4) = v15;
            v15 = v15 + 1;
        } while (v1 != v15);
    }
    v16 = v5 - 32;
    *(uint64_u *)&local_60[24] = v1;
    sub_14093bee0(((struct s_14093bee0_0 *)(v5)), ((void *)(v6)), v1);
    v17 = this->f0x30_16;
    if (v17 == 0) {
        return *(uint64_u *)&local_88[8];
    }
    v18 = *(uint64_u *)&local_60[24];
    v19 = (v18 << 1) + 2;
    *(uint32_u *)&local_60[4] = v19;
    *(uint32_u *)&local_60[12] = v18 + 1;
    *(uint32_u *)&local_60[8] = v19;
    v20 = v17;
    for (;;) {
        v21 = (void *)this->f0x28_64;
        v22 = v20 - 1;
        v23 = ((char *)(v21)) + v22 * 48;
        v24 = *(uint32_u *)v23;
        if (v24 == -1) {
            v25 = *(uint8_t *)(((char *)(v23)) + 44);
            v26 = ((char *)(v23)) + 40;
            v27 = *(uint32_u *)v26;
            if ((v25 & 1) != 0) {
                if (v27 != -1730054900 && v27 != 2058002272 && v27 != -141448865) goto continue_b14;
                v28 = ((char *)(v23)) + 8;
                v29 = *(uint64_u *)v28;
                sub_1440a76f0(a2, ((void *)(*(int8_t *)(((char *)(v23)) + 23) < 0 ? (uint64_t)v28 : (v29 == 0 ? (uint64_t)&g_14678d1bb : v29))), ((void *)(*(uint64_u *)&local_88[24])), local_60);
                v30 = *(uint32_u *)local_60;
                *(uint64_u *)&local_88[16] = v30;
                if (v30 == 0) goto continue_b14;
                v31 = 0;
                do {
                    v32 = *(uint16_u *)(*(uint64_u *)&local_88[24] + (v31 << 1));
                    v33 = a2->f0x28_64 + ((uint32_t)((uint64_t)v32 * 5) << 4);
                    v34 = *(uint16_u *)(v33 + 78);
                    *(uint32_u *)(v5 - 40) = *(uint32_u *)(v33 + 64);
                    v35 = *(ptr_u *)&local_60[16];
                    *(uint16_u *)v16 = v34;
                    v36 = *(uint64_u *)&local_60[24];
                    *(ptr_u *)(v5 - 16) = v23;
                    *(ptr_u *)(v5 - 24) = a2;
                    *(uint32_u *)(v5 - 48) = v32;
                    sub_14093c9d0(this, v36, v35, ((void *)(v5)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                    v31 = v31 + 1;
                } while (*(uint64_u *)&local_88[16] != v31);
            } else {
                if (v27 < 0) {
                    if (v27 != -1730054900 && v27 != -141448865) goto continue_b14;
                } else {
                    if (v27 == 0) {
                        v37 = *(uint64_u *)&local_60[24];
                        v38 = (v37 << 1) + 2;
                        if ((v25 & 4) == 0) {
                            if (v37 == 0) goto continue_b14;
                            v39 = (void *)(a2->f0x28_64 + 64);
                            v40 = 0;
                            do {
                                v41 = *(uint32_u *)v39;
                                v42 = *(ptr_u *)&local_60[16];
                                if (((uint8_t)v41 & 0x70) != 0) {
                                    *(uint32_u *)(((char *)(v42)) + ((uint64_t)*(uint32_u *)(v5 + (v40 << 3) + 4) << 3) + 4) = v22;
                                }
                                v43 = *(uint64_u *)&local_60[24];
                                if (((uint8_t)v41 & 7) != 0) {
                                    *(uint32_u *)(((char *)(v42)) + ((uint64_t)(*(uint32_u *)(v5 + (v40 << 3) + 4) + *(uint32_u *)&local_60[12]) << 3) + 4) = v22;
                                }
                                if ((v41 & 0x700) != 0) {
                                    *(uint32_u *)(((char *)(v42)) + ((uint64_t)(*(uint32_u *)(v5 + (v40 << 3) + 4) + v38) << 3) + 4) = v22;
                                }
                                v40 = v40 + 1;
                                v39 = ((char *)(v39)) + 80;
                            } while (v43 != v40);
                            goto continue_b14;
                        }
                        if ((uint32_t)v37 == 0) goto continue_b14;
                        v44 = (void *)a2->f0x28_64;
                        if (v44 == NULL) goto continue_b14;
                        v45 = ((struct s_140037790_32 *)(((char *)(v44)) + 64));
                        v46 = 0;
                        for (;;) {
                            if ((int16_t)v45->f0x6_16 >= 0) {
                                v47 = v45->f0x0_32;
                                if (((uint8_t)v47 & 0x70) != 0) {
                                    *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)*(uint32_u *)(v5 + (v46 << 3) + 4) << 3) + 4) = v22;
                                }
                                if (((uint8_t)v47 & 7) != 0) {
                                    *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)(*(uint32_u *)(v5 + (v46 << 3) + 4) + *(uint32_u *)&local_60[12]) << 3) + 4) = v22;
                                }
                                if ((v47 & 0x700) != 0) {
                                    *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)(*(uint32_u *)(v5 + (v46 << 3) + 4) + v38) << 3) + 4) = v22;
                                }
                            }
                            v46 = v46 + 1;
                            if (*(uint64_u *)&local_60[24] == v46) goto continue_b14;
                            v45 = ((struct s_140037790_32 *)(((char *)((void *)v45)) + 80));
                        }
                    }
                    if (v27 != 2058002272) goto continue_b14;
                }
                if ((v25 & 4) != 0) {
                    if (*(uint32_u *)&local_60[24] == 0) goto continue_b14;
                    v48 = (void *)a2->f0x28_64;
                    if (v48 == NULL) goto continue_b14;
                    v49 = ((struct s_145424dd0_33 *)(((char *)(v48)) + 64));
                    v50 = 0;
                    do {
                        if ((int16_t)v49->f0x6_16 < 0) goto continue_1454253c4;
                        v51 = *(uint32_u *)v26;
                        if (v51 == 0x98e1750c) {
                            if ((v49->f0x0_8 & 7) == 0) goto continue_1454253c4;
                            v52 = *(uint32_u *)(v5 + (v50 << 3) + 4) + *(uint32_u *)&local_60[12];
                        } else if (v51 == 0x7aaa9f60) {
                            if ((v49->f0x1_8 & 7) == 0) goto continue_1454253c4;
                            v52 = *(uint32_u *)(v5 + (v50 << 3) + 4) + *(uint32_u *)&local_60[8];
                        } else {
                            if (v51 != 0xf791a95f || (v49->f0x0_8 & 0x70) == 0) goto continue_1454253c4;
                            v52 = *(uint32_u *)(v5 + (v50 << 3) + 4);
                        }
                        *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)v52 << 3) + 4) = v22;
                    continue_1454253c4:
                        v50 = v50 + 1;
                        v49 = ((struct s_145424dd0_33 *)(((char *)((void *)v49)) + 80));
                    } while (*(uint64_u *)&local_60[24] != v50);
                } else {
                    if (*(uint64_u *)&local_60[24] == 0) goto continue_b14;
                    v53 = (void *)(a2->f0x28_64 + 64);
                    v54 = 0;
                    do {
                        v55 = *(uint32_u *)v26;
                        if (v55 == 0x98e1750c) {
                            if ((*(uint8_t *)v53 & 7) == 0) goto continue_145425151;
                            v56 = *(uint32_u *)(v5 + (v54 << 3) + 4) + *(uint32_u *)&local_60[12];
                        } else if (v55 == 0x7aaa9f60) {
                            if ((*(uint8_t *)(((char *)(v53)) + 1) & 7) == 0) goto continue_145425151;
                            v56 = *(uint32_u *)(v5 + (v54 << 3) + 4) + *(uint32_u *)&local_60[4];
                        } else {
                            if (v55 != 0xf791a95f || (*(uint8_t *)v53 & 0x70) == 0) goto continue_145425151;
                            v56 = *(uint32_u *)(v5 + (v54 << 3) + 4);
                        }
                        *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)v56 << 3) + 4) = v22;
                    continue_145425151:
                        v54 = v54 + 1;
                        v53 = ((char *)(v53)) + 80;
                    } while (*(uint64_u *)&local_60[24] != v54);
                }
            }
        } else {
            v57 = *(uint32_u *)(((char *)(v23)) + 40);
            if (v57 != 0x98e1750c && v57 != 0xf791a95f) {
                if (v57 == 0) {
                    if (v24 == 0) goto continue_b14;
                    v58 = sub_140047dc0(a2, v24, &local_68);
                    v59 = (void *)a2->f0x28_64;
                    if (((v59 != NULL) & (uint8_t)v58) != 1) goto continue_b14;
                    v60 = ((char *)(v59)) + (int64_t)(int32_t)local_68 * 80;
                    v61 = *(uint32_u *)(((char *)(v60)) + 64);
                    v62 = *(ptr_u *)&local_60[16];
                    *(uint32_u *)v16 = *(uint16_u *)(((char *)(v60)) + 72);
                    v63 = *(uint64_u *)&local_60[24];
                    *(ptr_u *)(v5 - 16) = v23;
                    *(uint32_u *)(v5 - 24) = v61;
                    sub_1447a9500(v21, v63, v62, ((void *)(v5)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    goto continue_b14;
                }
                if (v57 != 0x7aaa9f60) goto continue_b14;
            }
            v64 = sub_140047dc0(a2, v24, &local_64);
            v65 = (void *)a2->f0x28_64;
            if ((uint8_t)v64 != 0) {
                v66 = v65 != NULL;
            } else {
                v66 = 0;
            }
            if (v66 != 0) {
                v67 = ((char *)(v65)) + (int64_t)(int32_t)local_64 * 80;
                v68 = *(uint16_u *)(((char *)(v67)) + 72);
                v69 = *(uint16_u *)(((char *)(v67)) + 78);
                *(uint32_u *)(v5 - 40) = *(uint32_u *)(((char *)(v67)) + 64);
                v70 = *(ptr_u *)&local_60[16];
                *(uint32_u *)(v5 - 48) = v68;
                v71 = *(uint64_u *)&local_60[24];
                *(ptr_u *)(v5 - 16) = v23;
                *(ptr_u *)(v5 - 24) = a2;
                *(uint16_u *)v16 = v69;
                sub_14093c9d0(this, v71, v70, ((void *)(v5)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            }
        }
    continue_b14:
        if (v20 < 2) {
            break;
        } else {
            v20 = v22;
        }
    }
    return *(uint64_u *)&local_88[8];
}

int32_t class_14667a2e0::vf9(struct s_140052c00_37 *a2, uint64_t a3, void *a4)
{
    void *v1, *v4, *v11, *v12, *v14, *v22, *v24, *v25;
    uint32_t v2, v3, v16, v17, v18, v19, v26, v28;
    uint64_t v5, v9, v13, v21, v23, v27;
    struct s_1454253e0_33 *v6;
    uint128_t v7, v8, v10, v20;
    struct s_1454253e0_32 *v15;
    uint8_t local_d8[52];
    uint8_t local_a4[60];

    v1 = (void *)(uint64_t)this->vt;
    v2 = a2->f0x30_32;
    *(ptr_u *)&local_a4[4] = a2;
    v3 = (uint32_t)((struct class_14667a2e0_vtbl *)v1)->vf6(this);
    *(uint32_u *)a4 = v3;
    v4 = (void *)(((uint64_t)a4 + ((uint64_t)v3 << 3) + 19) & 0xfffffffffffffff0);
    if (v3 == 0) {
        return (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
    }
    if (v2 == 0) {
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1454253e0_33 *)(*(ptr_u *)&local_a4[4]));
            v7 = v_add32x4(v_zext16to32x4(v6->f0x3c_64), u128(0x300000003, 0x300000003)) & u128(0x1fffc0001fffc, 0x1fffc0001fffc);
            v8 = v_add32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = (uint32_t)v_add32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) + (uint64_t)(((uint32_t)v6->f0x44_16 + 3) & 0xfffffffc);
            v10 = this->vt->vf7(this, (uint32_t)v5);
            v11 = ((char *)(v4)) + (v9 << 2);
            v12 = ((char *)(a4)) + (v5 << 3);
            *(uint32_u *)(((char *)(v12)) + 4) = v10;
            *(uint32_u *)(((char *)(v12)) + 8) = (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
            v5 = v5 + 1;
            if (v3 == v5) {
                return (uint32_t)(((uint64_t)v11 - (uint64_t)a4) >> 2);
            }
            v4 = v11;
        }
    }
    *(ptr_u *)&local_a4[52] = a4;
    *(uint64_u *)&local_a4[44] = v3;
    v13 = 0;
    v14 = a4;
    do {
        v15 = ((struct s_1454253e0_32 *)(*(ptr_u *)&local_a4[4]));
        *(uint32_u *)&local_a4[12] = 0;
        v16 = ((uint32_t)v15->f0x3c_16 + 3) & 0xfffffffc;
        *(uint32_u *)&local_a4[16] = v16;
        v17 = (((uint32_t)v15->f0x3e_16 + 3) & 0xfffffffc) + v16;
        *(uint32_u *)&local_a4[20] = v17;
        v18 = (((uint32_t)v15->f0x40_16 + 3) & 0xfffffffc) + v17;
        *(uint32_u *)&local_a4[24] = v18;
        v19 = (((uint32_t)v15->f0x42_16 + 3) & 0xfffffffc) + v18;
        *(uint32_u *)&local_a4[28] = v19;
        *(uint32_u *)&local_a4[32] = (((uint32_t)v15->f0x44_16 + 3) & 0xfffffffc) + v19;
        v20 = this->vt->vf7(this, (uint32_t)v13);
        v21 = v13 << 3;
        v22 = ((char *)(v14)) + v21;
        *(uint32_u *)(((char *)(v22)) + 4) = v20;
        *(uint32_u *)(((char *)(v22)) + 8) = (uint32_t)(((uint64_t)v4 - (uint64_t)v14) >> 2);
        v23 = 0;
        do {
            v24 = *(ptr_u *)*(uint64_u *)&local_a4[4];
            *(uint32_u *)local_a4 = *(uint32_u *)(((char *)(a4)) + 4 + v21);
            v25 = ((char *)(v24)) + v23;
            if ((uint8_t)this->vt->vf5(this, *(uint32_u *)(((char *)(v25)) + 4), *(uint32_u *)v25, a3, local_a4)   == 0) {
                v26 = 0;
            } else {
                v26 = *(uint32_u *)local_a4;
            }
            v23 = v23 + 12;
            v27 = (uint64_t)local_d8 + ((uint64_t)*(uint8_t *)(((char *)(v25)) + 8) << 2) + 64;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)v28 << 2)) = v26;
            *(uint32_u *)v27 = v28 + 1;
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v23);
        v14 = *(ptr_u *)&local_a4[52];
        v13 = v13 + 1;
        v4 = ((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_a4[32] << 2);
    } while (v13 != *(uint64_u *)&local_a4[44]);
    a4 = v14;
    return (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
}
