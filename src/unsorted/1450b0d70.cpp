#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b0d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001bbd0.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140072420.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140086590.h"
#include "unsorted/140092db0.h"
#include "unsorted/140092e40.h"
#include "unsorted/1400f2970.h"
#include "unsorted/14010a790.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef610.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14030c4c0.h"
#include "unsorted/140457040.h"
#include "unsorted/140810f10.h"
#include "unsorted/142b98300.h"
#include "unsorted/144391990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144f212e0.h"
#include "unsorted/144fd17e0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452a2420.h"

void sub_1450b0d70(struct class_1463d2470 *a1)
{
    struct s_1450b1080_2 *v1;
    struct s_1450b0d70_32 *v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_289[1];
    uint8_t local_288[24];
    uint8_t local_268[448];

    if ((uint8_t)sub_1401ef610(a1) != 0) {
        return;
    }
    *(ptr_u *)&local_288[16] = local_268;
    *(uint64_u *)local_288 = 4;
    *(uint64_u *)local_268 = 0x8080808080808080;
    *(uint64_u *)&local_268[8] = 0x8080808080808080;
    *(uint64_u *)&local_268[144] = 0x8080808080808080;
    *(uint64_u *)&local_268[152] = 0x8080808080808080;
    *(uint64_u *)&local_268[288] = 0x8080808080808080;
    *(uint64_u *)&local_268[296] = 0x8080808080808080;
    *(uint64_u *)&local_268[432] = 0x8080808080808080;
    *(uint64_u *)&local_268[440] = 0x8080808080808080;
    v1 = (struct s_1450b1080_2 *)sub_1450b0fd0(a1);
    v2 = (struct s_1450b0d70_32 *)sub_144df8430(((char *)((void *)a1)) + 376);
    sub_1450b1080(((struct s_1400056a0_0 *)(local_288)), v2->f0x2a0_64, v1);
    sub_1450b0fe0(v2, local_289, ((struct s_1401a0620_0 *)(local_288)));
    v3 = *(ptr_u *)&local_288[16];
    v4 = *(uint32_u *)local_288;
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
        v3 = *(ptr_u *)&local_288[16];
    }
    *(uint32_u *)&local_288[4] = 0;
    if ((void *)local_268 != v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

uint64_t sub_1450b0fd0(struct class_1463d2470 *a1)
{
    return ((uint64_t)(sub_144e3b8e0(a1, a1->f0x6bc_32)));
}

void sub_1450b0fe0(struct s_1450b0fe0_0 *a1, void *a2, struct s_1450b0fe0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1450b0fe0_32 *v4;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 << 3;
    v3 = 1;
    for (;;) {
        v4 = ((struct s_1450b0fe0_32 *)(*(ptr_u *)(a1->f0x8_64 + v2)));
        sub_1450b12c0(v4, a2, a3->f0x0_32, ((void *)(a3->f0x10_64)), a1->f0x298_64);
        if (v4->f0x0_64 == 0) {
            sub_1400f2970(a1, ((void *)(a1->f0x8_64 + v2)));
        }
        if ((int64_t)((uint32_t)v1 + v3 - 1) > 0) {
            v2 = v2 - 8;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1450b1080(struct s_1450b1080_0 *a1, uint64_t a2, struct s_1450b1080_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22;
    uint8_t v4;
    void *v7, *v10, *v19;
    uint128_t v11;
    uint64_t local_70;
    uint8_t local_68[32];

    if (a2 != 0) {
        v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
        v3 = (v2 >> 33) ^ v2;
        v4 = (uint8_t)v3 & 0x7f;
        for (;;) {
            v5 = a1->f0x0_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)a1->f0x10_64;
                v8 = v5 - 1;
                v9 = v8 & (v3 >> 7);
                for (;;) {
                    v10 = ((char *)(v7)) + (uint64_t)v9 * 144;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)ctz32(v13) << 3) + 16) == a2) goto break_b7;
                            v14 = (v13 - 1) & v13;
                            v13 = v14;
                        } while (v13 != 0);
                    }
                    v15 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                    if (v15 == 0) goto continue_1450b123a;
                    v16 = a1->f0x4_32;
                    if (v16 == v5 * 1392 / 100) {
                        v6 = v16;
                        break;
                    }
                    v17 = ctz32(v15);
                    *(uint8_t *)(((char *)(v10)) + v17) = v4;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v18 = (v9 << 4) | v17;
                    v19 = (void *)a1->f0x10_64;
                    v20 = a1->f0x0_32 << 4;
                    if (v18 == v20) {
                        v21 = v18;
                    } else {
                        v21 = v18;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
                            v22 = v21 + 1;
                            if (v20 == v22) {
                                v21 = v20;
                                break;
                            }
                            v21 = v22;
                        }
                    }
                    *(uint64_u *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16) = a2;
                    goto break_b7;
                continue_1450b123a:
                    v9 = (v9 + 1) & v8;
                }
            }
            sub_144393e90(a1, v6 << 1);
        }
    }
break_b7:
    local_70 = (uint64_t)a1;
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[8] = (void *)sub_144394070;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1450b1260(a3->f0x4_32, a3->f0x8_64, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1450b1260(uint32_t a1, uint64_t a2, struct s_1450b1260_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 40 - 40;
    for (;;) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a2);
        } else {
            v4 = ((fn_t)v3)(v2);
        }
        if ((uint8_t)v4 != 0 || v1 == 0) break;
        a2 = a2 + 40;
        v1 = v1 - 40;
    }
    return;
}

void sub_1450b12c0(struct s_1450b12c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1401ef860_0 *v1;
    uint32_t v2, v3, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v36, v38, v40, v43, v47, v52, v57,
        v65, v68, v71, v77, v85, v95, v99, v103, v107, v113, v114, v116, v120;
    uint64_t v4, v5, v21, v22, v26, v27, v29, v31, v32, v37, v42, v44, v45, v48, v50, v51, v54, v59, v63,
        v64, v67, v70, v73, v79, v83, v87, v90, v91, v92, v97, v101, v105, v109, v118;
    uint128_t v7, v11;
    void *v10, *v28, *v41, *v46, *v53, *v55, *v56, *v58, *v60, *v61, *v66, *v69, *v72, *v74, *v75, *v76,
        *v78, *v80, *v81, *v82, *v84, *v88, *v96, *v100, *v104, *v108, *v117;
    struct s_1450b12c0_32 *v19, *v23;
    struct s_1450b12c0_34 *v20, *v25, *v49, *v62, *v111, *v112, *v119;
    struct s_1450b12c0_33 *v24;
    struct s_1400746e0_0 *v30;
    bool v33;
    struct s_1401bbc80_0 *v34;
    struct s_1450b12c0_35 *v35;
    struct s_1450b12c0_39 *v39;
    struct class_146677d50 *v86;
    struct s_1450b12c0_38 *v89;
    struct s_1450b12c0_36 *v93;
    struct s_1450b12c0_37 *v94;
    struct class_146677d50 *v98;
    struct class_146677d50 *v102;
    struct class_146677d50 *v106;
    struct class_146677d50 *v110;
    struct s_1450b12c0_40 *v115;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    a1->f0x0_64 = 0;
    v1 = (struct s_1401ef860_0 *)a1->f0x8_64;
    v2 = a3 << 4;
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (a3 - 1);
            v10 = ((char *)(a4)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != (uint64_t)v1) goto continue_1450b1970;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1 || v15 == v2) {
                        v3 = v2;
                        goto L_b10;
                    }
                    v16 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a4)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) {
                            v3 = v16;
                            goto L_b10;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v2 != v16);
                    v3 = v2;
                    goto L_b10;
                continue_1450b1970:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v2;
    }
L_b10:
    if ((uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) != (uint64_t)v2 * 9) {
        v19 = (struct s_1450b12c0_32 *)sub_1401ef860(v1, ((char *)((void *)a1)) + 24);
        a1->f0x0_64 = (uint64_t)v19;
        if (v19 != NULL) {
            if ((uint8_t)sub_144f217a0(((struct s_140092db0_0 *)(v19->f0x8_64)), 0) == 0) {
                a1->f0x0_64 = 0;
            } else {
                v20 = ((struct class_14633c140 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24)));
                v21 = *(uint64_u *)(v20->f0x0_64 + 104);
                if (v21 != (uint64_t)class_14633c140__vf13) {
                    v22 = ((fn_t)v21)(v20, class_14633c140__vf13);
                } else {
                    v22 = class_14633c140__vf13((struct class_14633c140 *)v20);
                }
                if ((uint8_t)v22 != 0) {
                    a1->f0x0_64 = 0;
                } else if ((uint8_t)sub_1450b1e00(((struct s_1401b9610_1 *)(a1->f0x0_64))) == 0) {
                    a1->f0x0_64 = 0;
                } else {
                    v23 = (struct s_1450b12c0_32 *)a1->f0x0_64;
                    if (v23 != NULL) {
                        v24 = (struct s_1450b12c0_33 *)v23->f0x8_64;
                        v25 = (struct s_1450b12c0_34 *)v24->f0x18_64;
                        v26 = *(uint64_u *)(v25->f0x0_64 + 24);
                        if (v26 != (uint64_t)sub_145028510) {
                            v27 = ((fn_t)v26)(v25);
                        } else {
                            v27 = sub_145028510((struct class_14633c140 *)v25);
                        }
                        v28 = (void *)v25->f0x0_64;
                        local_60 = v27;
                        local_70 = (uint64_t)a2;
                        v29 = *(uint64_u *)(((char *)(v28)) + 64);
                        if (v29 != (uint64_t)class_14633c140__vf8) {
                            v30 = (struct s_1400746e0_0 *)((fn_t)v29)(v25);
                        } else {
                            v30 = (struct s_1400746e0_0 *)class_14633c140__vf8((struct class_14633c140 *)v25);
                        }
                        v31 = sub_1450b1c60(v30);
                        v32 = sub_1450b1da0(v25);
                        v33 = v30 == NULL;
                        if (!v33) {
                            v34 = (struct s_1401bbc80_0 *)v24->f0x48_64;
                            if (v34 != NULL && v31 != a1->f0xf8_64) {
                                sub_1401bbc80(v34, v30);
                            }
                        }
                        if (a1->f0x1c_32 == 2) {
                            v35 = (struct s_1450b12c0_35 *)v24->f0x40_64;
                            v36 = (uint32_t)VCALL(v35, 1)(v35);
                            if (v36 == 2) {
                                if (v31 == a1->f0xf8_64) goto L_b37;
                                if (v33) {
                                    v37 = 0;
                                } else {
                                    v37 = sub_1400746e0(v30, v35->f0x50_32, local_50);
                                }
                            } else {
                                if (v36 != 3) goto L_b37;
                                *(uint32_u *)local_50 = 0;
                                *(uint64_u *)&local_50[8] = 0;
                                sub_140092f40(((struct s_140092f40_0 *)(local_50)), v35->f0x50_32, v25);
                                v37 = sub_14505bd10(*(uint32_u *)local_50, ((struct s_140005d90_0 *)(*(uint64_u *)&local_50[8])));
                            }
                            if ((uint8_t)v37 == 0) {
                                v38 = a1->f0x5c_32;
                                if (v38 != 0) {
                                    local_68 = (uint64_t)a1 + ((uint64_t)v38 << 4) + 96;
                                    v39 = ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 96));
                                    do {
                                        v40 = v39->f0x4_32;
                                        if (v40 == 0) goto continue_1450b1798;
                                        v41 = (void *)v39->f0x8_64;
                                        v42 = 0;
                                        do {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v41)) + v42)))->vf1();
                                            v42 = v42 + 8;
                                            *(uint8_t *)local_70 = 1;
                                        } while ((uint64_t)v40 << 3 != v42);
                                    continue_1450b1798:
                                        v39 = ((struct s_1400095e0_32 *)(((char *)((void *)v39)) + 16));
                                    } while ((uint64_t)v39 != local_68);
                                }
                            }
                        } else {
                            if (v31 != a1->f0xf8_64) {
                                v43 = a1->f0x94_32;
                                local_68 = v43;
                                if (v43 != 0) {
                                    v44 = a1->f0x98_64;
                                    local_68 = local_68 << 3;
                                    local_58 = v44;
                                    v45 = 0;
                                    do {
                                        v46 = *(ptr_u *)(local_58 + v45);
                                        if ((uint8_t)VCALL(v46, 3)(v46, a1)   == 0) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(local_58 + v45)))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v45 = v45 + 8;
                                    } while (local_68 != v45);
                                }
                            }
                            if (v33) {
                                v47 = a1->f0xd4_32;
                                if (v47 != 0) {
                                    local_68 = a1->f0xd8_64;
                                    v48 = 0;
                                    for (;;) {
                                        ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(local_68 + v48)))->vf1();
                                        v48 = v48 + 8;
                                        *(uint8_t *)local_70 = 1;
                                        if ((uint64_t)v47 << 3 == v48) break;
                                    }
                                }
                            }
                            v49 = (struct s_1450b12c0_34 *)a1->f0x10_64;
                            v50 = *(uint64_u *)(v25->f0x0_64 + 160);
                            if (v50 != (uint64_t)class_14633c140__vf20) {
                                v51 = ((fn_t)v50)(v25, v49);
                            } else {
                                v51 = class_14633c140__vf20((struct class_14633c140 *)v25, v49);
                            }
                            if ((uint8_t)v51 == 0 || v31 != a1->f0xf8_64 || a1->f0x100_64 != local_60) {
                                v52 = a1->f0xa4_32;
                                if (v52 != 0) {
                                    v53 = (void *)a1->f0xa8_64;
                                    v54 = 0;
                                    do {
                                        v55 = ((char *)(v53)) + v54;
                                        v56 = *(ptr_u *)v55;
                                        if ((uint8_t)VCALL(v56, 3)(v56, a1)   == 0) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v55))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v54 = v54 + 8;
                                    } while ((uint64_t)v52 << 3 != v54);
                                }
                                v57 = a1->f0xb4_32;
                                if (v57 != 0) {
                                    v58 = (void *)a1->f0xb8_64;
                                    v59 = 0;
                                    for (;;) {
                                        v60 = ((char *)(v58)) + v59;
                                        v61 = *(ptr_u *)v60;
                                        if ((uint8_t)VCALL(v61, 3)(v61, a1)   == 0) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v60))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v59 = v59 + 8;
                                        if ((uint64_t)v57 << 3 == v59) break;
                                    }
                                }
                            } else {
                                v62 = (struct s_1450b12c0_34 *)a1->f0x10_64;
                                v63 = *(uint64_u *)(v62->f0x0_64 + 24);
                                if (v63 != (uint64_t)sub_145028510) {
                                    v64 = ((fn_t)v63)(v62);
                                } else {
                                    v64 = sub_145028510((struct class_14633c140 *)v62);
                                }
                                if (v64 == 0) {
                                    v65 = a1->f0xa4_32;
                                    if (v65 != 0) {
                                        v66 = (void *)a1->f0xa8_64;
                                        v67 = 0;
                                        for (;;) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v66)) + v67)))->vf1();
                                            v67 = v67 + 8;
                                            *(uint8_t *)local_70 = 1;
                                            if ((uint64_t)v65 << 3 == v67) break;
                                        }
                                    }
                                    v68 = a1->f0xb4_32;
                                    if (v68 != 0) {
                                        v69 = (void *)a1->f0xb8_64;
                                        v70 = 0;
                                        for (;;) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v69)) + v70)))->vf1();
                                            v70 = v70 + 8;
                                            *(uint8_t *)local_70 = 1;
                                            if ((uint64_t)v68 << 3 == v70) break;
                                        }
                                    }
                                } else if (v32 != a1->f0xf0_64) {
                                    v71 = a1->f0xa4_32;
                                    if (v71 != 0) {
                                        v72 = (void *)a1->f0xa8_64;
                                        v73 = 0;
                                        do {
                                            v74 = ((char *)(v72)) + v73;
                                            v75 = *(ptr_u *)v74;
                                            if ((uint8_t)VCALL(v75, 22)(v75)   != 0) goto continue_b75;
                                            v76 = *(ptr_u *)v74;
                                            if ((uint8_t)VCALL(v76, 3)(v76, a1)   == 0) {
                                                ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v74))->vf1();
                                                *(uint8_t *)local_70 = 1;
                                            }
                                        continue_b75:
                                            v73 = v73 + 8;
                                        } while ((uint64_t)v71 << 3 != v73);
                                    }
                                    v77 = a1->f0xb4_32;
                                    if (v77 != 0) {
                                        v78 = (void *)a1->f0xb8_64;
                                        v79 = 0;
                                        for (;;) {
                                            v80 = ((char *)(v78)) + v79;
                                            v81 = *(ptr_u *)v80;
                                            if ((uint8_t)VCALL(v81, 22)(v81)   == 0) {
                                                v82 = *(ptr_u *)v80;
                                                if ((uint8_t)VCALL(v82, 3)(v82, a1)   == 0) {
                                                    ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v80))->vf1();
                                                    *(uint8_t *)local_70 = 1;
                                                }
                                            }
                                            v79 = v79 + 8;
                                            if ((uint64_t)v77 << 3 == v79) break;
                                        }
                                    }
                                }
                            }
                        }
                    L_b37:
                        v83 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
                        v84 = (void *)a1->f0xc8_64;
                        v85 = a1->f0xc4_32;
                        if (v83 != 0) {
                            if (v85 == 0) {
                                v86 = (struct class_146677d50 *)__clobbered_rcx;
                            } else {
                                v87 = 0;
                                do {
                                    v88 = ((char *)(v84)) + v87;
                                    v89 = ((struct class_1465e71e0 *)(*(ptr_u *)v88));
                                    v90 = *(uint64_u *)(v89->f0x0_64 + 24);
                                    if (v90 != (uint64_t)class_1465e71e0__vf3) {
                                        v91 = ((fn_t)v90)(v89, a1);
                                    } else {
                                        v91 = class_1465e71e0__vf3((struct class_1465e71e0 *)v89, a1);
                                    }
                                    if ((uint8_t)v91 == 0) {
                                        v86 = ((struct class_146677d50 *)(*(ptr_u *)v88));
                                        ((struct class_146677d50 *)(v86))->vf1();
                                        *(uint8_t *)local_70 = 1;
                                    } else {
                                        v86 = (struct class_146677d50 *)__clobbered_rcx;
                                    }
                                    v87 = v87 + 8;
                                } while ((uint64_t)v85 << 3 != v87);
                            }
                        } else if (v85 != 0) {
                            v92 = 0;
                            for (;;) {
                                v86 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v84)) + v92)));
                                ((struct class_146677d50 *)(v86))->vf1();
                                v92 = v92 + 8;
                                *(uint8_t *)local_70 = 1;
                                if ((uint64_t)v85 << 3 == v92) break;
                            }
                        } else {
                            v86 = (struct class_146677d50 *)__clobbered_rcx;
                        }
                        v93 = (struct s_1450b12c0_36 *)a1->f0x28_64;
                        if (v93 != NULL) {
                            if ((uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | v93->f0x50_8) != 0) {
                                v94 = (struct s_1450b12c0_37 *)a5;
                                if (v94 != NULL) {
                                    if ((uint8_t)sub_1450b1d10(((struct class_14633c140 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), ((struct class_14633c140 *)(v94->f0x18_64))) != 0) goto L_b43;
                                }
                                v95 = a1->f0x94_32;
                                if (v95 != 0) {
                                    v96 = (void *)a1->f0x98_64;
                                    v97 = 0;
                                    for (;;) {
                                        v98 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v96)) + v97)));
                                        if ((v98->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v98))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v97 = v97 + 8;
                                        if ((uint64_t)v95 << 3 == v97) break;
                                    }
                                }
                                v99 = a1->f0xa4_32;
                                if (v99 != 0) {
                                    v100 = (void *)a1->f0xa8_64;
                                    v101 = 0;
                                    for (;;) {
                                        v102 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v100)) + v101)));
                                        if ((v102->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v102))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v101 = v101 + 8;
                                        if ((uint64_t)v99 << 3 == v101) break;
                                    }
                                }
                                v103 = a1->f0xb4_32;
                                if (v103 != 0) {
                                    v104 = (void *)a1->f0xb8_64;
                                    v105 = 0;
                                    for (;;) {
                                        v106 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v104)) + v105)));
                                        if ((v106->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v106))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v105 = v105 + 8;
                                        if ((uint64_t)v103 << 3 == v105) break;
                                    }
                                }
                                v107 = a1->f0xc4_32;
                                if (v107 != 0) {
                                    v108 = (void *)a1->f0xc8_64;
                                    v109 = 0;
                                    for (;;) {
                                        v110 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v108)) + v109)));
                                        if ((v110->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v110))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v109 = v109 + 8;
                                        if ((uint64_t)v107 << 3 == v109) break;
                                    }
                                }
                            }
                        }
                    L_b43:
                        a1->f0xf8_64 = v31;
                        a1->f0xf0_64 = v32;
                        v111 = (struct s_1450b12c0_34 *)v24->f0x18_64;
                        if (a1->f0x10_64 == (uint64_t)v111) {
                            a1->f0x100_64 = local_60;
                            return;
                        }
                        v111->f0x10_32 = v111->f0x10_32 + 1;
                        v112 = (struct s_1450b12c0_34 *)a1->f0x10_64;
                        if (v112 != NULL) {
                            v113 = v112->f0x10_32;
                            v112->f0x10_32 = v113 - 1;
                            if (v113 == 1) {
                                VCALL(v112, 0)(v112, 1);
                            }
                        }
                        a1->f0x10_64 = (uint64_t)v111;
                        a1->f0x100_64 = local_60;
                        return;
                    }
                }
            }
        }
    }
    v114 = a1->f0x5c_32;
    if (v114 != 0) {
        v115 = ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 96));
        do {
            v116 = v115->f0x4_32;
            if (v116 == 0) goto continue_1450b1a77;
            v117 = (void *)v115->f0x8_64;
            v118 = 0;
            do {
                ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v117)) + v118)))->vf1();
                v118 = v118 + 8;
                *(uint8_t *)a2 = 1;
            } while ((uint64_t)v116 << 3 != v118);
        continue_1450b1a77:
            v115 = ((struct s_1400095e0_32 *)(((char *)((void *)v115)) + 16));
        } while ((uint64_t)v115 != (uint64_t)a1 + ((uint64_t)v114 << 4) + 96);
    }
    v119 = (struct s_1450b12c0_34 *)a1->f0x10_64;
    if (v119 != NULL) {
        v120 = v119->f0x10_32;
        v119->f0x10_32 = v120 - 1;
        if (v120 == 1) {
            VCALL(v119, 0)(v119, 1);
        }
        a1->f0x10_64 = 0;
    }
    local_60 = 0;
    a1->f0x100_64 = local_60;
    return;
}

uint64_t sub_1450b1c60(struct s_1450b1c60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1b8_64;
}

int8_t class_1465e71e0__vf3(struct class_1465e71e0 *self, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 64))))));
    if (v1 != 0) {
        self->f0x30_64 = v1;
        sub_1450b1cc0(((struct class_1465e9810 *)(self)), a2);
    }
    return v1 != 0;
}

void sub_1450b1cc0(struct s_1450b1cc0_0 *a1, void *a2)
{
    a1->f0x20_64 = (uint64_t)a2;
    return;
}

void *sub_1450b1cd0(struct s_1450b1cd0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 8);
        if (v1 != (uint64_t)sub_1451005c0) {
            if ((uint32_t)((fn_t)v1)(a1, sub_1451005c0)   == 0) {
                return NULL;
            }
        }
        return (void *)a1->f0x30_64;
    }
    return NULL;
}

uint64_t sub_1450b1d10(struct s_1450b1d10_0 *a1, struct s_1450b1ed0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 200);
    if (v1 != (uint64_t)class_14633c140__vf25) {
        return ((fn_t)v1)(a1, a2, class_14633c140__vf25);
    }
    return class_14633c140__vf25((struct class_14633c140 *)a1, a2);
}

void *class_14633c140__vf8(struct class_14633c140 *self)
{
    struct s_1450b1d30_32 *v1;
    uint64_t v2, v3;
    struct s_1450b1d30_33 *v4;
    struct s_1450b1d30_34 *v5;

    v1 = (struct s_1450b1d30_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 168);
        if (v2 != (uint64_t)class_1462e6510__vf21) {
            v3 = ((fn_t)v2)(v1);
        } else {
            v3 = class_1462e6510__vf21((struct class_1462e6510 *)v1);
        }
        if (v3 != 0) {
            return (void *)v3;
        }
    }
    v4 = (struct s_1450b1d30_33 *)self->vt->vf3(self);
    if (v4 != NULL) {
        v5 = (struct s_1450b1d30_34 *)v4->f0x80_64;
        if (v5 != NULL) {
            return (void *)v5->f0x40_64;
        }
    }
    return NULL;
}

uint64_t sub_1450b1da0(struct s_1450b1da0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_1450b1da0_32 *v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 != (uint64_t)sub_145028510) {
        v2 = ((fn_t)v1)(a1, sub_145028510);
    } else {
        v2 = sub_145028510((struct class_14633c140 *)a1);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
        if (v3 != 255) {
            v4 = ((struct s_140001830_35 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
            if (v4 != NULL) {
                return v4->f0x10_64;
            }
        }
    }
    return 0;
}

int32_t sub_1450b1e00(struct s_1450b1e00_0 *a1)
{
    uint64_t rbx;
    struct s_1450b1e00_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    struct s_1450b1e00_33 *v4, *v7, *v8;

    v1 = (struct s_1450b1e00_32 *)a1->f0x8_64;
    v2 = sub_144db6ef0(v1->f0x20_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_1450b1e00_33 *)v1->f0x18_64;
    v5 = *(uint64_u *)(v4->f0x0_64 + 88);
    if (v5 != (uint64_t)class_14633c140__vf11) {
        v6 = ((fn_t)v5)(v4, class_14633c140__vf11);
    } else {
        v6 = class_14633c140__vf11((struct class_14633c140 *)v4);
    }
    if (v6 == 0) {
        v7 = ((struct class_14633c140 *)(*(ptr_u *)(a1->f0x8_64 + 24)));
        if (VCALL(v7, 5)(v7)   == 0) {
            v8 = ((struct class_14633c140 *)(*(ptr_u *)(a1->f0x8_64 + 24)));
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(VCALL(v8, 3)(v8)   != 0);
        }
    }
    return v3;
}

uint64_t class_14633c140__vf11(struct class_14633c140 *self)
{
    struct s_1450b1e80_32 *v1;
    uint64_t v2;

    v1 = (struct s_1450b1e80_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 256);
    if (v2 != (uint64_t)class_1462e68f0__vf32) {
        return ((fn_t)v2)(v1);
    }
    return sub_144e258f0(v1);
}

int8_t class_14633c140__vf25(struct class_14633c140 *self, struct s_1450b1ed0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1450b1ed0_32 *v3;
    uint8_t v4, v6;
    struct s_1450b1ed0_33 *v5;

    v1 = (uint64_t)self->vt->vf20;
    if (v1 != (uint64_t)class_14633c140__vf20) {
        v2 = ((fn_t)v1)(self, a2);
    } else {
        v2 = class_14633c140__vf20(self, a2);
    }
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = (struct s_1450b1ed0_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1450b1ed0_33 *)sub_1450ed6c0(v3->f0x9c_32);
        if (v5 == NULL || v5->f0x14c_8 == 0) {
            v6 = 0;
        } else {
            v5 = (struct s_1450b1ed0_33 *)sub_14505e700(a2->f0x28_32, ((void *)(v5->f0x10_64)));
            v6 = 1;
        }
        v4 = (uint8_t)(uint64_t)v5 & v6;
    }
    return v4;
}
