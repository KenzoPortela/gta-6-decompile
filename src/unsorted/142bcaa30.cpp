#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcaa30.h"
#include "unsorted/140003a10.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140086830.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1404b7120.h"
#include "unsorted/1404ed900.h"
#include "unsorted/140984280.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/140f29e00.h"
#include "unsorted/142447560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/1453d3ca0.h"
#include "unsorted/145434920.h"
#include "unsorted/145434ae0.h"
#include "unsorted/14556e6f0.h"

void class_146546090::vf2(void *a2)
{
    struct class_146546090 *self = this;
    uint32_t v1, v2, v6, v7, v8, v10, v13, v14, v15, v20, v22, v26, v27, v28, v30, v33, v34, v35, v41,
        v42, v44, v58, v59, v62, v66, v71, v72, v74, v75, v76, v80, v81, v84, v86, v87, v88, v92, v94,
        v95, v96, v97, v98, v104, v105, v108, v109, v110, v111, v123, v126, v129, v139, v140, v148, v154,
        v158, v160, v161, v162, v166;
    uint64_t v3, v4, v11, v17, v18, v19, v25, v31, v37, v39, v40, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v55, v63, v67, v79, v83, v89, v90, v99, v100, v112, v113, v115, v117, v119, v122, v127, v128,
        v130, v136, v137, v141, v142, v143, v144, v150, v152, v156, v163, v164, v165;
    struct s_142bcaa30_33 *v5;
    uint128_t v9, v12, v32, v65, v103, v125;
    void *v16, *v36, *v43, *v54, *v56, *v57, *v61, *v64, *v69, *v73, *v82, *v85, *v101, *v102, *v107,
        *v114, *v116, *v120, *v131, *v132, *v133, *v145, *v146, *v155, *v159;
    struct s_142bcaa30_34 *v21;
    struct s_142bcaa30_36 *v23;
    struct s_142447560_1 *v24;
    uint8_t v29;
    struct s_145434920_0 *v38;
    struct s_142bcaa30_38 *v60;
    struct s_142bcaa30_39 *v68;
    struct s_142bcaa30_41 *v70;
    struct s_142bcaa30_42 *v77;
    struct s_142bcaa30_43 *v78;
    struct s_142bcaa30_56 *v91;
    struct s_142bcaa30_57 *v93;
    struct s_142447560_1 *v106;
    struct s_142bcaa30_65 *v118;
    struct s_142bcaa30_66 *v121;
    struct s_142bcaa30_68 *v124;
    struct s_142bcaa30_59 *v134;
    struct s_142bcaa30_60 *v135;
    struct s_142bcaa30_69 *v138;
    struct s_142bcaa30_49 *v147;
    int32_t v149;
    struct s_140092760_0 *v151;
    struct s_142bcaa30_51 *v153;
    struct s_142bcaa30_32 *v157;
    struct s_142bcaa30_46 *v167;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b9[9];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint64_t local_70;

    v1 = *(uint32_u *)a2;
    if (v1 == 4) {
        v2 = self->f0x64_32;
        v3 = self->f0x10_64;
        local_d8 = (uint64_t)self;
        local_c8 = v3;
        if (v2 != 0) {
            v4 = 0;
            do {
                v5 = (struct s_142bcaa30_33 *)(self->f0x68_64 + v4 * 48);
                sub_144debac0(&local_70, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v5->f0x0_64)), 0x24c2ee41))));
                if ((uint8_t)sub_1453d3ca0(((struct s_140003a10_33 *)(local_70)), local_b9) == 0) goto continue_b85;
                v6 = self->f0x70_32;
                local_e0 = (uint64_t)v5;
                if (v6 != 0) {
                    v7 = (uint32_t)sub_145434920(v5);
                    if (v7 != 0) {
                        v8 = v7;
                    } else {
                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(v5->f0x0_64)), 8);
                        sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)((void *)v5)) + 28)), 4);
                        sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                        v8 = *(uint64_u *)local_b0;
                    }
                    v9 = (uint8_t)v8 & 0x7f;
                    v10 = (self->f0x70_32 - 1) & (v8 >> 7);
                    for (;;) {
                        v11 = self->f0x78_64 + (uint64_t)v10 * 912;
                        v12 = *(uint128_t *)v11;
                        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v13 != 0) {
                            v14 = (uint16_t)v13;
                            do {
                                v15 = ctz32(v14);
                                v16 = (void *)((uint64_t)v15 * 56 + (v11 + 16));
                                v17 = sub_145434920(((struct s_1404f09f0_1 *)(v16)));
                                v18 = sub_145434920(((struct s_1404f09f0_1 *)(local_e0)));
                                if ((uint32_t)v17 == 0 || (uint32_t)v18 == 0) {
                                    v5 = (struct s_142bcaa30_33 *)local_e0;
                                    if (*(uint64_u *)v16 != v5->f0x0_64 || *(uint32_u *)(((char *)(v16)) + 28) != v5->f0x1c_32) goto continue_b25;
                                } else {
                                    v19 = sub_145434920(((struct s_1404f09f0_1 *)(v16)));
                                    v5 = (struct s_142bcaa30_33 *)local_e0;
                                    if ((uint32_t)v19 != (uint32_t)sub_145434920(v5)) goto continue_b25;
                                }
                                self = (struct class_146546090 *)local_d8;
                                v20 = (v10 << 4) | v15;
                                if (v20 == -1) goto break_b34;
                                v21 = ((struct s_14005c700_42 *)(*(ptr_u *)((uint64_t)(v15 & 0xf) * 56 + ((uint64_t)(v20 >> 4) * 912 + self->f0x78_64) + 64)));
                                if (v21 == NULL) goto continue_b85;
                                v21->f0x9_8 = 4;
                                goto continue_b85;
                            continue_b25:
                                v22 = (v14 - 1) & v14;
                                v14 = v22;
                            } while (v14 != 0);
                            v12 = *(uint128_t *)v11;
                            self = (struct class_146546090 *)local_d8;
                            v5 = (struct s_142bcaa30_33 *)local_e0;
                        }
                        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                        v10 = (v10 + 1) & (self->f0x70_32 - 1);
                    }
                }
            break_b34:
                v23 = (struct s_142bcaa30_36 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 56))(*(uint64_u *)&g_1485702c0);
                if (v23 == NULL) goto continue_b85;
                v23->f0x9_8 = 1;
                v24 = ((struct s_1400525e0_35 *)(((char *)((void *)v5)) + 28));
                for (;;) {
                    if (self->f0x70_32 == 0) {
                        v25 = 0;
                    } else {
                        v26 = (uint32_t)sub_145434920(v5);
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(v5->f0x0_64)), 8);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), v24, 4);
                            sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                            v27 = *(uint64_u *)local_b0;
                        }
                        v28 = self->f0x70_32;
                        v29 = (uint8_t)v27 & 0x7f;
                        v30 = (v28 - 1) & (v27 >> 7);
                        v25 = v28;
                        for (;;) {
                            v31 = self->f0x78_64 + (uint64_t)v30 * 912;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v33 != 0) {
                                *(ptr_u *)&local_b9[1] = v24;
                                local_d0 = v31 + 16;
                                v34 = (uint16_t)v33;
                                for (;;) {
                                    v35 = ctz32(v34);
                                    v36 = (void *)((uint64_t)v35 * 56 + local_d0);
                                    v37 = sub_145434920(((struct s_1404f09f0_1 *)(v36)));
                                    v38 = (struct s_145434920_0 *)local_e0;
                                    *(uint32_u *)&local_b0[16] = v37;
                                    v39 = sub_145434920(v38);
                                    if (*(uint32_u *)&local_b0[16] == 0 || (uint32_t)v39 == 0) {
                                        if (*(uint64_u *)v36 == *(uint64_u *)local_e0 && *(uint32_u *)(((char *)(v36)) + 28) == *(uint32_u *)(local_e0 + 28)) goto L_b88;
                                    } else {
                                        v40 = sub_145434920(((struct s_1404f09f0_1 *)(v36)));
                                        if ((uint32_t)v40 == (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(local_e0)))) goto L_b88;
                                    }
                                    v41 = (v34 - 1) & v34;
                                    if (v41 == 0) break;
                                    v34 = v41;
                                }
                                self = (struct class_146546090 *)local_d8;
                                v32 = *(uint128_t *)v31;
                                v25 = self->f0x70_32;
                                v24 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_b9[1]));
                            }
                            v42 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                            if (v42 != 0) break;
                            v30 = (v30 + 1) & (uint32_t)(v25 - 1);
                        }
                        if (self->f0x74_32 != (uint32_t)v25 * 1392 / 100) break;
                    }
                    v43 = (void *)self->f0x78_64;
                    v44 = ((uint32_t)v25 * 1392 / 100) << 1;
                    v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
                    v46 = (v45 >> 1) | v45;
                    v47 = (v46 >> 2) | v46;
                    v48 = (v47 >> 4) | v47;
                    v49 = (v48 >> 8) | v48;
                    v50 = ((v49 >> 16) | v49) + 1;
                    v51 = (v50 >> 4) * 912;
                    v52 = sub_144d9c140(16, v51);
                    self->f0x78_64 = v52;
                    self->f0x70_32 = (uint32_t)(v50 >> 4);
                    v53 = 0;
                    do {
                        *(uint64_u *)(v52 + v53) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
                        v53 = v53 + 912;
                    } while (v51 != v53);
                    if ((uint32_t)v25 != 0) {
                        *(ptr_u *)&local_b0[16] = ((char *)(v43)) + (uint64_t)(uint32_t)v25 * 912;
                        v54 = v43;
                        for (;;) {
                            local_d0 = (uint64_t)v54;
                            *(ptr_u *)&local_b9[1] = ((char *)(v43)) + 16;
                            v55 = 0;
                            do {
                                v56 = ((char *)(v43)) + v55;
                                if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b75;
                                v57 = (void *)(v55 * 56 + *(uint64_u *)&local_b9[1]);
                                v58 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v57)));
                                if (v58 == 0) {
                                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(*(uint64_u *)v57)), 8);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)(v57)) + 28)), 4);
                                    sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                                    v59 = *(uint64_u *)local_b0;
                                } else {
                                    v59 = v58;
                                }
                                v60 = (struct s_142bcaa30_38 *)local_d8;
                                v61 = (void *)v60->f0x78_64;
                                v62 = v60->f0x70_32 - 1;
                                v63 = (v59 >> 7) & v62;
                                for (;;) {
                                    v64 = ((char *)(v61)) + v63 * 912;
                                    v65 = *(uint128_t *)v64;
                                    v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                    if (v66 != 0) break;
                                    v63 = ((uint32_t)v63 + 1) & v62;
                                }
                                v67 = ctz32(v66);
                                *(uint8_t *)(((char *)(v64)) + v67) = (uint8_t)v59 & 0x7f;
                                v68 = ((struct s_142bcaa30_39 *)(*(ptr_u *)v57));
                                v69 = ((char *)(v64)) + v67 * 56;
                                *(ptr_u *)(((char *)(v69)) + 16) = v68;
                                if (v68 != NULL) {
                                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v68->f0x30_64 + 16))));
                                }
                                *(uint32_u *)(((char *)(v69)) + 56) = *(uint32_u *)(((char *)(v57)) + 40);
                                *(v256_u *)(((char *)(v69)) + 24) = *(v256_u *)(((char *)(v57)) + 8);
                                *(uint64_u *)(((char *)(v69)) + 64) = *(uint64_u *)(((char *)(v57)) + 48);
                                *(uint8_t *)v56 = 128;
                                v70 = ((struct s_1400193b0_32 *)(*(ptr_u *)v57));
                                if (v70 != NULL) {
                                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v70->f0x30_64)));
                                }
                            continue_b75:
                                v55 = v55 + 1;
                            } while (v55 != 16);
                            v54 = (void *)local_d0;
                            v43 = ((char *)(v43)) + 912;
                            if ((uint64_t)v43 == *(uint64_u *)&local_b0[16]) {
                                v43 = v54;
                                self = (struct class_146546090 *)local_d8;
                                break;
                            }
                        }
                    }
                    v5 = (struct s_142bcaa30_33 *)local_e0;
                    if (v43 != NULL) {
                        sub_144d9c130(((uint64_t)(v43)));
                    }
                }
                v71 = ctz32(v42);
                *(uint8_t *)(v31 + v71) = v29;
                self->f0x74_32 = self->f0x74_32 + 1;
                v72 = (v30 << 4) | v71;
                v73 = (void *)self->f0x78_64;
                v74 = self->f0x70_32 << 4;
                if (v72 == v74) {
                    v75 = v72;
                } else {
                    v75 = v72;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)(v75 >> 4) * 912 + (v75 & 0xf)))) break;
                        v76 = v75 + 1;
                        if (v74 == v76) {
                            v75 = v74;
                            break;
                        }
                        v75 = v76;
                    }
                }
                v77 = (struct s_142bcaa30_42 *)local_e0;
                v78 = (struct s_142bcaa30_43 *)v77->f0x0_64;
                v79 = (uint64_t)(v75 & 0xf) * 56 + ((uint64_t)v73 + (uint64_t)(v75 >> 4) * 912);
                *(ptr_u *)(v79 + 16) = v78;
                if (v78 != NULL) {
                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v78->f0x30_64 + 16))));
                }
                *(uint32_u *)(v79 + 56) = v77->f0x28_32;
                *(v256_u *)(v79 + 24) = *(v256_u *)(((char *)((void *)v77)) + 8);
                *(ptr_u *)(v79 + 64) = v23;
                goto continue_b85;
            L_b88:
                self = (struct class_146546090 *)local_d8;
                v80 = v35 | (v30 << 4);
                v81 = self->f0x70_32 << 4;
                if (v80 == v81) goto continue_b85;
                v82 = (void *)self->f0x78_64;
                v83 = v80;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v82)) + (uint64_t)((uint32_t)v83 >> 4) * 912 + ((uint32_t)v83 & 0xf)))) break;
                    if (v81 - 1 == (uint32_t)v83) break;
                    v83 = (uint32_t)(v83 + 1);
                }
            continue_b85:
                v4 = v4 + 1;
            } while (v4 < self->f0x64_32);
        }
        v84 = self->f0x70_32;
        v85 = (void *)self->f0x78_64;
        v86 = v84 << 4;
        if (v86 == 0) {
            v87 = 0;
        } else {
            v87 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 912 + (v87 & 0xf)))) break;
                v88 = v87 + 1;
                if (v86 == v88) {
                    v87 = v86;
                    break;
                }
                v87 = v88;
            }
        }
        v89 = local_c8;
        v90 = (uint64_t)(v87 >> 4) * 912 + (v87 & 0xf) * 56;
        if (v90 != (uint64_t)(v84 & 0xfffffff) * 912) {
            v91 = ((struct s_142bcaa30_56 *)(((char *)(v85)) + (v90 + 16)));
            v92 = v86;
            do {
                v93 = (struct s_142bcaa30_57 *)v91->f0x30_64;
                VCALL(v93, 1)(v93, v91, v89, 0);
                if (v93->f0x8_8 != 5) {
                    if (v87 == v92) {
                        v92 = v87;
                    } else {
                        for (;;) {
                            v94 = v87 + 1;
                            if (v94 >= v92) {
                                if (v94 == v92) break;
                                v87 = v94;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v94 >> 4) * 912 + (v94 & 0xf)))) {
                                    v87 = v94;
                                    goto continue_b184;
                                }
                                v87 = v94;
                            }
                        }
                        v87 = v92;
                    }
                } else {
                    VCALL(v93, 0)(v93, 1);
                    if (v87 != v92) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 912 + (v87 & 0xf)))) break;
                            v95 = v87 + 1;
                            if (v92 == v95) {
                                v87 = v92;
                                break;
                            }
                            v87 = v95;
                        }
                    }
                    v96 = v87 >> 4;
                    v97 = v96;
                    v98 = v87 & 0xf;
                    for (;;) {
                        v99 = v96;
                        v100 = v99 * 912;
                        v101 = *(ptr_u *)(local_d8 + 120);
                        v102 = ((char *)(v101)) + v100;
                        v103 = *(uint128_t *)v102;
                        v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                        v105 = v104 == 0 ? 16 : ctz32(v104);
                        if (v96 != v97) {
                            local_d0 = v100;
                            if (v105 == 0) {
                                self = (struct class_146546090 *)local_d8;
                                v89 = local_c8;
                                break;
                            }
                            local_e0 = 0;
                            *(uint64_u *)&local_b9[1] = v105;
                            v106 = ((struct s_1400525e0_35 *)(((char *)(v101)) + local_d0 + 44));
                            do {
                                v107 = ((char *)((void *)v106)) - 28;
                                v108 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v107)));
                                if (v108 == 0) {
                                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(*(uint64_u *)v107)), 8);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), v106, 4);
                                    sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                                    v109 = *(uint64_u *)local_b0;
                                } else {
                                    v109 = v108;
                                }
                                v110 = *(uint32_u *)(local_d8 + 112);
                                v111 = (v110 - 1) & (v109 >> 7);
                                if (v97 - v111 + (v97 < v111 ? v110 : 0) > (v96 >= v111 ? 0 : v110) + (v96 - v111)) goto continue_142bcb7bd;
                                v112 = local_e0;
                                v113 = v98;
                                v114 = *(ptr_u *)(local_d8 + 120);
                                v115 = (uint64_t)v97 * 912 + (uint64_t)v114;
                                v116 = ((char *)(v114)) + local_d0;
                                *(uint8_t *)(v113 + v115) = *(uint8_t *)(((char *)(v116)) + v112);
                                v117 = v112 * 56 + (uint64_t)v116;
                                v118 = ((struct s_142bcaa30_65 *)(*(ptr_u *)(v117 + 16)));
                                v119 = v113 * 56 + v115;
                                v120 = (void *)(v119 + 16);
                                v121 = ((struct s_1400193b0_32 *)(*(ptr_u *)v120));
                                if ((void *)v121 != v118) {
                                    if (v118 != NULL) {
                                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v118->f0x30_64 + 16))));
                                        v121 = ((struct s_1400193b0_32 *)(*(ptr_u *)v120));
                                    }
                                    if (v121 != NULL) {
                                        sub_144dd1d70(((struct s_1403b4f50_33 *)(v121->f0x30_64)));
                                    }
                                    *(ptr_u *)v120 = v118;
                                }
                                v122 = local_d0;
                                v123 = local_e0;
                                *(uint32_u *)(v119 + 44) = *(uint32_u *)(v117 + 44);
                                *(uint32_u *)(v119 + 48) = *(uint32_u *)(v117 + 48);
                                *(uint8_t *)(v119 + 56) = *(uint8_t *)(v117 + 56);
                                *(uint32_u *)(v119 + 52) = *(uint32_u *)(v117 + 52);
                                *(uint8_t *)(v119 + 57) = *(uint8_t *)(v117 + 57);
                                *(uint8_t *)(v119 + 58) = *(uint8_t *)(v117 + 58);
                                *(uint8_t *)(v119 + 59) = *(uint8_t *)(v117 + 59);
                                *(uint128_u *)(v119 + 24) = *(uint128_u *)(v117 + 24);
                                *(uint32_u *)(v119 + 40) = *(uint32_u *)(v117 + 40);
                                v124 = (struct s_142bcaa30_68 *)local_d8;
                                *(uint64_u *)(v119 + 64) = *(uint64_u *)(v117 + 64);
                                v102 = (void *)(v124->f0x78_64 + v122);
                                v125 = *(uint128_t *)v102;
                                v126 = movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0));
                                v127 = v126 == 0 ? 16 : ctz32(v126);
                                v89 = local_c8;
                                goto L_b143;
                            continue_142bcb7bd:
                                v128 = local_e0 + 1;
                                local_e0 = v128;
                                v106 = ((struct s_1400525e0_35 *)(((char *)((void *)v106)) + 56));
                            } while (*(uint64_u *)&local_b9[1] != v128);
                            v127 = v105;
                            v89 = local_c8;
                            goto L_b153;
                        }
                        v127 = v105;
                        v123 = v98;
                    L_b143:
                        v129 = v127 - 1;
                        if (v129 != v123) {
                            v130 = v123;
                            *(uint8_t *)(((char *)(v102)) + v130) = *(uint8_t *)(((char *)(v102)) + v129);
                            v131 = ((char *)(v102)) + v130 * 56;
                            v132 = ((char *)(v131)) + 16;
                            v133 = ((char *)(v102)) + (uint64_t)v129 * 56;
                            v134 = ((struct s_142bcaa30_59 *)(*(ptr_u *)(((char *)(v133)) + 16)));
                            v135 = ((struct s_1400193b0_32 *)(*(ptr_u *)v132));
                            if ((void *)v135 != v134) {
                                if (v134 != NULL) {
                                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v134->f0x30_64 + 16))));
                                    v135 = ((struct s_1400193b0_32 *)(*(ptr_u *)v132));
                                }
                                if (v135 != NULL) {
                                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v135->f0x30_64)));
                                }
                                *(ptr_u *)v132 = v134;
                            }
                            *(uint32_u *)(((char *)(v131)) + 44) = *(uint32_u *)(((char *)(v133)) + 44);
                            *(uint32_u *)(((char *)(v131)) + 48) = *(uint32_u *)(((char *)(v133)) + 48);
                            *(uint8_t *)(((char *)(v131)) + 56) = *(uint8_t *)(((char *)(v133)) + 56);
                            *(uint32_u *)(((char *)(v131)) + 52) = *(uint32_u *)(((char *)(v133)) + 52);
                            *(uint8_t *)(((char *)(v131)) + 57) = *(uint8_t *)(((char *)(v133)) + 57);
                            *(uint8_t *)(((char *)(v131)) + 58) = *(uint8_t *)(((char *)(v133)) + 58);
                            *(uint8_t *)(((char *)(v131)) + 59) = *(uint8_t *)(((char *)(v133)) + 59);
                            *(uint128_u *)(((char *)(v131)) + 24) = *(uint128_u *)(((char *)(v133)) + 24);
                            *(uint32_u *)(((char *)(v131)) + 40) = *(uint32_u *)(((char *)(v133)) + 40);
                            *(uint64_u *)(((char *)(v131)) + 64) = *(uint64_u *)(((char *)(v133)) + 64);
                            v98 = v129;
                            v97 = v99;
                            v89 = local_c8;
                        } else {
                            v97 = v99;
                            v98 = v123;
                        }
                    L_b153:
                        if ((uint32_t)v127 != 16) {
                            self = (struct class_146546090 *)local_d8;
                            v101 = (void *)self->f0x78_64;
                            break;
                        }
                        v96 = (v96 + 1) & (*(uint32_u *)(local_d8 + 112) - 1);
                    }
                    v136 = v98;
                    v137 = (uint64_t)v97 * 912 + (uint64_t)v101;
                    *(uint8_t *)(v136 + v137) = 128;
                    v138 = ((struct s_1400193b0_32 *)(*(ptr_u *)(v136 * 56 + v137 + 16)));
                    if (v138 != NULL) {
                        sub_144dd1d70(((struct s_1403b4f50_33 *)(v138->f0x30_64)));
                    }
                    self->f0x74_32 = self->f0x74_32 - 1;
                    v85 = (void *)self->f0x78_64;
                    v139 = self->f0x70_32 << 4;
                    if (v87 != v139) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 912 + (v87 & 0xf)))) {
                                v92 = v139;
                                break;
                            }
                            v140 = v87 + 1;
                            if (v139 == v140) {
                                v92 = v139;
                                v87 = v92;
                                break;
                            }
                            v87 = v140;
                        }
                    } else {
                        v92 = v87;
                    }
                }
            continue_b184:
                v141 = (uint64_t)(v87 & 0xf) * 56 + ((uint64_t)(v87 >> 4) * 912 + (uint64_t)v85);
                v91 = (struct s_142bcaa30_56 *)(v141 + 16);
            } while (v141 != (uint64_t)(self->f0x70_32 & 0xfffffff) * 912 + self->f0x78_64);
        }
        if (v89 == 0) {
            return;
        }
        if (self->f0x24_32 == 0) {
            return;
        }
        v142 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(local_c8 + 464) + 8);
        v143 = 0;
        v144 = 0;
        do {
            v145 = (void *)self->f0x28_64;
            v146 = ((char *)(v145)) + v143;
            v147 = ((struct s_1400525e0_35 *)(*(ptr_u *)v146));
            v148 = *(uint32_u *)(((char *)(v146)) + 12);
            v149 = v147->f0x40_32;
            if (v149 < -291349673) {
                if (v149 == -1556450374) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 32))(*(uint64_u *)&g_1485702c0, v147, v142);
                    goto continue_b132;
                }
                if (v149 != -1478307607) goto continue_b132;
            } else if (v149 != -291349673) {
                if (v149 == 298722517) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 48))(*(uint64_u *)&g_1485702c0, v147, v142);
                    goto continue_b132;
                }
                if (v149 != 624426887) goto continue_b132;
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 24))(*(uint64_u *)&g_1485702c0, v147, v142);
                goto continue_b132;
            }
            if (sub_144d9e2f0(v147, 0xba06594) == 0) {
                v150 = v142;
            } else {
                sub_140092750(local_98, sub_144d9e2f0(v147, 0xba06594));
                v151 = ((struct s_140014c20_0 *)(*(ptr_u *)local_98));
                *(uint32_u *)local_b0 = 0;
                sub_140092760(v151, local_b0);
                ((void * (*)(FD_ANYARGS))sub_1404b7120)(*(uint32_u *)local_b0, v148, local_c8,   &v152);
                v153 = (struct s_142bcaa30_51 *)sub_144d9e2f0(v147, 0xd7343f81);
                if (v153 != NULL) {
                    v153->f0x8_8 = 0;
                }
                v145 = *(ptr_u *)(local_d8 + 40);
                v150 = v152 == 0 ? v142 : v152;
            }
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 16))(*(uint64_u *)&g_1485702c0, v147, *(uint32_u *)(((char *)(v145)) + v143 + 8), v150);
            self = (struct class_146546090 *)local_d8;
        continue_b132:
            v144 = v144 + 1;
            v143 = v143 + 16;
        } while (v144 < self->f0x24_32);
    } else {
        if (v1 != 3) {
            return;
        }
        self->f0x24_32 = 0;
        v154 = self->f0x64_32;
        if (v154 != 0) {
            v155 = (void *)self->f0x68_64;
            v156 = 0;
            do {
                v157 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v155)) + v156)));
                if (v157 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v157->f0x30_64)));
                }
                v156 = v156 + 48;
            } while (((uint64_t)v154 << 4) + ((uint64_t)v154 << 5) != v156);
        }
        self->f0x64_32 = 0;
        v158 = self->f0x70_32;
        v159 = (void *)self->f0x78_64;
        v160 = v158 << 4;
        if (v160 == 0) {
            v161 = 0;
        } else {
            v161 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v161 >> 4) * 912 + (v161 & 0xf)))) break;
                v162 = v161 + 1;
                if (v160 == v162) {
                    v161 = v160;
                    break;
                }
                v161 = v162;
            }
        }
        v163 = (uint64_t)(v158 & 0xfffffff) * 912;
        v164 = (uint64_t)(v161 >> 4) * 912 + (v161 & 0xf) * 56;
        if (v164 != v163) {
            v165 = v164 + 16;
            do {
                *(uint8_t *)(*(uint64_u *)(((char *)(v159)) + v165 + 48) + 9) = 5;
                if (v161 == v160) {
                    v166 = v160;
                    goto continue_b109;
                }
                v166 = v161 + 1;
                for (;;) {
                    if (v166 >= v160) {
                        if (v166 == v160) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v166 >> 4) * 912 + (v166 & 0xf)))) goto continue_b109;
                    v166 = v166 + 1;
                }
                v166 = v160;
            continue_b109:
                v165 = (uint64_t)(v166 >> 4) * 912 + (v166 & 0xf) * 56 + 16;
                v161 = v166;
            } while (v165 != v163 + 16);
        }
        v167 = (struct s_142bcaa30_46 *)self->f0x10_64;
        if (v167 != NULL) {
            sub_14556e6f0(self, ((char *)((void *)v167)) + (uint64_t)v167->f0x78_32 * 48 + 128, 0xb3712eec);
            sub_14556e6f0(self, ((char *)((void *)v167)) + (uint64_t)v167->f0x78_32 * 48 + 128, 0xeea25b57);
            sub_14556e6f0(self, ((char *)((void *)v167)) + (uint64_t)v167->f0x78_32 * 48 + 128, 0xa7e2d0e9);
            sub_14556e6f0(self, ((char *)((void *)v167)) + (uint64_t)v167->f0x78_32 * 48 + 128, 0x2537ff87);
            sub_14556e6f0(self, ((char *)((void *)v167)) + (uint64_t)v167->f0x78_32 * 48 + 128, 0xa33a73ba);
            sub_14556e6f0(self, ((char *)((void *)v167)) + (uint64_t)v167->f0x78_32 * 48 + 128, 0x11ce24d5);
            if ((self->f0x64_32 | self->f0x24_32) != 0) {
                v167->f0x208_8 = 1;
            }
        }
    }
    return;
}
