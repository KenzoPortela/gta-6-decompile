#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a83540.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1413b9460.h"
#include "unsorted/14148f720.h"
#include "unsorted/141502b90.h"
#include "unsorted/141601940.h"
#include "unsorted/141601e30.h"
#include "unsorted/141601e80.h"
#include "unsorted/141a347f0.h"
#include "unsorted/141a34810.h"
#include "unsorted/141bdca10.h"
#include "unsorted/142307410.h"
#include "unsorted/142307a00.h"
#include "unsorted/142a82f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a83540(struct s_142a83540_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v13, v14, v15, v17, v18, v21, v22, v23, v25, v26, v27, v28,
        v29, v31, v33, v34, v45, v61, v65, v69, v70;
    uint64_t v2, v3, v11, v35, v37, v38, v39, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v59,
        v60, v62, v64, v66, v71;
    uint8_t v5;
    uint128_t v12, v68;
    struct s_14050c330_0 *v16;
    struct s_142307410_0 *v19;
    void *v20, *v24, *v30, *v42, *v43, *v55, *v56, *v58, *v63, *v67;
    struct s_14050c330_0 *v32;
    struct s_142a83540_33 *v36;
    bool v40;
    struct s_142a83540_34 *v44;
    struct s_141601e80_0 *v72;
    struct s_142a83540_32 *v73;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[24];

    v1 = a5;
    local_94 = a3;
    local_a0 = a2;
    local_a8 = a4;
    v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    *(uint64_u *)&local_90[16] = v4 >> 7;
    local_98 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    for (;;) {
        v6 = a1->f0x0_32;
        local_b0 = a1->f0x8_64;
        if (v6 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint64_u *)&local_90[16];
            for (;;) {
                v10 = v9 & (v6 - 1);
                v11 = local_b0 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        v16 = (struct s_14050c330_0 *)local_a8;
                        if (*(uint64_u *)(v11 + 16 + (v15 << 4)) != (uint64_t)v16) goto continue_142a83656;
                        v17 = v6 << 4;
                        v18 = v15 | (v10 << 4);
                        if (v18 != v17) {
                            v19 = (struct s_142307410_0 *)local_a0;
                            v20 = (void *)local_b0;
                            v21 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v22 = v21;
                                    goto L_b32;
                                }
                                v23 = v21 + 1;
                                v21 = v23;
                            } while (v17 != v21);
                            v22 = v17;
                        } else {
                            v22 = v17;
                            v20 = (void *)local_b0;
                            v19 = (struct s_142307410_0 *)local_a0;
                        }
                    L_b32:
                        v24 = ((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 24;
                        sub_142307a00(((void *)(*(uint64_u *)v24)), v16);
                        sub_141601e30(((struct s_14148ff70_34 *)(*(uint64_u *)v24)));
                        goto break_b33;
                    continue_142a83656:
                        v25 = (v14 - 1) & v14;
                        v14 = v25;
                    } while (v14 != 0);
                }
                v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v26 != 0) break;
                v9 = v10 + 1;
            }
            v27 = a1->f0x4_32;
            if (v27 != v6 * 1392 / 100) {
                v28 = ctz32(v26);
                v29 = (v10 << 4) | v28;
                *(uint8_t *)(v11 + v28) = local_98;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v30 = (void *)a1->f0x8_64;
                v31 = a1->f0x0_32 << 4;
                if (v29 != v31) {
                    v32 = (struct s_14050c330_0 *)local_a8;
                    v33 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v31 == v34) {
                            v33 = v31;
                            break;
                        }
                        v33 = v34;
                    }
                } else {
                    v33 = v29;
                    v32 = (struct s_14050c330_0 *)local_a8;
                }
                v35 = ((v33 & 0xf) << 4) + ((uint64_t)v30 + (uint64_t)(v33 >> 4) * 272);
                v24 = (void *)(v35 + 24);
                *(ptr_u *)(v35 + 16) = v32;
                v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
                v37 = v36->f0x20_64;
                for (;;) {
                    if ((uint32_t)v37 == 0x1fffe) break;
                    v38 = (uint64_t)(uint32_t)v37 << 2;
                    v39 = v36->f0x20_64;
                    v40 = v37 == v39;
                    v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000) : v39;
                    if (v37 == v39) {
                        v36->f0x10_32 = v36->f0x10_32 + 1;
                        v41 = v36->f0x28_64 + v38;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
                        v42 = (void *)v36->f0x0_64;
                        if (v42 == NULL) break;
                        v43 = ((char *)(v42)) + v36->f0x8_32 * (uint32_t)v37;
                        if (v36->f0x18_64 != 0) {
                            sub_14004c030(v36, v43);
                        }
                        memset(v43, 0, 328);
                        sub_141502c50(((struct s_14148ff70_34 *)(v43)));
                        *(uint64_u *)(((char *)(v43)) + 48) = 0;
                        *(v256_u *)(((char *)(v43)) + 16) = v256(0, 0, 0, 0);
                        ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)v43 + 56)))->ctor();
                        *(ptr_u *)v24 = v43;
                        sub_142307a00(v43, v32);
                        v44 = ((struct s_142a83540_34 *)(*(ptr_u *)v24));
                        v44->f0x18_64 = 0;
                        sub_142a84010(a1, ((char *)((void *)v44)) + 24);
                        v44->f0x10_64 = (uint64_t)a1;
                        v16 = (struct s_14050c330_0 *)local_a8;
                        v19 = (struct s_142307410_0 *)local_a0;
                        goto break_b33;
                    }
                    v37 = v40 ? v37 : v39;
                }
                __trap("bp");
            }
            v7 = v27;
            v8 = v6;
        }
        v45 = v7 << 1;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = (v51 >> 4) * 272;
        sub_144fc9930(local_90, 0);
        v53 = sub_144d9c140(16, v52);
        sub_144fd9d80(*(uint64_u *)local_90);
        a1->f0x8_64 = v53;
        a1->f0x0_32 = (uint32_t)(v51 >> 4);
        v54 = 0;
        do {
            *(uint64_u *)(v53 + v54) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v53 + v54))) + 8) = 0x8080808080808080;
            v54 = v54 + 272;
        } while (v52 != v54);
        if (v8 != 0) {
            v55 = (void *)local_b0;
            v56 = v55;
            do {
                v57 = 0;
                do {
                    v58 = ((char *)(v56)) + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b20;
                    v59 = (uint64_t)v56 + 16 + (v57 << 4);
                    v60 = *(uint64_u *)v59;
                    v61 = a1->f0x0_32 - 1;
                    v62 = ((v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
                    v63 = (void *)a1->f0x8_64;
                    v64 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v65 = (v64 >> 33) ^ v64;
                    v66 = (v65 >> 7) & v61;
                    for (;;) {
                        v67 = ((char *)(v63)) + v66 * 272;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v61;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v65 & 0x7f;
                    *(uint128_u *)(((char *)(v67)) + (v70 << 4) + 16) = *(uint128_u *)v59;
                    *(uint8_t *)v58 = 128;
                continue_b20:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v56 = ((char *)(v56)) + 272;
            } while ((uint64_t)v56 != (uint64_t)v8 * 272 + (uint64_t)v55);
        }
        sub_144fc9930(local_90, 0);
        v71 = local_b0;
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
        sub_144fd9d80(*(uint64_u *)local_90);
    }
break_b33:
    v72 = (struct s_141601e80_0 *)sub_141a347f0(v16);
    v73 = ((struct s_14148ff70_34 *)(*(ptr_u *)v24));
    sub_141601e80(v72, ((struct s_14148ff70_34 *)(local_90)), local_94, ((char *)((void *)v73)) + 56, v1);
    sub_141601c10(v73, ((struct s_140057970_32 *)(local_90)));
    sub_141a34810(v73->f0x0_32, ((struct s_140597ea0_1 *)(v73->f0x8_64)), ((void *)(*(uint64_u *)v24 + 16)));
    sub_142307410(v19, v73->f0x0_32, ((void *)(v73->f0x8_64)));
    return;
}

void sub_142a83a90(struct s_142a83a90_0 *a1, struct s_142a83a90_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v13, v25, v26, v27, v32, v33, v34, v35, v36, v42, v43, v44, v50,
        v55, v56;
    void *v3, *v15, *v38, *v40, *v45, *v53;
    uint64_t v5, v8, v9, v11, v28, v29, v30, v37, v39, v46, v47, v48, v49, v51, v52, v57, v59, v60, v61,
        v64, v65;
    struct s_142a83a90_32 *v12;
    struct s_142a83a90_33 *v14, *v16;
    bool v17, v31;
    struct s_1456c99f0_0 *v18;
    struct s_142a83a90_34 *v19, *v23;
    struct s_142a83a90_38 *v20, *v21;
    struct s_142a83a90_39 *v22;
    struct s_142a83a90_35 *v24;
    uint128_t v41, v54;
    struct s_142a83a90_36 *v58;
    uint8_t v62;
    struct s_142a83a90_37 *v63;
    uint32_t local_84;
    uint8_t local_80[56];
    uint32_t local_44;

    VCALL(a2, 1)(a2, local_80);
    sub_141bdca10(&local_44);
    if (*(uint32_u *)local_80 != local_44) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = (uint64_t)&local_44;
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) {
                    v5 = 0;
                    break;
                }
                v7 = v6 + 1;
                if (v4 == v7) {
                    v5 = 0;
                    v6 = v4;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v2 & 0xfffffff) * 272;
        local_84 = (v5 & 0xffffffffffffff00) | a2->f0xc_8;
        v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v9 != v8) {
            v10 = a2->f0x8_32;
            v11 = v9 + 16;
            for (;;) {
                v12 = ((struct s_142a83a90_32 *)(*(ptr_u *)(((char *)(v3)) + v11 + 8)));
                if (v12->f0x0_32 == v10) break;
                if (v6 == v4) {
                    v13 = v4;
                    goto continue_b17;
                }
                v13 = v6 + 1;
                for (;;) {
                    if (v13 >= v4) {
                        if (v13 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b17;
                    v13 = v13 + 1;
                }
                v13 = v4;
            continue_b17:
                v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
                if (v11 == v8 + 16) goto L_b52;
                v6 = v13;
            }
            v12->f0x38_64 = (uint64_t)&g_146316cb0;
            v12->f0x128_64 = (uint64_t)&g_146317150;
            sub_144fb0750(((void *)(v12->f0x138_64)));
            v14 = (struct s_142a83a90_33 *)v12->f0x30_64;
            if (v14 != NULL) {
                v15 = ((char *)((void *)v12)) + 16;
                *(ptr_u *)local_80 = v15;
                v16 = (struct s_142a83a90_33 *)v12->f0x30_64;
                v17 = v14 == v16;
                v12->f0x30_64 = v17 ? 0 : (uint64_t)v16;
                if ((uint64_t)v14 == (v17 ? (uint64_t)v14 : (uint64_t)v16)) {
                    v18 = (struct s_1456c99f0_0 *)v14->f0x18_64;
                    if (v18 != NULL) {
                        sub_1456c99f0(v18, local_80);
                    }
                    v19 = (struct s_142a83a90_34 *)v14->f0x0_64;
                    if (v19 != v15) {
                        v20 = (struct s_142a83a90_38 *)v14->f0x8_64;
                        if (v20 == v15) {
                            v14->f0x8_64 = v20->f0x18_64;
                            v12->f0x28_64 = 0;
                            v21 = (struct s_142a83a90_38 *)v14->f0x8_64;
                            if (v21 != NULL) {
                                v21->f0x10_64 = 0;
                            }
                        } else {
                            v22 = (struct s_142a83a90_39 *)v12->f0x20_64;
                            *(ptr_u *)(v12->f0x28_64 + 16) = v22;
                            v22->f0x18_64 = v12->f0x28_64;
                            *(uint128_u *)&v12->f0x20_64 = 0;
                        }
                    } else {
                        v14->f0x0_64 = v19->f0x10_64;
                        v12->f0x20_64 = 0;
                        v23 = (struct s_142a83a90_34 *)v14->f0x0_64;
                        if (v23 != NULL) {
                            v23->f0x18_64 = 0;
                        } else {
                            v14->f0x8_64 = 0;
                        }
                    }
                    v14->f0x10_64 = v14->f0x10_64 - 1;
                }
            }
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
            v25 = ((uint64_t)v12 - v24->f0x0_64) / v24->f0x8_32;
            v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
            v28 = v24->f0x20_64;
            v24->f0x10_32 = v24->f0x10_32 - 1;
            v29 = v27 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v24->f0x28_64 + (v29 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v27 & 0xfffe0000);
                v30 = v24->f0x20_64;
                v31 = v28 == v30;
                v24->f0x20_64 = v31 ? ((v28 & 0xffffffff00000000) | v29) + 0x100000000 : v30;
                if (v28 != v30) {
                    v28 = v31 ? v28 : v30;
                } else {
                    break;
                }
            }
            if (v24->f0x18_64 != 0) {
                sub_140189080(v24, v12);
            }
            if (v6 == v4) {
                v32 = v4;
            } else {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) {
                        v32 = v6;
                        goto L_b36;
                    }
                    v33 = v6 + 1;
                    v6 = v33;
                } while (v4 != v6);
                v32 = v4;
            }
        L_b36:
            *(ptr_u *)&local_80[48] = a1;
            v34 = v32 >> 4;
            v35 = v34;
            v36 = v32 & 0xf;
            for (;;) {
                v37 = v34;
                v38 = (void *)a1->f0x8_64;
                v39 = v37 * 272;
                v40 = ((char *)(v38)) + v39;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                v43 = v42 == 0 ? 16 : ctz32(v42);
                if (v34 != v35) {
                    if (v43 == 0) break;
                    v44 = a1->f0x0_32;
                    v45 = ((char *)(v40)) + 16;
                    v46 = 0;
                    for (;;) {
                        v47 = *(uint64_u *)v45;
                        v48 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
                        v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                        v50 = (((uint32_t)(v49 >> 33) ^ (uint32_t)v49) >> 7) & (v44 - 1);
                        if (v35 - v50 + (v35 < v50 ? v44 : 0) <= v34 - v50 + (v34 < v50 ? v44 : 0)) break;
                        v46 = v46 + 1;
                        if (v43 == v46) {
                            v51 = v43;
                            a1 = ((struct s_142a83a90_0 *)(*(ptr_u *)&local_80[48]));
                            goto L_b48;
                        }
                        v45 = ((char *)(v45)) + 16;
                    }
                    v52 = v36;
                    a1 = ((struct s_142a83a90_0 *)(*(ptr_u *)&local_80[48]));
                    v53 = ((char *)(v38)) + (uint64_t)v35 * 272;
                    *(uint8_t *)(((char *)(v53)) + v52) = *(uint8_t *)(((char *)(v40)) + v46);
                    *(uint128_u *)(((char *)(v53)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    v40 = (void *)(a1->f0x8_64 + v39);
                    v54 = *(uint128_t *)v40;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    v51 = v55 == 0 ? 16 : ctz32(v55);
                } else {
                    v51 = v43;
                    v46 = v36;
                }
                v56 = v51 - 1;
                if (v56 != (uint32_t)v46) {
                    v57 = (uint32_t)v46;
                    *(uint8_t *)(((char *)(v40)) + v57) = *(uint8_t *)(((char *)(v40)) + v56);
                    *(uint128_u *)(((char *)(v40)) + (v57 << 4) + 16) = *(uint128_u *)(((char *)(v40)) + ((uint64_t)v56 << 4) + 16);
                    v35 = v37;
                    v36 = v56;
                } else {
                    v35 = v37;
                    v36 = v46;
                }
            L_b48:
                if ((uint32_t)v51 != 16) {
                    v38 = (void *)a1->f0x8_64;
                    break;
                }
                v34 = (v34 + 1) & (a1->f0x0_32 - 1);
            }
            *(uint8_t *)(((char *)(v38)) + (uint64_t)v35 * 272 + v36) = 128;
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    L_b52:
        v1 = local_84;
    }
    if (a1->f0x4_32 != 0) {
        return;
    }
    v58 = (struct s_142a83a90_36 *)a1->f0x10_64;
    *(ptr_u *)&local_80[8] = v58;
    *(ptr_u *)&local_80[16] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_80[24] = 0;
    *(ptr_u *)&local_80[32] = ((char *)((void *)a1)) + 16;
    *(uint8_t *)&local_80[40] = 255;
    v59 = a1->f0x28_64;
    *(uint64_u *)local_80 = v59;
    a1->f0x28_64 = (uint64_t)local_80;
    if (v58 == NULL) {
        a1->f0x28_64 = v59;
        return;
    }
    do {
        v60 = v58->f0x0_64;
        v61 = v58->f0x8_64;
        if (v60 == 0) {
            ((fn_t)v61)(v1);
        } else {
            ((fn_t)v61)(v60, v1);
        }
        v62 = *(uint8_t *)&local_80[40];
        if ((v62 & 1) == 0) {
            *(uint8_t *)&local_80[40] = v62 | 1;
            v58 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_80[8]));
        } else {
            v63 = ((struct s_142a83a90_37 *)(*(ptr_u *)&local_80[8]));
            if (v63 == NULL) {
                v64 = *(uint64_u *)&local_80[16];
                if (((((uint8_t)v64 & 1) == 0) | (v64 < 2)) != 0) {
                    v58 = NULL;
                    continue;
                }
                v65 = v64 & 0xfffffffffffffffe;
                *(uint64_u *)&local_80[16] = v65;
                v58 = ((struct s_140007b80_0 *)(*(ptr_u *)v65));
            } else {
                v58 = (struct s_142a83a90_36 *)v63->f0x10_64;
            }
            *(ptr_u *)&local_80[8] = v58;
        }
    } while ((uint64_t)v58 != *(uint64_u *)&local_80[24]);
    v59 = *(uint64_u *)a1->f0x28_64;
    a1->f0x28_64 = v59;
    return;
}

void *sub_142a84010(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142a83a90;
    return a1;
}
