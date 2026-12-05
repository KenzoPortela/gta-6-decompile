#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e3030.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005420.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140309840.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140551300.h"
#include "unsorted/140558120.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141583e90.h"
#include "unsorted/141741680.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142e32440.h"
#include "unsorted/144892980.h"
#include "unsorted/144c55ce0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/14544ed30.h"

int32_t class_146707560::sub_1416e3030(uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1, v13, v14, v16, v29, v31, v55, v56, v61, v65, v66, v68, v69, v75, v86, v88, v96, v98,
        v114, v120, v122, v128;
    struct s_1416e3030_33 *v2;
    uint32_t v3, v7, v8, v10, v11, v12, v18, v23, v26, v27, v33, v35, v37, v39, v41, v42, v46, v47, v49,
        v50, v51, v53, v58, v60, v62, v63, v64, v70, v72, v73, v81, v83, v84, v90, v92, v99, v101, v102,
        v103, v107, v109, v111, v115, v117, v118, v124, v125, v126, v129, v130, v131, v132, v133, v134,
        v136;
    struct s_1416e3030_34 *v4;
    struct s_1416e3030_35 *v5;
    struct s_1416e3030_32 *v6, *v74;
    void *v9, *v28, *v30, *v40, *v52, *v54, *v85, *v87, *v97, *v104, *v105, *v106, *v112, *v119, *v121;
    struct s_140240750_0 *v15;
    struct s_1416e3030_41 *v17;
    struct s_1416e3030_42 *v19;
    struct s_1416e3030_43 *v20;
    uint8_t v21, v44, v67, v71, v110, v127;
    struct s_1416e3030_44 *v22, *v24;
    struct s_1416e3030_45 *v25;
    struct s_1416e3030_46 *v32;
    struct s_1453588a0_0 *v34, *v91;
    struct s_1416e3030_47 *v36;
    struct s_1416e3030_48 *v38;
    bool v43, v48, v93;
    struct s_1416e3030_49 *v45;
    struct s_1416e3030_50 *v57;
    struct s_1416e3030_51 *v59;
    struct s_1416e3030_36 *v76;
    struct s_140240750_0 *v77;
    int64_t v78;
    struct s_1416e3030_37 *v79;
    struct s_1416e3030_38 *v80;
    struct s_1416e3030_39 *v82;
    struct s_1416e3030_40 *v89;
    struct s_1416e3030_52 *v94;
    uint16_t v95;
    struct s_1416e3030_53 *v100;
    struct s_1416e3030_57 *v108;
    struct s_1416e3030_54 *v113;
    struct s_1416e3030_55 *v116;
    struct s_1416e3030_56 *v123;
    struct s_1416e3030_58 *v135;
    uint8_t local_179;
    uint8_t local_178[4];
    uint32_t local_174;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[32];

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_128);
    if (*(uint32_u *)(this->f0x8_64 + 168) == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1416e3030_33 *)sub_141741680(this);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x9c_32;
            *(ptr_u *)&local_128[16] = v2;
            local_158 = ((uint64_t)(sub_144fbf8e0(v3)));
            v4 = (struct s_1416e3030_34 *)sub_144da10f0(v3);
            if (v4 == NULL) {
                local_160 = 0;
            } else {
                v5 = (struct s_1416e3030_35 *)sub_144f3ea60(((void *)(v4->f0x658_64)), 354, 1);
                if (v5 == NULL) {
                    local_160 = 0;
                } else {
                    local_160 = v5->f0x770_32 == 10 ? (uint64_t)v5 : 0;
                }
            }
            v6 = (struct s_1416e3030_32 *)this->f0x8_64;
            local_179 = a2;
            local_174 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v7 = v6->f0xa8_32;
            if (v7 == 1) {
                v8 = v6->f0xb8_32;
                v9 = (void *)v6->f0xc0_64;
                v10 = v8 << 4;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                        v12 = v11 + 1;
                        if (v10 == v12) {
                            v11 = v10;
                            break;
                        }
                        v11 = v12;
                    }
                }
                *(uint32_u *)local_178 = 0;
                *(uint32_u *)local_170 = 0;
                local_168 = 0;
                v13 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
                if (v13 != (uint64_t)(v8 & 0xfffffff) * 400) {
                    v14 = local_160;
                    v15 = ((struct class_1463cd830 *)(*(ptr_u *)local_128));
                    local_168 = 0;
                    *(uint32_u *)local_170 = 0;
                    *(uint32_u *)local_178 = 0;
                    v16 = v14 + 296;
                    *(ptr_u *)&local_148[24] = v15;
                    *(uint64_u *)&local_128[24] = v16;
                    local_174 = (v16 & 0xffffffffffffff00) | 1;
                    v17 = ((struct s_140242ce0_33 *)(((char *)(v9)) + (v13 + 16)));
                    do {
                        v18 = v17->f0x10_32;
                        if (v18 != 0) {
                            sub_140240750(v15, local_150, v18, 1, 0);
                            v19 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_150));
                            if (v19 != NULL) {
                                if ((uint32_t)VCALL(v19, 6)(v19)   == 4) {
                                    v20 = (struct s_1416e3030_43 *)local_158;
                                    if (v20 == NULL) {
                                        v21 = 0;
                                    } else {
                                        v22 = (struct s_1416e3030_44 *)sub_141583e90(v20->f0x1c_32, ((void *)(v20->f0x20_64)), v17->f0x0_32);
                                        if (v22 == NULL) {
                                            v21 = 1;
                                        } else {
                                            v23 = v22->f0xc0_32;
                                            if (v23 == 0x1ffff) {
                                                v24 = v22;
                                            } else {
                                                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                                v26 = v23 & 0x1ffff;
                                                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                                                if ((~v27 & v25->f0x30_32) != 0) {
                                                    v24 = (struct s_1416e3030_44 *)(uint64_t)v26;
                                                } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                                                    v24 = (struct s_1416e3030_44 *)(uint64_t)v26;
                                                } else {
                                                    v28 = (void *)v25->f0x0_64;
                                                    if (v28 != NULL) {
                                                        v29 = v26 * v25->f0x8_32;
                                                        v30 = ((char *)(v28)) + v29;
                                                        if (local_179 == 0) {
                                                            local_168 = (sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v30)), 4, 0, 0) & 0xffffffffffffff00) | 1;
                                                            v21 = 1;
                                                            goto L_b69;
                                                        }
                                                        local_168 = (v29 & 0xffffffffffffff00) | 1;
                                                        v31 = sub_144c55df0(v19, ((struct s_140664f40_34 *)(v30)), 1);
                                                        sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v30)), 4, (uint32_t)v31, 0);
                                                        if ((uint8_t)v31 == 0) {
                                                            v21 = 1;
                                                            goto L_b69;
                                                        }
                                                        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                        v33 = (uint32_t)((*(uint64_u *)&local_128[16] - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                                                        *(uint32_u *)local_150 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                                                        v34 = (struct s_1453588a0_0 *)this->f0x48_64;
                                                        sub_1453588a0(v34, local_148);
                                                        v35 = *(uint32_u *)v22->f0x10_64;
                                                        *(ptr_u *)local_e8 = local_150;
                                                        *(ptr_u *)&local_e8[8] = (void *)sub_144c55e60;
                                                        *(ptr_u *)&local_e8[16] = (void *)sub_142e32440;
                                                        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                                                        *(uint32_u *)&local_148[8] = v35;
                                                        sub_1453588a0(v34, local_78);
                                                        sub_140242550(local_e8);
                                                        v21 = 1;
                                                        goto L_b69;
                                                    }
                                                    v24 = (struct s_1416e3030_44 *)(uint64_t)v26;
                                                }
                                            }
                                            *(uint32_u *)local_178 = ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v22->f0x18_64 != 0);
                                            v21 = 0;
                                        }
                                    }
                                    if (local_160 != 0) {
                                        v36 = (struct s_1416e3030_47 *)sub_144c55ff0(((struct class_1463c0918 *)(*(uint64_u *)&local_128[24])), v17);
                                        if (v36 == NULL) {
                                            v21 = 1;
                                        } else {
                                            v37 = v36->f0x15c_32;
                                            if (v37 != 0x1ffff) {
                                                v38 = ((struct s_140309840_32 *)(*(ptr_u *)&g_14abbe2e8));
                                                v39 = v37 & 0x1ffff;
                                                v40 = (void *)v38->f0x28_64;
                                                *(ptr_u *)&local_148[16] = v38;
                                                v41 = v38->f0x30_32;
                                                v42 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2));
                                                v43 = (v41 & v42) != v41;
                                                if (v43) {
                                                    v44 = 0;
                                                    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                } else {
                                                    v46 = v37 & 0xfffe0000;
                                                    if ((v42 & 0x7fe0000) != v46) {
                                                        v44 = 0;
                                                        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                    } else {
                                                        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                        v44 = v45->f0x0_64 != 0;
                                                    }
                                                }
                                                if (v44 == 0 && v36->f0x128_64 == 0) {
                                                    v47 = v36->f0x14c_32;
                                                    *(uint32_u *)&local_128[12] = v47 == 0 ? 1 : (uint32_t)v21;
                                                    v48 = v47 != 0;
                                                    v49 = v48 ? 1 : (uint32_t)*(uint8_t *)local_178;
                                                    if (!v48) {
                                                        v21 = *(uint32_u *)&local_128[12];
                                                        *(uint32_u *)local_178 = v49;
                                                        goto L_b69;
                                                    }
                                                    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                }
                                                if (v43) {
                                                    v50 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                    *(uint32_u *)local_178 = v50;
                                                } else if ((v42 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                                                    v51 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                    *(uint32_u *)local_178 = v51;
                                                } else {
                                                    v52 = (void *)v45->f0x0_64;
                                                    if (v52 == NULL) {
                                                        v53 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                        *(uint32_u *)local_178 = v53;
                                                    } else {
                                                        v54 = ((char *)(v52)) + v39 * v45->f0x8_32;
                                                        if (local_179 == 0) {
                                                            v55 = sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v54)), 4, 0, 0);
                                                            v21 = 1;
                                                        } else {
                                                            *(ptr_u *)local_170 = v36;
                                                            v21 = 1;
                                                            v56 = sub_144c55df0(v19, ((struct s_140664f40_34 *)(v54)), 1);
                                                            v55 = sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v54)), 4, (uint32_t)v56, 0);
                                                            if ((uint8_t)v56 != 0) {
                                                                v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                                                                v58 = (uint32_t)((local_160 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                                                                v59 = ((struct s_1401d36d0_35 *)(*(ptr_u *)local_170));
                                                                *(uint32_u *)local_150 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                                                                v60 = v59->f0xc8_32;
                                                                *(ptr_u *)local_108 = local_150;
                                                                *(ptr_u *)&local_108[8] = (void *)sub_144c55f60;
                                                                *(ptr_u *)&local_108[16] = (void *)sub_14236c450;
                                                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                                                *(uint32_u *)&local_150[4] = v60;
                                                                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_80);
                                                                v61 = sub_140242550(local_108);
                                                                v21 = 1;
                                                                *(uint32_u *)local_170 = (v61 & 0xffffffffffffff00) | 1;
                                                                goto L_b69;
                                                            }
                                                        }
                                                        *(uint32_u *)local_170 = (v55 & 0xffffffffffffff00) | 1;
                                                    }
                                                }
                                            } else if (v36->f0x128_64 == 0) {
                                                v62 = v36->f0x14c_32;
                                                v63 = v62 != 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_178;
                                                v21 = v62 == 0 ? 1 : (uint32_t)v21;
                                                *(uint32_u *)local_178 = v63;
                                            } else {
                                                v64 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                *(uint32_u *)local_178 = v64;
                                            }
                                        }
                                    }
                                L_b69:
                                    v65 = ((uint64_t)(sub_144892d90(v19->f0x110_32)));
                                    if (v65 != 0) {
                                        v66 = (v65 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v66 = VCALL(v19, 66)(v19, 0);
                                    }
                                    v67 = v21 | (uint8_t)v66;
                                    if (v67 == 0) {
                                        v68 = sub_14544ed30(1, 2);
                                        v69 = sub_14544ed30((uint32_t)v68, 4);
                                        v70 = this->f0x88_64;
                                        v71 = ((v70 & 0x1000002) == 0) & ((this->f0x80_32 & (uint32_t)v69) != 0);
                                        if ((((v70 & 0x43) == 1) & (((int16_t)v70 < 0) | v71)) == 1 && (int8_t)v19->f0x6c_8 >= 0) {
                                            if ((uint8_t)VCALL(v19, 15)(v19, v71)   == 0) {
                                                v19->f0x420_8 = v19->f0x420_8 | 4;
                                            }
                                        }
                                    }
                                    v72 = local_174;
                                    v15 = ((struct class_1463cd830 *)(*(ptr_u *)&local_148[24]));
                                    local_174 = ((uint64_t)v72 & 0xffffffffffffff00) | ((uint8_t)v72 & v67);
                                }
                            }
                        }
                        if (v11 == v10) {
                            v73 = v10;
                            goto continue_b85;
                        }
                        v73 = v11 + 1;
                        for (;;) {
                            if (v73 >= v10) {
                                if (v73 == v10) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v73 >> 4) * 400 + (v73 & 0xf)))) goto continue_b85;
                            v73 = v73 + 1;
                        }
                        v73 = v10;
                    continue_b85:
                        v74 = (struct s_1416e3030_32 *)this->f0x8_64;
                        v75 = (uint64_t)(v73 >> 4) * 400 + (uint64_t)v9 + (uint64_t)(v73 & 0xf) * 24;
                        v17 = (struct s_1416e3030_41 *)(v75 + 16);
                        v11 = v73;
                    } while (v75 != (uint64_t)(v74->f0xb8_32 & 0xfffffff) * 400 + v74->f0xc0_64);
                }
            } else {
                *(uint32_u *)local_178 = 0;
                *(uint32_u *)local_170 = 0;
                local_168 = 0;
                if (v7 == 2) {
                    v76 = (struct s_1416e3030_36 *)local_158;
                    if (v76 != NULL) {
                        if ((int32_t)v76->f0x1c_32 >= 1) {
                            v77 = ((struct class_1463cd830 *)(*(ptr_u *)local_128));
                            local_168 = 0;
                            *(uint32_u *)local_178 = 0;
                            local_174 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                            v78 = 0;
                            do {
                                v79 = ((struct s_1416e3030_37 *)(*(ptr_u *)(v76->f0x20_64 + (v78 << 3))));
                                if (v79 == NULL) goto continue_b24;
                                sub_140240750(v77, local_150, *(uint32_u *)v79->f0x10_64, 1, 0);
                                v80 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_150));
                                if (v80 == NULL) goto continue_b24;
                                if ((uint32_t)VCALL(v80, 6)(v80)   != 4) goto continue_b24;
                                v81 = v79->f0xc0_32;
                                if (v81 != 0x1ffff) {
                                    v82 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                    v83 = v81 & 0x1ffff;
                                    v84 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2));
                                    if ((~v84 & v82->f0x30_32) == 0) {
                                        if ((v84 & 0x7fe0000) == (v81 & 0xfffe0000)) {
                                            v85 = (void *)v82->f0x0_64;
                                            if (v85 != NULL) {
                                                v86 = v83 * v82->f0x8_32;
                                                v87 = ((char *)(v85)) + v86;
                                                if (local_179 == 0) {
                                                    local_168 = (sub_1407cf8c0(v80, ((struct class_1462e6510 *)(v87)), 4, 0, 0) & 0xffffffffffffff00) | 1;
                                                    goto continue_b24;
                                                }
                                                local_168 = (v86 & 0xffffffffffffff00) | 1;
                                                v88 = sub_144c55df0(v80, ((struct s_140664f40_34 *)(v87)), 1);
                                                sub_1407cf8c0(v80, ((struct class_1462e6510 *)(v87)), 4, (uint32_t)v88, 0);
                                                if ((uint8_t)v88 != 0) {
                                                    v89 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                    v90 = (uint32_t)((*(uint64_u *)&local_128[16] - v89->f0x0_64) / v89->f0x8_32) & 0x1ffff;
                                                    *(uint32_u *)local_150 = (*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2)) & 0xfffe0000) | v90;
                                                    v91 = (struct s_1453588a0_0 *)this->f0x48_64;
                                                    sub_1453588a0(v91, local_148);
                                                    v92 = *(uint32_u *)v79->f0x10_64;
                                                    *(ptr_u *)local_a8 = local_150;
                                                    *(ptr_u *)&local_a8[8] = (void *)sub_144c55e60;
                                                    *(ptr_u *)&local_a8[16] = (void *)sub_142e32440;
                                                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                                    *(uint32_u *)&local_148[8] = v92;
                                                    sub_1453588a0(v91, local_68);
                                                    sub_140242550(local_a8);
                                                }
                                                v76 = (struct s_1416e3030_36 *)local_158;
                                                goto continue_b24;
                                            }
                                        }
                                    }
                                }
                                v93 = v79->f0x18_64 != 0;
                                *(uint32_u *)local_178 = v93 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_178;
                                local_174 = v93 ? 0 : (uint32_t)(uint8_t)local_174;
                            continue_b24:
                                v78 = v78 + 1;
                            } while (v78 < (int32_t)v76->f0x1c_32);
                            goto L_b95;
                        }
                    }
                    *(uint32_u *)local_178 = 0;
                    local_168 = 0;
                    local_174 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                L_b95:
                    v94 = (struct s_1416e3030_52 *)local_160;
                    if (v94 == NULL) {
                        *(uint32_u *)local_170 = 0;
                    } else {
                        v95 = v94->f0x140_16;
                        if (v95 == 0) {
                            *(uint32_u *)local_170 = 0;
                        } else {
                            v96 = *(uint64_u *)local_128;
                            v97 = (void *)v94->f0x138_64;
                            *(uint32_u *)local_170 = 0;
                            local_158 = v96;
                            v98 = 0;
                            do {
                                v99 = *(uint32_u *)(((char *)(v97)) + v98);
                                if (v99 == 0x1ffff) goto continue_b99;
                                v100 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                                v101 = v99 & 0x1ffff;
                                v102 = *(uint32_u *)(v100->f0x28_64 + ((uint64_t)v101 << 2));
                                if ((v99 ^ v102) > 0x1ffff) goto continue_b99;
                                v103 = v100->f0x30_32;
                                if ((v102 & v103) != v103) goto continue_b99;
                                v104 = (void *)v100->f0x0_64;
                                if (v104 == NULL) goto continue_b99;
                                v105 = ((char *)(v104)) + v101 * v100->f0x8_32;
                                v106 = ((char *)(v105)) + 348;
                                v107 = *(uint32_u *)v106;
                                if (v107 != 0x1ffff) {
                                    v108 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                                    v109 = *(uint32_u *)(v108->f0x28_64 + ((uint64_t)(v107 & 0x1ffff) << 2));
                                    if ((~v109 & v108->f0x30_32) != 0) {
                                        v110 = 0;
                                    } else {
                                        v111 = v107 & 0xfffe0000;
                                        if ((v109 & 0x7fe0000) != v111) {
                                            v110 = 0;
                                        } else {
                                            v110 = v108->f0x0_64 != 0;
                                        }
                                    }
                                } else {
                                    v110 = 0;
                                }
                                if (v110 != 0 || *(uint64_u *)(((char *)(v105)) + 296) != 0 || *(uint32_u *)(((char *)(v105)) + 332) != 0) {
                                    v112 = ((char *)(v105)) + 200;
                                    sub_140240750(((struct class_1463cd830 *)(local_158)), local_150, *(uint32_u *)v112, 1, 0);
                                    v113 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_150));
                                    if (v113 == NULL) goto continue_b99;
                                    v114 = VCALL(v113, 6)(v113);
                                    if ((uint32_t)v114 != 4) goto continue_b99;
                                    v115 = *(uint32_u *)v106;
                                    if (v115 != 0x1ffff) {
                                        v116 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v117 = v115 & 0x1ffff;
                                        v118 = *(uint32_u *)(v116->f0x28_64 + ((uint64_t)v117 << 2));
                                        if ((~v118 & v116->f0x30_32) != 0) {
                                            v114 = v117;
                                        } else if ((v118 & 0x7fe0000) != (v115 & 0xfffe0000)) {
                                            v114 = v117;
                                        } else {
                                            v119 = (void *)v116->f0x0_64;
                                            if (v119 != NULL) {
                                                v120 = v117 * v116->f0x8_32;
                                                v121 = ((char *)(v119)) + v120;
                                                if (local_179 == 0) {
                                                    *(uint32_u *)local_170 = (sub_1407cf8c0(v113, ((struct class_1462e6510 *)(v121)), 4, 0, 0) & 0xffffffffffffff00) | 1;
                                                    goto continue_b99;
                                                }
                                                *(ptr_u *)&local_148[24] = v121;
                                                *(uint32_u *)local_170 = (v120 & 0xffffffffffffff00) | 1;
                                                v122 = sub_144c55df0(v113, ((struct s_140664f40_34 *)(v121)), 1);
                                                sub_1407cf8c0(v113, ((struct class_1462e6510 *)(*(uint64_u *)&local_148[24])), 4, (uint32_t)v122, 0);
                                                if ((uint8_t)v122 == 0) goto continue_b99;
                                                v123 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                                                v124 = (uint32_t)((local_160 - v123->f0x0_64) / v123->f0x8_32) & 0x1ffff;
                                                *(uint32_u *)local_150 = (*(uint32_u *)(v123->f0x28_64 + ((uint64_t)v124 << 2)) & 0xfffe0000) | v124;
                                                v125 = *(uint32_u *)v112;
                                                *(ptr_u *)local_c8 = local_150;
                                                *(ptr_u *)&local_c8[8] = (void *)sub_144c55f60;
                                                *(ptr_u *)&local_c8[16] = (void *)sub_14236c450;
                                                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                                                *(uint32_u *)&local_150[4] = v125;
                                                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_70);
                                                sub_140242550(local_c8);
                                                goto continue_b99;
                                            }
                                            v114 = v117;
                                        }
                                    }
                                    local_174 = 0;
                                    *(uint32_u *)local_178 = (v114 & 0xffffffffffffff00) | 1;
                                }
                            continue_b99:
                                v98 = v98 + 4;
                            } while ((uint32_t)v95 << 2 != v98);
                        }
                    }
                }
            }
            v126 = this->f0xa0_32;
            v127 = local_179;
            v1 = local_174;
            v128 = local_160;
            v129 = (v126 & 0xffffbfff) | (-(uint32_t)((uint8_t)local_168 & 1) & 0x4000);
            this->f0xa0_32 = v129;
            if ((this->f0x88_8 & 4) != 0) {
                v130 = v129 & 0xffffffbf;
                this->f0xa0_32 = v130;
                if (*(uint32_u *)(this->f0x8_64 + 56) - 3 < 0xfffffffe || ((uint8_t)*(uint32_u *)local_178 & 1) == 0) {
                    if (((uint8_t)v126 & 0x40) != 0) {
                        this->f0x120_32 = 0;
                    }
                } else {
                    v131 = this->f0x120_32;
                    v132 = *(uint32_u *)&g_14abbef40;
                    if (v131 != 0) {
                        v133 = v131;
                    } else {
                        this->f0x120_32 = v132;
                        v133 = v132;
                    }
                    if (v132 - v133 < 0x4e21) {
                        this->f0xa0_32 = v129 | 0x40;
                    } else {
                        this->f0xa0_32 = v130;
                        this->f0x120_32 = 0;
                    }
                }
            }
            if ((v127 & *(uint8_t *)local_170) != 1) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            if (v128 == 0) {
                v134 = 0x1ffff;
            } else {
                v135 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v136 = (uint32_t)((v128 - v135->f0x0_64) / v135->f0x8_32) & 0x1ffff;
                v134 = (*(uint32_u *)(v135->f0x28_64 + ((uint64_t)v136 << 2)) & 0xfffe0000) | v136;
            }
            *(uint32_u *)local_150 = v134;
            *(ptr_u *)local_60 = local_150;
            *(ptr_u *)&local_60[8] = (void *)sub_144c56060;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_88);
            sub_140242550(local_60);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
