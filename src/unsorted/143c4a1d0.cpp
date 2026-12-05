#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c4a1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1400933f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140da0070.h"
#include "unsorted/140efa960.h"
#include "unsorted/1411ae720.h"
#include "unsorted/143136140.h"
#include "unsorted/143149450.h"
#include "unsorted/14317f490.h"
#include "unsorted/14481f060.h"
#include "unsorted/144821d50.h"
#include "unsorted/144822e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144f97130.h"

void sub_143c4a1d0(struct s_143c4a1d0_0 *a1)
{
    uint64_t v1, v3, v7, v8, v12, v13, v16, v17;
    void *v2, *v11, *v14, *v15, *v18;
    uint128_t v4;
    struct class_14667fdc0 *v5;
    uint32_t v6, v9, v10;
    uint128_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[17];

    v1 = 0;
    do {
        ((struct class_14667ffa0 *)((struct class_14667ffa0 *)&local_b8))->ctor();
        v2 = *(ptr_u *)(g_146536f60 + (v1 << 3));
        v3 = strlen(v2);
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_c8)), v2, (uint32_t)v3);
        sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
        v4 = local_c8;
        local_c8 = 0;
        *(uint128_u *)local_b0 = v4;
        sub_1403c9020(((struct s_140008d40_0 *)(&local_c8)));
        *(uint8_t *)&local_b0[16] = 1;
        v5 = (struct class_14667fdc0 *)sub_144f97130(40);
        if (v5 != NULL) {
            ((struct class_14667fdc0 *)(v5))->ctor_2(((struct s_144821d60_1 *)(&local_b8)));
        }
        v6 = a1->f0x4_32;
        if (v6 != a1->f0x0_32) {
            v7 = v6;
            v8 = a1->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a1->f0x4_32;
            v11 = (void *)a1->f0x8_64;
            if (v10 != 0) {
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = (void *)(v8 + v13);
                    if (v14 != NULL) {
                        v15 = ((char *)(v11)) + v13;
                        v16 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        *(uint64_u *)v14 = v16;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(((char *)(v11)) + v17);
                    if (v18 != NULL) {
                        VCALL(v18, 2)(v18, 1);
                    }
                    v17 = v17 + 8;
                } while (v12 != v17);
                v11 = (void *)a1->f0x8_64;
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = v9;
            v7 = a1->f0x4_32;
        }
        a1->f0x4_32 = v7 + 1;
        if (v8 != 0) {
            *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        }
        local_b8 = (uint64_t)&g_14667ffa0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
        v1 = v1 + 1;
    } while (v1 != 5);
    return;
}

struct class_14667ffa0 *class_14667ffa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14667ffa0_vtbl *)((void *)&g_14667ffa0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14667ffa0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7f400));
}

void sub_143c4a3d0(void *a1, struct s_140240750_0 *a2, struct s_143c4a3d0_2 *a3, void *a4)
{
    struct s_143c4a3d0_32 *v1;
    void *v2, *v26, *v30, *v42, *v46, *v48, *v51, *v53, *v54, *v63, *v66, *v67, *v70, *v71, *v74, *v81,
        *v84, *v87, *v89, *v92, *v94, *v95, *v97, *v99, *v103, *v105, *v107, *v109, *v112, *v115, *v129,
        *v132, *v133, *v136, *v139;
    uint32_t v3, v4, v15, v18, v23, v25, v28, v29, v32, v33, v34, v35, v36, v37, v39, v43, v45, v61, v62,
        v64, v77, v78, v79, v80, v82, v85, v86, v102, v104, v108, v110, v111, v114, v119, v127, v128,
        v130, v137;
    uint64_t v5, v9, v16, v40, v44, v47, v50, v52, v55, v56, v57, v65, v68, v69, v83, v88, v91, v93, v96,
        v98, v106, v113, v116, v117, v118, v122, v131, v134, v135, v138;
    v256_t v6, v7, v8, v10, v11, v12, v14;
    uint128_t v13, v27, v31;
    struct s_143c4a3d0_36 *v17;
    struct s_143c4a3d0_37 *v19;
    struct s_1431388e0_0 *v20;
    struct s_143c4a3d0_38 *v21;
    struct s_143c4a3d0_40 *v22;
    struct s_143c4a3d0_39 *v24;
    struct s_143c4a3d0_41 *v38;
    struct s_143c4a3d0_42 *v41;
    struct s_140c4eb90_1 *v49;
    struct s_143c4a3d0_43 *v58;
    struct s_143c4a3d0_44 *v59;
    struct s_143c4a3d0_45 *v60;
    struct s_143c4a3d0_46 *v72;
    struct s_143c4a3d0_47 *v73;
    struct s_143c4a3d0_48 *v75;
    struct s_143c4a3d0_49 *v76;
    struct s_140c4eb90_1 *v90;
    float v100, v101;
    struct s_143c4a3d0_50 *v120;
    struct s_143c4a3d0_51 *v121;
    struct s_143c4a3d0_52 *v123, *v124;
    struct s_143c4a3d0_53 *v125;
    struct s_143c4a3d0_54 *v126;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[16];
    uint32_t local_240;
    uint8_t local_231[89];
    uint8_t local_1d8[12];
    uint8_t local_1c8[8];
    uint8_t local_1b1[161];
    uint8_t local_110[124];

    if (a3 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v1 = (struct s_143c4a3d0_32 *)sub_143149450(a2, *(uint32_u *)a4);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (v1->f0x30_8 != 3) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    local_298 = (uint64_t)a1;
    local_288 = (uint64_t)a2;
    *(uint128_t *)local_258 = 0;
    sub_143c4a1d0(((struct s_140003fc0_0 *)(local_258)));
    v3 = *(uint32_u *)&local_258[4];
    *(uint64_u *)local_1d8 = *(uint64_u *)&local_258[8];
    *(uint32_u *)&local_1d8[8] = v3;
    ((struct class_14667fd18 *)((struct class_14667fd18 *)local_110))->ctor_3(((struct s_14070f6b0_34 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v2) + 128) + 64) + 24))), ((struct s_14001b020_1 *)(local_1d8)));
    v4 = (uint32_t)sub_140efa9a0(*(uint16_u *)&local_110[122]);
    local_280 = v4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_144d9c140(4, v4 << 2);
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = zext256_64((uint64_t)v4 - 1);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v9,   v5,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v14),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v14, 128));
            v9 = v9 + 8;
        } while (((v4 + 7) & 0xfffffff8) != v9);
    }
    v15 = a3->f0xc_32;
    if (v15 != 0) {
        v16 = local_288;
        v17 = (struct s_143c4a3d0_36 *)a3->f0x10_64;
        local_2c4 = 0;
        local_2c0 = 0;
        local_270 = v5;
        local_2b0 = (uint64_t)a4;
        local_268 = v16 + 144;
        local_290 = ((uint64_t)v15 << 6) + (uint64_t)v17;
        v18 = 0;
        for (;;) {
            local_260 = (uint64_t)v17;
            sub_1403b65a0(((struct s_14023da70_0 *)(local_268)), local_1c8, v17->f0x4_32);
            v19 = (struct s_143c4a3d0_37 *)local_288;
            sub_14023e330(v19->f0x93c_32, ((void *)(v19->f0x940_64)), local_1c8, *(uint32_u *)local_1c8, 0, 1, 0, 1);
            v20 = ((struct class_1463cdad0 *)(*(ptr_u *)local_1c8));
            if (v20 == NULL) break;
            v21 = (struct s_143c4a3d0_38 *)sub_1431388e0(v20, *(uint32_u *)a4);
            if (v21 == NULL) break;
            if (v21->f0x10_8 != 1) {
                v22 = (struct s_143c4a3d0_40 *)sub_140385050(v21->f0x8_32, v21->f0xc_32, __noarg, ((void *)(__noarg)));
            } else {
                v23 = v21->f0x8_32;
                if (v23 == 0) {
                    v22 = NULL;
                } else {
                    v24 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v25 = v24->f0x20_32;
                    if (v25 == 0) {
                        v22 = NULL;
                    } else {
                        v26 = (void *)v24->f0x28_64;
                        v27 = (uint8_t)v23 & 0x7f;
                        v28 = v23 >> 7;
                        for (;;) {
                            v29 = v28 & (v25 - 1);
                            v30 = ((char *)(v26)) + (uint64_t)v29 * 272;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v32 != 0) {
                                v33 = (uint16_t)v32;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint32_u *)(((char *)(v30)) + 16 + (v34 << 4)) != v23) goto continue_143c4a72b;
                                    v35 = (v29 << 4) | v34;
                                    if (v35 == -1) {
                                        v22 = NULL;
                                        goto L_b30;
                                    }
                                    local_240 = v21->f0xc_32;
                                    v22 = (struct s_143c4a3d0_40 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v26)) + (uint64_t)(v35 >> 4) * 272 + ((v34 & 0xf) << 4) + 20)), &local_240);
                                    goto L_b30;
                                continue_143c4a72b:
                                    v36 = (v33 - 1) & v33;
                                    v33 = v36;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                            v28 = v29 + 1;
                        }
                        v22 = NULL;
                    }
                }
            }
        L_b30:
            if (v22 == NULL) break;
            v37 = local_2c4;
            local_2a0 = (uint64_t)v21;
            local_2b8 = (uint64_t)v22;
            if (v18 != v37) {
                v38 = (struct s_143c4a3d0_41 *)local_2c0;
                local_2a8 = v37;
                v39 = v18;
            } else {
                v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                local_2a8 = v40;
                v38 = (struct s_143c4a3d0_41 *)sub_144d9c140(8, (v40 << 3) + (v40 << 5));
                if (v37 == 0) {
                    v39 = v37;
                } else {
                    v41 = (struct s_143c4a3d0_42 *)local_2c0;
                    local_278 = (uint64_t)v38;
                    v42 = ((char *)((void *)v41)) + (uint64_t)v37 * 40;
                    do {
                        if (v38 == NULL) goto continue_b50;
                        *(uint128_u *)v38 = 0;
                        v43 = v41->f0x4_32;
                        if (v43 != 0 && v41->f0x0_32 == 0) {
                            v38->f0x8_64 = 0;
                            v38->f0x0_32 = 0;
                            v44 = sub_144d9c140(8, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 5));
                            v38->f0x8_64 = v44;
                            if (v44 == 0) {
                                __trap("bp");
                            }
                            v38->f0x0_32 = v43;
                            v45 = v41->f0x4_32;
                            if (v45 != 0) {
                                v46 = (void *)v41->f0x8_64;
                                v47 = ((uint64_t)v45 << 3) + ((uint64_t)v45 << 5);
                                v48 = (void *)v38->f0x8_64;
                                v49 = ((struct s_1409cd730_32 *)(((char *)(v46)) + 24));
                                v50 = v47;
                                do {
                                    if (v48 != NULL) {
                                        *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)(((char *)((void *)v49)) - 8);
                                        v51 = ((char *)(v48)) + 24;
                                        *(uint128_u *)v48 = *(uint128_u *)(((char *)((void *)v49)) - 24);
                                        *(uint128_u *)v51 = 0;
                                        sub_140c4eb90(((struct s_1409cd730_32 *)(v51)), v49);
                                    }
                                    v48 = ((char *)(v48)) + 40;
                                    v49 = ((struct s_1409cd730_32 *)(((char *)((void *)v49)) + 40));
                                    v50 = v50 - 40;
                                } while (v50 != 0);
                                v52 = 0;
                                do {
                                    v53 = ((char *)(v46)) + v52;
                                    *(uint32_u *)(((char *)(v53)) + 28) = 0;
                                    v54 = ((char *)(v53)) + 32;
                                    v55 = *(uint64_u *)v54;
                                    if (v55 != 0) {
                                        sub_144d9c130(v55);
                                    }
                                    *(uint32_u *)(((char *)(v53)) + 24) = 0;
                                    *(uint64_u *)v54 = 0;
                                    v52 = v52 + 40;
                                } while (v47 != v52);
                            }
                        }
                        v38->f0x0_64 = v41->f0x0_64;
                        v41->f0x0_64 = 0;
                        v56 = v38->f0x8_64;
                        if (v56 != 0) {
                            sub_144d9c130(v56);
                        }
                        v38->f0x8_64 = 0;
                        v38->f0x8_64 = v41->f0x8_64;
                        v41->f0x8_64 = 0;
                        v41->f0x0_32 = 0;
                        v38->f0x10_64 = v41->f0x10_64;
                        v41->f0x10_64 = 0;
                        v57 = v41->f0x18_64;
                        v38->f0x1e_64 = v41->f0x1e_64;
                        v38->f0x18_64 = v57;
                    continue_b50:
                        v41 = ((struct s_143c4a3d0_42 *)(((char *)((void *)v41)) + 40));
                        v38 = ((struct s_143c4a3d0_41 *)(((char *)((void *)v38)) + 40));
                    } while (v41 != v42);
                    v39 = local_2c4;
                    v38 = (struct s_143c4a3d0_41 *)local_278;
                    v58 = (struct s_143c4a3d0_43 *)local_2c0;
                    do {
                        v59 = (struct s_143c4a3d0_44 *)v58->f0x10_64;
                        if (v59 != NULL) {
                            v60 = (struct s_143c4a3d0_45 *)v59->f0x18_64;
                            v61 = v59->f0x10_32;
                            v59->f0x10_32 = v61 - 1;
                            if (v61 == 1) {
                                VCALL(v59, 0)(v59, 1);
                            }
                            if (v60 != NULL) {
                                v62 = v60->f0x10_32;
                                v60->f0x10_32 = v62 - 1;
                                if (v62 == 1) {
                                    VCALL(v60, 0)(v60, 1);
                                }
                            }
                        }
                        v63 = (void *)v58->f0x8_64;
                        v64 = v58->f0x4_32;
                        if (v64 != 0) {
                            v65 = 0;
                            do {
                                v66 = ((char *)(v63)) + v65;
                                *(uint32_u *)(((char *)(v66)) + 28) = 0;
                                v67 = ((char *)(v66)) + 32;
                                v68 = *(uint64_u *)v67;
                                if (v68 != 0) {
                                    sub_144d9c130(v68);
                                }
                                *(uint32_u *)(((char *)(v66)) + 24) = 0;
                                *(uint64_u *)v67 = 0;
                                v65 = v65 + 40;
                            } while (((uint64_t)v64 << 3) + ((uint64_t)v64 << 5) != v65);
                            v63 = (void *)v58->f0x8_64;
                        }
                        v58->f0x4_32 = 0;
                        if (v63 != NULL) {
                            sub_144d9c130(((uint64_t)(v63)));
                        }
                        v58->f0x0_32 = 0;
                        v58->f0x8_64 = 0;
                        v58 = ((struct s_143c4a3d0_43 *)(((char *)((void *)v58)) + 40));
                    } while (v58 != v42);
                }
                v69 = local_2c0;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                v22 = (struct s_143c4a3d0_40 *)local_2b8;
                a4 = (void *)local_2b0;
            }
            local_2c4 = v39;
            v70 = ((char *)((void *)v38)) + (uint64_t)v39 * 40;
            if (v38 == NULL) {
                v71 = *(ptr_u *)(((char *)(v70)) + 16);
            } else {
                *(v256_u *)v70 = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v70)) + 32) = 0x404ccccd;
                *(uint16_u *)(((char *)(v70)) + 36) = 0;
                v71 = NULL;
            }
            v72 = (struct s_143c4a3d0_46 *)local_2a0;
            if (v71 != v22) {
                v22->f0x10_32 = v22->f0x10_32 + 1;
                v73 = (struct s_143c4a3d0_47 *)v22->f0x18_64;
                if (v73 != NULL) {
                    v73->f0x10_32 = v73->f0x10_32 + 1;
                }
                v74 = ((char *)(v70)) + 16;
                v75 = ((struct s_143c4a3d0_48 *)(*(ptr_u *)v74));
                if (v75 != NULL) {
                    v76 = (struct s_143c4a3d0_49 *)v75->f0x18_64;
                    v77 = v75->f0x10_32;
                    v75->f0x10_32 = v77 - 1;
                    if (v77 == 1) {
                        VCALL(v75, 0)(v75, 1);
                        v22 = (struct s_143c4a3d0_40 *)local_2b8;
                    }
                    if (v76 != NULL) {
                        v78 = v76->f0x10_32;
                        v76->f0x10_32 = v78 - 1;
                        if (v78 == 1) {
                            VCALL(v76, 0)(v76, 1);
                            v22 = (struct s_143c4a3d0_40 *)local_2b8;
                        }
                    }
                }
                *(ptr_u *)v74 = v22;
            }
            v79 = v72->f0x8_32;
            v80 = v72->f0xc_32;
            local_2c0 = (uint64_t)v38;
            *(uint32_u *)(((char *)(v70)) + 24) = v80;
            *(uint32_u *)(((char *)(v70)) + 28) = v79;
            *(uint8_t *)(((char *)(v70)) + 36) = 0;
            v81 = ((char *)(v70)) + 4;
            v82 = *(uint32_u *)v81;
            if (v82 != *(uint32_u *)v70) {
                v83 = v82;
                v84 = *(ptr_u *)(((char *)(v70)) + 8);
            } else {
                v85 = (v82 < 2 ? 1 : v82 >> 1) + v82;
                v84 = (void *)sub_144d9c140(8, ((uint64_t)v85 << 3) + ((uint64_t)v85 << 5));
                v86 = *(uint32_u *)v81;
                if (v86 != 0) {
                    v87 = *(ptr_u *)(((char *)(v70)) + 8);
                    v88 = ((uint64_t)v86 << 3) + ((uint64_t)v86 << 5);
                    v89 = v84;
                    v90 = ((struct s_1409cd730_32 *)(((char *)(v87)) + 24));
                    v91 = v88;
                    do {
                        if (v89 != NULL) {
                            *(uint32_u *)(((char *)(v89)) + 16) = *(uint32_u *)(((char *)((void *)v90)) - 8);
                            v92 = ((char *)(v89)) + 24;
                            *(uint128_u *)v89 = *(uint128_u *)(((char *)((void *)v90)) - 24);
                            *(uint128_u *)v92 = 0;
                            sub_140c4eb90(((struct s_1409cd730_32 *)(v92)), v90);
                        }
                        v89 = ((char *)(v89)) + 40;
                        v90 = ((struct s_1409cd730_32 *)(((char *)((void *)v90)) + 40));
                        v91 = v91 - 40;
                    } while (v91 != 0);
                    v72 = (struct s_143c4a3d0_46 *)local_2a0;
                    v93 = 0;
                    do {
                        v94 = ((char *)(v87)) + v93;
                        *(uint32_u *)(((char *)(v94)) + 28) = 0;
                        v95 = ((char *)(v94)) + 32;
                        v96 = *(uint64_u *)v95;
                        if (v96 != 0) {
                            sub_144d9c130(v96);
                        }
                        *(uint32_u *)(((char *)(v94)) + 24) = 0;
                        *(uint64_u *)v95 = 0;
                        v93 = v93 + 40;
                    } while (v88 != v93);
                }
                v97 = ((char *)(v70)) + 8;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(ptr_u *)v97 = v84;
                *(uint32_u *)v70 = v85;
                v83 = *(uint32_u *)v81;
                v22 = (struct s_143c4a3d0_40 *)local_2b8;
                a4 = (void *)local_2b0;
            }
            *(uint32_u *)v81 = v83 + 1;
            v99 = ((char *)(v84)) + (uint64_t)(uint32_t)v83 * 40;
            if (v84 != NULL) {
                *(uint64_u *)v99 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v99)) + 8) = 0xbf80000041f00000;
                *(uint32_u *)(((char *)(v99)) + 16) = 0;
                *(uint128_u *)(((char *)(v99)) + 24) = 0;
            }
            v100 = v72->f0x14_f32;
            v101 = as_f32((uint32_t)VCALL(v22, 4)(v22));
            v5 = local_270;
            v102 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v101) & (uint128_t)as_u32(v100 / v101);
            *(uint32_u *)v99 = v102;
            *(uint32_u *)(((char *)(v99)) + 4) = v102;
            *(uint32_u *)(((char *)(v99)) + 8) = 0x41f00000;
            v103 = ((char *)(v99)) + 28;
            v104 = *(uint32_u *)v103;
            v105 = ((char *)(v99)) + 24;
            if (v104 != *(uint32_u *)v105) {
                v106 = v104;
                v107 = *(ptr_u *)(((char *)(v99)) + 32);
                v108 = local_2a8;
                v109 = (void *)local_290;
            } else {
                v110 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                v107 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
                v111 = *(uint32_u *)v103;
                v108 = local_2a8;
                if (v111 != 0) {
                    memcpy(v107, ((void *)(*(uint64_u *)(((char *)(v99)) + 32))), (uint64_t)v111 << 2);
                }
                v112 = ((char *)(v99)) + 32;
                v113 = *(uint64_u *)v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
                *(ptr_u *)v112 = v107;
                *(uint32_u *)v105 = v110;
                v106 = *(uint32_u *)v103;
                v109 = (void *)local_290;
            }
            *(uint32_u *)v103 = v106 + 1;
            if (v107 != NULL) {
                *(uint32_u *)(((char *)(v107)) + ((uint64_t)(uint32_t)v106 << 2)) = 0xe4df46d5;
            }
            v114 = local_2c4;
            v115 = (void *)local_260;
            local_2c4 = v108;
            v17 = ((struct s_140001550_33 *)(((char *)(v115)) + 64));
            v18 = v114 + 1;
            if (v17 == v109) goto L_b115;
        }
        *(uint64_u *)local_298 = 0;
        goto L_b124;
    }
    local_2c0 = 0;
    v18 = 0;
L_b115:
    *(ptr_u *)local_1c8 = local_110;
    *(uint64_u *)&local_1b1[113] = 0;
    *(uint32_u *)&local_1b1[121] = 0;
    *(uint64_u *)&local_1b1[129] = 0;
    *(uint32_u *)&local_1b1[137] = 0;
    *(uint8_t *)&local_1b1[145] = 0;
    *(uint64_u *)&local_1b1[153] = 0;
    *(v256_u *)&local_1b1[65] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b1[77] = v256(0, 0, 0, 0);
    sub_1448285e0(((struct s_1401457e0_40 *)(&local_240)));
    v116 = *(uint64_u *)&local_231[73];
    if (v116 != 0) {
        ((fn_t)v116)((uint64_t)local_1b1 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
    }
    v117 = *(uint64_u *)&local_231[81];
    *(uint64_u *)&local_1b1[65] = *(uint64_u *)&local_231[65];
    *(uint64_u *)&local_1b1[73] = v116;
    *(uint64_u *)&local_1b1[81] = v117;
    if (v117 != 0) {
        ((fn_t)v117)((uint64_t)local_231 & 0xfffffffffffffff0);
    }
    v118 = local_2c0;
    *(ptr_u *)&local_1b1[89] = (void *)&g_14ab6cf90;
    v119 = local_280;
    *(uint64_u *)&local_1b1[97] = v5;
    *(uint32_u *)&local_1b1[105] = v119;
    *(uint64_u *)&local_1b1[113] = v118;
    *(uint32_u *)&local_1b1[121] = v18;
    *(uint8_t *)&local_1b1[145] = 0;
    v120 = (struct s_143c4a3d0_50 *)sub_14482b620(((struct s_14482b620_0 *)(local_1c8)));
    *(ptr_u *)local_298 = v120;
    if (v120 != NULL) {
        v120->f0x10_32 = v120->f0x10_32 + 1;
        v121 = (struct s_143c4a3d0_51 *)v120->f0x18_64;
        if (v121 != NULL) {
            v121->f0x10_32 = v121->f0x10_32 + 1;
        }
    }
    v122 = *(uint64_u *)&local_1b1[81];
    if (v122 != 0) {
        ((fn_t)v122)((uint64_t)local_1b1 & 0xfffffffffffffff0);
    }
L_b124:
    if (v18 != 0) {
        v123 = (struct s_143c4a3d0_52 *)local_2c0;
        v124 = v123;
        do {
            v125 = (struct s_143c4a3d0_53 *)v124->f0x10_64;
            if (v125 != NULL) {
                v126 = (struct s_143c4a3d0_54 *)v125->f0x18_64;
                v127 = v125->f0x10_32;
                v125->f0x10_32 = v127 - 1;
                if (v127 == 1) {
                    VCALL(v125, 0)(v125, 1);
                }
                if (v126 != NULL) {
                    v128 = v126->f0x10_32;
                    v126->f0x10_32 = v128 - 1;
                    if (v128 == 1) {
                        VCALL(v126, 0)(v126, 1);
                    }
                }
            }
            v129 = (void *)v124->f0x8_64;
            v130 = v124->f0x4_32;
            if (v130 != 0) {
                v131 = 0;
                do {
                    v132 = ((char *)(v129)) + v131;
                    *(uint32_u *)(((char *)(v132)) + 28) = 0;
                    v133 = ((char *)(v132)) + 32;
                    v134 = *(uint64_u *)v133;
                    if (v134 != 0) {
                        sub_144d9c130(v134);
                    }
                    *(uint32_u *)(((char *)(v132)) + 24) = 0;
                    *(uint64_u *)v133 = 0;
                    v131 = v131 + 40;
                } while (((uint64_t)v130 << 3) + ((uint64_t)v130 << 5) != v131);
                v129 = (void *)v124->f0x8_64;
            }
            v124->f0x4_32 = 0;
            if (v129 != NULL) {
                sub_144d9c130(((uint64_t)(v129)));
            }
            v124->f0x0_32 = 0;
            v124->f0x8_64 = 0;
            v124 = ((struct s_143c4a3d0_52 *)(((char *)((void *)v124)) + 40));
        } while ((uint64_t)v124 != (uint64_t)v123 + (uint64_t)v18 * 40);
    }
    v135 = local_2c0;
    if (v135 != 0) {
        sub_144d9c130(v135);
    }
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_110))->dtor_3();
    v136 = *(ptr_u *)&local_258[8];
    v137 = *(uint32_u *)&local_258[4];
    if (v137 != 0) {
        v138 = 0;
        do {
            v139 = *(ptr_u *)(((char *)(v136)) + v138);
            if (v139 != NULL) {
                VCALL(v139, 2)(v139, 1);
            }
            v138 = v138 + 8;
        } while ((uint64_t)v137 << 3 != v138);
    }
    if (v136 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v136)));
    return;
}
