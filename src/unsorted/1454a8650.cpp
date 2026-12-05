#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a8650.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042aa70.h"
#include "unsorted/14042ab80.h"
#include "unsorted/140591410.h"
#include "unsorted/1405e9850.h"
#include "unsorted/140c7e740.h"
#include "unsorted/140c7e7f0.h"
#include "unsorted/140c7e810.h"
#include "unsorted/140c7e840.h"
#include "unsorted/140c7e870.h"
#include "unsorted/1416f8130.h"
#include "unsorted/143136140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14524c030.h"
#include "unsorted/1452680b0.h"
#include "unsorted/1456fa2c0.h"

void class_1463cd830::vf1()
{
    int32_t v1, v29, v33, v71;
    struct s_1454a8650_32 *v2;
    uint32_t v3, v4, v6, v16, v18, v21, v25, v26, v27, v35, v37, v38, v39, v42, v44, v47, v48, v51, v52,
        v53, v54, v55, v56, v59, v60, v63, v64, v65, v66, v67, v68, v74, v76, v78, v79, v85, v88, v89,
        v91, v92, v97, v99, v101, v103, v105, v112, v114, v118, v120, v121, v122, v125, v126, v127, v128,
        v130, v132, v133, v134, v138;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v22, v31, v40, v70, v80, v82, v83,
        v87, v90, v93, v94, v100, v106, v136, v140, v143;
    void *v17, *v23, *v30, *v36, *v45, *v49, *v57, *v61, *v72, *v75, *v84, *v86, *v95, *v104, *v119, *v123,
        *v131, *v137, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155,
        *v156, *v157, *v158, *v159;
    uint128_t v24, v46, v50, v58, v62, v124;
    struct s_1454a8650_33 *v28, *v81;
    struct s_1454a8650_37 *v32;
    struct s_1454a8650_38 *v34, *v69;
    struct s_1454a8650_39 *v41;
    struct s_1454a8650_41 *v43;
    int64_t v73;
    bool v77, v113, v116;
    struct s_1454a8650_34 *v96;
    struct s_140c7e870_0 *v98;
    struct s_1454a8650_35 *v102, *v111, *v115, *v129, *v142;
    struct class_146536f90 *v107, *v108, *v109, *v110;
    uint8_t v117;
    struct s_1454a8650_36 *v135, *v141;
    struct s_1454a8650_49 *v139;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint32_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[24];
    uint128_t local_158;

    sub_140591ea0(this);
    v1 = *(uint32_u *)(this->f0x8_64 + 332);
    if (v1 >= 1) {
        this->f0x450_f32 = (float)v1;
    }
    this->sub_140c7e7f0(1);
    v2 = (struct s_1454a8650_32 *)this->f0x8_64;
    v3 = v2->f0x8c_32 + (uint64_t)v2->f0x134_32 + 5;
    *(ptr_u *)&local_1a0[8] = ((char *)((void *)this)) + 1232;
    if (this->f0x4d0_32 * 1392 / 100 < v3) {
        sub_140c7f870(((struct s_1400056a0_0 *)(*(uint64_u *)&local_1a0[8])), v3);
        v2 = (struct s_1454a8650_32 *)this->f0x8_64;
    }
    *(uint32_u *)&local_1c8[24] = v3;
    local_1d0 = (uint64_t)this;
    *(uint128_t *)local_1c8 = 0;
    v4 = v2->f0x8c_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        if (v4 < 14) {
            v5 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v4 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v5 = (((v12 >> 32) | v12) + 1) >> 4;
        }
        v13 = (uint64_t)(uint32_t)v5 * 272;
        v14 = sub_144d9c140(16, v13);
        *(uint64_u *)&local_1c8[8] = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_1c8 = v5;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v14 + v15))) + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v13 != v15);
        v16 = v2->f0x8c_32;
        if (v16 == 0) {
            v6 = 0;
        } else {
            v17 = (void *)v2->f0x90_64;
            v18 = v16;
            do {
                v19 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b13;
                    v20 = (uint64_t)v17 + 16 + (v19 << 4);
                    v21 = *(uint32_u *)v20;
                    v22 = (v21 >> 7) & (uint32_t)(v5 + 0x1ffffff);
                    for (;;) {
                        v23 = (void *)(v14 + v22 * 272);
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                        if (v25 != 0) break;
                        v22 = ((uint32_t)v22 + 1) & (uint32_t)(v5 - 1);
                    }
                    v26 = ctz32(v25);
                    *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v21 & 0x7f;
                    *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v20;
                    v18 = v18 - 1;
                continue_b13:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v17 = ((char *)(v17)) + 272;
            } while (v18 != 0);
            v6 = v2->f0x8c_32;
        }
    }
    *(uint32_u *)&local_1c8[4] = v6;
    v27 = *(uint32_u *)&local_1c8[24];
    if ((uint32_t)v5 * 1392 / 100 < v27) {
        sub_140c7f2b0(((struct s_140003fc0_0 *)(local_1c8)), v27);
    }
    v28 = (struct s_1454a8650_33 *)local_1d0;
    v29 = v28->f0xb08_32;
    if (v29 > 0) {
        v30 = (void *)v28->f0xb00_64;
        v31 = 0;
        for (;;) {
            v32 = ((struct s_1454a8650_37 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3))));
            if (v32 != NULL) {
                v33 = v29;
                for (;;) {
                    v34 = (struct s_1454a8650_38 *)v32->f0x8_64;
                    if (v34 != NULL) {
                        v35 = v34->f0x88_32;
                        v36 = (void *)v34->f0x90_64;
                        v37 = v35 << 4;
                        if (v37 == 0) {
                            v38 = 0;
                        } else {
                            v38 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
                                v39 = v38 + 1;
                                if (v37 == v39) {
                                    v38 = v37;
                                    break;
                                }
                                v38 = v39;
                            }
                        }
                        v40 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                        if (v40 != (uint64_t)(v35 & 0xfffffff) * 272) {
                            v41 = ((struct s_140057970_32 *)(((char *)(v36)) + (v40 + 16)));
                            do {
                                v42 = v41->f0x0_32;
                                v43 = ((struct s_1454a8650_41 *)(*(ptr_u *)(local_1d0 + 8)));
                                v44 = v43->f0x130_32;
                                if (v44 != 0) {
                                    v45 = (void *)v43->f0x138_64;
                                    v46 = (uint8_t)v42 & 0x7f;
                                    v47 = v42 >> 7;
                                    for (;;) {
                                        v48 = (v44 - 1) & v47;
                                        v49 = ((char *)(v45)) + (uint64_t)v48 * 144;
                                        v50 = *(uint128_t *)v49;
                                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v51 != 0) {
                                            v52 = (uint16_t)v51;
                                            do {
                                                v53 = ctz32(v52);
                                                if (*(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 3) + 16) != v42) goto continue_1454a906c;
                                                v54 = (v48 << 4) | v53;
                                                if (v54 == -1 || *(uint32_u *)(((char *)(v45)) + (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 20) == v32->f0x10_32) goto break_b154;
                                                goto L_b147;
                                            continue_1454a906c:
                                                v55 = (v52 - 1) & v52;
                                                v52 = v55;
                                            } while (v52 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                        v47 = v48 + 1;
                                    }
                                }
                            break_b154:
                                v56 = *(uint32_u *)local_1c8;
                                if (v56 != 0) {
                                    v57 = *(ptr_u *)&local_1c8[8];
                                    v58 = (uint8_t)v42 & 0x7f;
                                    v59 = v42 >> 7;
                                    for (;;) {
                                        v60 = v59 & (v56 - 1);
                                        v61 = ((char *)(v57)) + (uint64_t)v60 * 272;
                                        v62 = *(uint128_t *)v61;
                                        v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v63 != 0) {
                                            v64 = (uint16_t)v63;
                                            do {
                                                v65 = ctz32(v64);
                                                if (*(uint32_u *)(((char *)(v61)) + 16 + (v65 << 4)) != v42) goto continue_1454a907c;
                                                v66 = (v60 << 4) | v65;
                                                if (v66 == -1) goto break_b180;
                                                if (v42 == 0xfea777ae) goto L_b147;
                                                *(uint64_u *)(((char *)(v57)) + (uint64_t)(v66 >> 4) * 272 + ((v65 & 0xf) << 4) + 24) = v41->f0x8_64;
                                                goto L_b147;
                                            continue_1454a907c:
                                                v67 = (v64 - 1) & v64;
                                                v64 = v67;
                                            } while (v64 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                                        v59 = v60 + 1;
                                    }
                                }
                            break_b180:
                                local_1a8 = v42;
                                *(uint64_u *)local_1a0 = v41->f0x8_64;
                                sub_140c7fa20(((struct s_140003fc0_0 *)(local_1c8)), ((struct s_1400155c0_1 *)(local_188)), &local_1a8, local_1a0);
                            L_b147:
                                if (v38 == v37) {
                                    v68 = v37;
                                    goto continue_b152;
                                }
                                v68 = v38 + 1;
                                for (;;) {
                                    if (v68 >= v37) {
                                        if (v68 == v37) {
                                            v68 = v37;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
                                    v68 = v68 + 1;
                                }
                            continue_b152:
                                v69 = (struct s_1454a8650_38 *)v32->f0x8_64;
                                v70 = ((v68 & 0xf) << 4) + ((uint64_t)(v68 >> 4) * 272 + (uint64_t)v36);
                                v41 = (struct s_1454a8650_39 *)(v70 + 16);
                                v38 = v68;
                            } while (v70 != (uint64_t)(v69->f0x88_32 & 0xfffffff) * 272 + v69->f0x90_64);
                            v33 = *(uint32_u *)(local_1d0 + 2824);
                        }
                    }
                    v32 = (struct s_1454a8650_37 *)v32->f0x20_64;
                    if (v32 != NULL) {
                        v28 = (struct s_1454a8650_33 *)local_1d0;
                    } else {
                        v28 = (struct s_1454a8650_33 *)local_1d0;
                        v71 = v31 + 1;
                        if (v71 < v33) {
                            v72 = (void *)v28->f0xb00_64;
                            v73 = (int64_t)v71 + 1;
                            for (;;) {
                                v32 = ((struct s_1454a8650_37 *)(*(ptr_u *)(((char *)(v72)) + (v73 << 3) - 8)));
                                if (v32 != NULL) break;
                                if (v73 < v33) {
                                    v73 = v73 + 1;
                                } else {
                                    break;
                                }
                            }
                            v31 = v73 - 1;
                        }
                    }
                    if (v32 == NULL) goto break_b25;
                }
            }
            v31 = v31 + 1;
            if ((uint32_t)v29 == v31) break;
        }
    }
break_b25:
    v28->f0x720_8 = 1;
    v74 = *(uint32_u *)local_1c8;
    v75 = *(ptr_u *)&local_1c8[8];
    v76 = v74 << 4;
    v77 = v76 == 0;
    if (v77) {
        v78 = 0;
    } else {
        v78 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v78 >> 4) * 272 + (v78 & 0xf)))) break;
            v79 = v78 + 1;
            if (v76 == v79) {
                v78 = v76;
                break;
            }
            v78 = v79;
        }
    }
    v80 = (uint64_t)(v74 & 0xfffffff) * 272;
    v81 = (struct s_1454a8650_33 *)((uint64_t)(v78 >> 4) * 272 + (uint8_t)(v78 << 4));
    if ((uint64_t)v81 == v80) {
        v82 = v74;
    } else {
        v83 = v80 + 16;
        v84 = ((char *)((void *)v81)) + 16;
        v85 = 0;
        do {
            v86 = *(ptr_u *)(((char *)(v75)) + (uint64_t)v84 + 8);
            v87 = VCALL(v86, 4)(v86, v81);
            if (v78 == v76) {
                v88 = v76;
                goto continue_b35;
            }
            v88 = v78 + 1;
            for (;;) {
                if (v88 >= v76) {
                    if (v88 == v76) {
                        v88 = v76;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v88 >> 4) * 272 + (v88 & 0xf)))) break;
                v88 = v88 + 1;
            }
        continue_b35:
            v89 = v85 + (uint32_t)v87;
            v81 = (struct s_1454a8650_33 *)(uint64_t)(uint8_t)(v88 << 4);
            v84 = ((char *)((void *)v81)) + (uint64_t)(v88 >> 4) * 272 + 16;
            v78 = v88;
            v85 = v89;
        } while ((uint64_t)v84 != v83);
        v28 = (struct s_1454a8650_33 *)local_1d0;
        if (v89 == 0) {
            v82 = v74;
        } else {
            v28->f0x718_64 = v89;
            v90 = sub_144d9c140(8, v89);
            v28->f0x710_64 = v90;
            local_190 = v90;
            *(uint64_u *)&local_1c8[24] = v74;
            if (v77) {
                v91 = 0;
            } else {
                v91 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v91 >> 4) * 272 + (v91 & 0xf)))) break;
                    v92 = v91 + 1;
                    if (v76 == v92) {
                        v91 = v76;
                        break;
                    }
                    v91 = v92;
                }
            }
            v93 = (uint64_t)(v91 >> 4) * 272 + (uint8_t)(v91 << 4) + 16;
            while (v93 != v83) {
                v94 = (uint64_t)v75 + v93;
                v95 = *(ptr_u *)(v94 + 8);
                v96 = (struct s_1454a8650_34 *)VCALL(v95, 3)(v95, &local_190);
                v97 = *(uint32_u *)v94;
                v98 = ((struct s_1400056a0_0 *)(*(ptr_u *)&local_1a0[8]));
                local_1a8 = v97;
                *(ptr_u *)local_1a0 = v96;
                sub_140c7e870(v98, ((struct s_1400155c0_1 *)(local_188)), &local_1a8);
                if (*(uint8_t *)local_178 == 1) {
                    v99 = *(uint32_u *)&local_188[12];
                    v100 = ((v99 & 0xf) << 4) + ((uint64_t)(v99 >> 4) * 272 + *(uint64_u *)local_188);
                    *(uint32_u *)(v100 + 16) = v97;
                    *(ptr_u *)(v100 + 24) = v96;
                }
                sub_140c7e740(((struct class_1466854c0 *)(v96)), ((void *)(local_1d0)));
                v96->f0x84_32 = v97;
                if (v91 == v76) {
                    v101 = v76;
                    goto continue_b51;
                }
                v101 = v91 + 1;
                for (;;) {
                    if (v101 >= v76) {
                        if (v101 == v76) {
                            v101 = v76;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v101 >> 4) * 272 + (v101 & 0xf)))) break;
                    v101 = v101 + 1;
                }
            continue_b51:
                v93 = (uint64_t)(v101 >> 4) * 272 + (uint8_t)(v101 << 4) + 16;
                v91 = v101;
            }
            v28 = (struct s_1454a8650_33 *)local_1d0;
            v82 = *(uint64_u *)&local_1c8[24];
        }
    }
    v28->f0x758_64 = (uint64_t)v28;
    v102 = (struct s_1454a8650_35 *)v28->f0x8_64;
    v103 = v102->f0xc4_32;
    if (v103 != 0) {
        v104 = ((char *)((void *)v28)) + 1832;
        v105 = ((uint32_t)(((uint64_t)v103 << 3) + 15) & 0xfffffff0) + (uint32_t)sub_1405e99c0(((struct s_140187c20_33 *)(((char *)((void *)v102)) + 184)));
        *(uint32_u *)(local_1d0 + 1920) = v105;
        v106 = sub_144d9c140(8, v105);
        *(uint64_u *)(local_1d0 + 1912) = v106;
        *(ptr_u *)&local_178[16] = &local_158;
        *(uint64_u *)local_178 = 1;
        local_158 = u128(0x8080808080808080, 0x8080808080808080);
        *(uint64_u *)local_188 = v106;
        sub_14042ab80(((struct class_1463cda20 *)(v104)), *(uint16_u *)(*(uint64_u *)(local_1d0 + 8) + 196), local_188);
        sub_14042aa70(((struct class_1463cda20 *)(v104)), ((struct s_14004cb50_0 *)(*(uint64_u *)(local_1d0 + 8) + 184)), local_188);
        v28 = (struct s_1454a8650_33 *)local_1d0;
        sub_1452680b0(((struct s_1400056a0_0 *)(local_178)));
    }
    if (v28->f0xe70_64 == 0) {
        if ((uint8_t)((struct class_1463cd830 *)(v28))->sub_140c7e810() != 0) {
            v107 = (struct class_146536f90 *)sub_144f97130(592);
            if (v107 == NULL) {
                v108 = NULL;
                v28->f0xe70_64 = (uint64_t)v108;
            } else {
                ((struct class_146536f90 *)(v107))->ctor(v28);
                v28->f0xe70_64 = (uint64_t)v107;
            }
        } else if ((uint8_t)((struct class_1463cd830 *)(v28))->sub_140c7e840() != 0) {
            v109 = (struct class_146536f90 *)sub_144f97130(96);
            if (v109 == NULL) {
                v110 = NULL;
                v28->f0xe70_64 = (uint64_t)v110;
            } else {
                ((struct class_146536fc0 *)((struct class_146536fc0 *)v109))->ctor(v28);
                v28->f0xe70_64 = (uint64_t)v109;
            }
        }
    }
    v111 = (struct s_1454a8650_35 *)v28->f0x8_64;
    if (v111 == NULL || (v111->f0x15a_8 & 8) == 0) {
        v112 = *(uint32_u *)&g_148002ef4;
        v28->f0xe48_32 = v112;
        v28->f0xe44_32 = v112;
        v28->f0x497_8 = v28->f0x497_8 & 0xbf;
    }
    v113 = (uint8_t)sub_14524c030(v28->f0x48_32) == 0;
    if (v113) {
        sub_140c7eb30(((struct s_140c7eb30_0 *)(v28)), 0);
    } else {
        sub_140c7eb30(((struct s_140c7eb30_0 *)(v28)), 1);
        v28->f0x4b_8 = v28->f0x4b_8 | 0x60;
    }
    v114 = v28->f0x9a8_32;
    v115 = (struct s_1454a8650_35 *)v28->f0x8_64;
    v116 = v114 != 0;
    if (v116) {
        v117 = 1;
    } else {
        v118 = v115->f0xa8_32;
        if (v118 == 0) {
            v117 = 0;
        } else {
            v119 = (void *)v115->f0xb0_64;
            v120 = v118 - 1;
            v121 = 0x1fe70fc;
            for (;;) {
                v122 = v121 & v120;
                v123 = ((char *)(v119)) + (uint64_t)v122 * 272;
                v124 = *(uint128_t *)v123;
                v125 = movemask8x16(v_eq8x16(v124, u128(0x6565656565656565, 0x6565656565656565)));
                if (v125 != 0) {
                    v126 = (uint16_t)v125;
                    do {
                        v127 = ctz32(v126);
                        if (*(uint32_u *)(((char *)(v123)) + 16 + (v127 << 4)) == 0xff387e65) {
                            v117 = (v127 | (v122 << 4)) != -1;
                            goto L_b74;
                        }
                        v128 = (v126 - 1) & v126;
                        v126 = v128;
                    } while (v126 != 0);
                }
                if (movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0)) != 0) break;
                v121 = v122 + 1;
            }
            v117 = 0;
        }
    }
L_b74:
    if (v116 || v115->f0xf4_32 == 0 || v115->f0x104_32 == 0) {
        if (v117 == 0) {
            ((struct class_1463cd830 *)(v28))->sub_143136860(local_188);
            v129 = (struct s_1454a8650_35 *)v28->f0x8_64;
            v130 = v129->f0x98_32;
            v131 = (void *)v129->f0xa0_64;
            v132 = v130 << 4;
            if (v132 == 0) {
                v133 = 0;
            } else {
                v133 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v131)) + (uint64_t)(v133 >> 4) * 272 + (v133 & 0xf)))) break;
                    v134 = v133 + 1;
                    if (v132 == v134) {
                        v133 = v132;
                        break;
                    }
                    v133 = v134;
                }
            }
            v135 = ((struct class_1463cdad0 *)(*(ptr_u *)local_188));
            v136 = (uint64_t)(v133 >> 4) * 272 + (uint8_t)(v133 << 4);
            if (v136 != (uint64_t)(v130 & 0xfffffff) * 272) {
                v137 = ((char *)(v131)) + (v136 + 16);
                do {
                    sub_1431368f0(v135, *(uint32_u *)v137);
                    if (v133 == v132) {
                        v138 = v132;
                        goto continue_b203;
                    }
                    v138 = v133 + 1;
                    for (;;) {
                        if (v138 >= v132) {
                            if (v138 == v132) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v131)) + (uint64_t)(v138 >> 4) * 272 + (v138 & 0xf)))) goto continue_b203;
                        v138 = v138 + 1;
                    }
                    v138 = v132;
                continue_b203:
                    v139 = ((struct s_140245e50_0 *)(*(ptr_u *)(local_1d0 + 8)));
                    v140 = ((v138 & 0xf) << 4) + ((uint64_t)(v138 >> 4) * 272 + (uint64_t)v131);
                    v137 = (void *)(v140 + 16);
                    v133 = v138;
                } while (v140 != (uint64_t)(v139->f0x98_32 & 0xfffffff) * 272 + v139->f0xa0_64);
            }
            v135->f0x68_32 = v135->f0x68_32 | 0x800081;
            v28 = (struct s_1454a8650_33 *)local_1d0;
            v28->f0x9a8_32 = v135->f0x20_32;
        } else {
            sub_140c7f440(v28, local_188, v114, 1);
            v141 = ((struct class_1463cdad0 *)(*(ptr_u *)local_188));
            if (v141 != NULL) {
                v142 = (struct s_1454a8650_35 *)v28->f0x8_64;
                if (v142->f0xf4_32 == 0 || v142->f0x104_32 == 0) {
                    v141->f0x68_8 = v141->f0x68_8 | 8;
                    v28->f0x9a8_32 = v141->f0x20_32;
                } else {
                    v28->f0x9a8_32 = v141->f0x20_32;
                }
            }
        }
    }
    if (v113) {
        sub_140245b80(v28);
    }
    if (v82 != 0) {
        v143 = 0;
        do {
            v144 = ((char *)(v75)) + v143;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = ((char *)(v144)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = ((char *)(v144)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = ((char *)(v144)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = ((char *)(v144)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = ((char *)(v144)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = ((char *)(v144)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = ((char *)(v144)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = ((char *)(v144)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v144)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v144)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = ((char *)(v144)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v144)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v144)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = ((char *)(v144)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v144)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v143 = v143 + 272;
        } while (v82 * 272 != v143);
    }
    if (v75 != NULL) {
        sub_144d9c130(((uint64_t)(v75)));
    }
    return;
}
