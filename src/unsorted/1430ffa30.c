#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ffa30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140280040.h"
#include "unsorted/14034cc20.h"
#include "unsorted/140450d10.h"
#include "unsorted/14054ef30.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/1409ea760.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/1409ea8b0.h"
#include "unsorted/140c3de70.h"
#include "unsorted/141150200.h"
#include "unsorted/1411b97b0.h"
#include "unsorted/1411daac0.h"
#include "unsorted/14128a290.h"
#include "unsorted/141407eb0.h"
#include "unsorted/141408330.h"
#include "unsorted/141408370.h"
#include "unsorted/1415372d0.h"
#include "unsorted/141747600.h"
#include "unsorted/1417b5700.h"
#include "unsorted/14185fc50.h"
#include "unsorted/141b0ed60.h"
#include "unsorted/141b2b4a0.h"
#include "unsorted/141e45a90.h"
#include "unsorted/14201d4e0.h"
#include "unsorted/1430fec30.h"
#include "unsorted/143866510.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143d38a70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144f91750.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145285440.h"
#include "unsorted/1452f4b10.h"
#include "unsorted/1453defa0.h"
#include "unsorted/1455b9790.h"

void sub_1430ffa30(struct s_1430ffa30_0 *a1, struct s_141408370_0 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v12, v15, v20, v21, v22;
    struct s_1430ffa30_32 *v2;
    struct s_1430ffa30_33 *v5;
    struct s_1430ffa30_36 *v8;
    struct s_1430ffa30_34 *v11;
    void *v13;
    struct s_1430ffa30_37 *v14;
    uint64_t v16, v17, v18, v23, v24, v25;
    struct s_1430ffa30_35 *v19;
    bool v26;
    uint8_t local_148[40];
    uint8_t local_120[8];

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1498f1478;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1430ffa30_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = a1->f0x0_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_147f0df28;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff) {
            v11 = NULL;
        } else {
            v12 = v8->f0x30_32;
            if ((v10 & v12) != v12) {
                v11 = NULL;
            } else {
                v13 = (void *)v8->f0x0_64;
                v11 = v13 + v9 * v8->f0x8_32;
                if (((v13 == NULL) | (v5 == NULL)) == 0 && a1->f0x8_8 == 1) {
                    v14 = (struct s_1430ffa30_37 *)v5->f0x728_64;
                    if (v14 == NULL || v14->f0x14_32 == 0) {
                        sub_1430ffed0(v11, sub_141408370(a2, *(uint32_u *)((void *)v11 + 72)));
                        goto L_b11;
                    }
                }
            }
        }
    } else {
        v11 = NULL;
    }
    *(uint64_u *)local_120 = 32;
    sub_143b204a0(a2, local_120);
    v15 = *(uint32_u *)&local_120[4];
    if (v15 != 0) {
        v16 = 0;
        do {
            sub_1409ea7e0(*(uint64_u *)(local_148 + v16 + 48));
            v16 = v16 + 8;
        } while ((uint64_t)v15 << 3 != v16);
    }
    if (v11 == NULL) {
        return;
    }
L_b11:
    v11->f0x24_32 = 0;
    v17 = v11->f0x28_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v11->f0x20_32 = 0;
    v11->f0x28_64 = 0;
    v11->f0x14_32 = 0;
    v18 = v11->f0x18_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v11->f0x10_32 = 0;
    v11->f0x18_64 = 0;
    v11->f0x0_64 = 2;
    v19 = *(ptr_u *)&g_147f0df28;
    v20 = ((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32;
    v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
    v23 = v19->f0x20_64;
    v19->f0x10_32 = v19->f0x10_32 - 1;
    v24 = v22 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
        v25 = v19->f0x20_64;
        v26 = v23 == v25;
        v19->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) | v24) + 0x100000000 : v25;
        if (v23 != v25) {
            v23 = v26 ? v23 : v25;
        } else {
            break;
        }
    }
    if (v19->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v19, v11);
    return;
}

void sub_1430ffc90(struct s_1430ffc90_0 *a1)
{
    sub_141b0ed60(a1->f0x4_32, a1->f0x0_32); return;
}

void sub_1430ffca0(struct s_1430ffca0_0 *a1)
{
    sub_141150200(a1->f0x4_32, a1->f0x0_32); return;
}

void sub_1430ffcb0(struct s_1430ffcb0_0 *a1, uint64_t a2, struct s_1409ea7e0_0 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v20, v21, v22;
    struct s_1430ffcb0_32 *v2;
    struct s_1430ffcb0_33 *v6;
    struct s_1430ffcb0_34 *v8;
    void *v12, *v13, *v15, *v17;
    struct s_1430ffcb0_35 *v14;
    uint64_t v16, v18, v23, v24, v25;
    struct s_1430ffcb0_36 *v19;
    bool v26;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1498f1478;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1430ffcb0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        sub_1409ea7e0(a3); return;
    }
    v8 = *(ptr_u *)&g_147f0df28;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
        sub_1409ea7e0(a3); return;
    }
    v12 = (void *)v8->f0x0_64;
    v13 = v12 + v9 * v8->f0x8_32;
    if (((v12 == NULL) | (v6 == NULL)) != 0) {
        sub_1409ea7e0(a3);
        if (v12 == NULL) {
            return;
        }
    } else if (a1->f0x8_8 != 1) {
        sub_1409ea7e0(a3);
    } else {
        v14 = (struct s_1430ffcb0_35 *)v6->f0x728_64;
        if (v14 == NULL || v14->f0x14_32 == 0) {
            sub_1430ffed0(v13, a3);
        } else {
            sub_1409ea7e0(a3);
        }
    }
    *(uint32_u *)(v13 + 36) = 0;
    v15 = v13 + 40;
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)(v13 + 32) = 0;
    *(uint64_u *)v15 = 0;
    *(uint32_u *)(v13 + 20) = 0;
    v17 = v13 + 24;
    v18 = *(uint64_u *)v17;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)(v13 + 16) = 0;
    *(uint64_u *)v17 = 0;
    *(uint64_u *)v13 = 2;
    v19 = *(ptr_u *)&g_147f0df28;
    v20 = ((uint64_t)v13 - v19->f0x0_64) / v19->f0x8_32;
    v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
    v23 = v19->f0x20_64;
    v19->f0x10_32 = v19->f0x10_32 - 1;
    v24 = v22 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
        v25 = v19->f0x20_64;
        v26 = v23 == v25;
        v19->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) | v24) + 0x100000000 : v25;
        if (v23 != v25) {
            v23 = v26 ? v23 : v25;
        } else {
            break;
        }
    }
    if (v19->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v19, v13); return;
}

void sub_1430ffed0(struct s_1430ffed0_0 *a1, struct s_1430ffed0_1 *a2)
{
    uint128_t xmm1;
    uint32_t v1, v3, v4, v5, v8, v31, v37, v47, v49, v50, v59, v83, v85, v89;
    struct s_1430ffed0_32 *v2;
    struct s_1430ffed0_33 *v6;
    struct s_1411b9870_0 *v7;
    struct s_14153b670_2 *v9;
    struct s_1430ffed0_34 *v10;
    uint64_t v11, v14, v15, v17, v24, v26, v28, v32, v36, v39, v40, v46, v56, v66, v69, v71, v80, v81,
        v86, v92;
    uint128_t v12, v44, v55, v61, v62, v63, v64, v65, v70, v75, v76, v77, v78, v79;
    struct s_1430ffed0_39 *v13, *v20, *v84;
    int32_t v16, v22, v53, v67;
    int64_t v18, v25, v57, v72;
    struct s_1409ea7e0_0 *v19;
    struct s_1430ffed0_40 *v21;
    struct s_1430ffed0_41 *v23;
    void *v27, *v30, *v35, *v43, *v48, *v54;
    struct s_1430ffed0_43 *v29;
    struct s_141408330_0 *v33;
    struct s_1430ffed0_36 *v34, *v38;
    struct s_1430ffed0_37 *v41;
    float v42;
    struct s_141408330_0 *v45;
    struct s_14153b670_1 *v51;
    struct s_1430ffed0_38 *v52;
    struct s_1430ffed0_44 *v58;
    v256_t v60, v74;
    struct s_141408330_0 *v68;
    struct s_1430ffed0_46 *v73;
    struct s_1430ffed0_52 *v82;
    struct s_1430ffed0_53 *v87;
    struct s_1430ffed0_54 *v88;
    struct s_143d38a70_0 *v90;
    struct s_1430ffed0_55 *v91;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[80];
    uint8_t local_c8[64];
    uint8_t local_88[12];

    *(uint128_t *)local_138 = 0;
    v1 = a1->f0x34_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1498f1478;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1430ffed0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    if ((~v6->f0x29c_32 & 0x3fffff) != 0) {
        v6->f0x29c_32 = 0x3fffff;
        v6->f0x434_32 = 0x3fffff;
    }
    if ((uint8_t)sub_1453df180(a1->f0x38_16, a1->f0x40_64) == 0) {
        v7 = NULL;
    } else {
        v8 = a1->f0x4c_32;
        *(ptr_u *)&local_138[24] = a2;
        local_150 = (uint64_t)v6;
        local_140 = (uint64_t)&a1->f0x38_16;
        if (v8 == -1) {
            v9 = NULL;
        } else {
            v10 = (struct s_1430ffed0_34 *)sub_141408330((void *)a1 + 56, v8);
            v11 = sub_14000b810(v10->f0x9c_32);
            if (v11 != (uint64_t)a2) {
                ((float (*)(FD_ANYARGS))sub_1452878e0)(v6, *(uint32_u *)(a2->f0x20_64 + 92),   &v12);
                if ((uint32_t)sub_14185fc50(a2, v10, 1, v12) != 0) {
                    sub_1409ea760(v10);
                    v13 = (struct s_1430ffed0_39 *)v6->f0x728_64;
                    if (v13 != NULL) {
                        sub_1452f4b10(v13, 0);
                    }
                    if (a1->f0x4_32 != 0) {
                        v14 = 0;
                        do {
                            v15 = (uint64_t)a1 + (v14 << 2) + 8;
                            sub_1409ea760(sub_141408330((void *)a1 + 56, *(uint32_u *)v15));
                            sub_1431008c0(a1, *(uint32_u *)v15);
                            v14 = v14 + 1;
                        } while (v14 < a1->f0x4_32);
                    }
                    v16 = a1->f0x24_32 - 1;
                    if (v16 >= 0) {
                        v17 = (uint64_t)(uint32_t)v16 * 20 + 12;
                        v18 = (uint64_t)(uint32_t)v16 + 1;
                        for (;;) {
                            v19 = (struct s_1409ea7e0_0 *)sub_141408330((void *)a1 + 56, *(uint32_u *)(a1->f0x28_64 + v17));
                            if (v19 != NULL) {
                                sub_1409ea760(v19);
                            }
                            if (v18 > 1) {
                                v17 = v17 - 20;
                                v18 = v18 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    v20 = (struct s_1430ffed0_39 *)v6->f0x728_64;
                    if (v20 == NULL) {
                        v9 = NULL;
                        goto L_b52;
                    }
                    v21 = (struct s_1430ffed0_40 *)v20->f0x48_64;
                    if (v21 == NULL) {
                        v9 = NULL;
                        goto L_b52;
                    }
                    v22 = v21->f0x84_32 - 1;
                    if (v22 < 0) {
                        v9 = NULL;
                        goto L_b52;
                    }
                    v23 = (struct s_1430ffed0_41 *)local_150;
                    v24 = (uint64_t)(uint32_t)v22 << 3;
                    v25 = (uint64_t)(uint32_t)v22 + 1;
                    v26 = v24 ^ 0xfffffffffffffff8;
                    for (;;) {
                        v27 = *(ptr_u *)(*(uint64_u *)(v23->f0x728_64 + 72) + 136);
                        v28 = v25 << 3;
                        if (*(uint32_u *)(v27 + v28 - 4) == 1) {
                            sub_14094fe60(v27 + v24);
                            v29 = *(ptr_u *)(v23->f0x728_64 + 72);
                            v30 = (void *)(v29->f0x88_64 + v28);
                            memmove(v30 - 8, v30, v26 + ((uint64_t)v29->f0x84_32 << 3));
                            v29->f0x84_32 = v29->f0x84_32 - 1;
                        }
                        if (v25 > 1) {
                            v25 = v25 - 1;
                            v24 = v24 - 8;
                            v26 = v26 + 8;
                        } else {
                            break;
                        }
                    }
                    v9 = NULL;
                    goto L_b52;
                }
                xmm1 = __clobbered_xmm1;
            }
            v31 = v6->f0x40_32;
            *(uint64_u *)&local_118[72] = v11;
            local_148 = (uint64_t)v10;
            sub_144e523e0(local_118, v31);
            if (a1->f0x4_32 != 0) {
                v32 = 1;
                v33 = (void *)a1 + 56;
                v34 = (struct s_1430ffed0_36 *)local_148;
                v35 = NULL;
                v36 = 0;
                v37 = 0;
                for (;;) {
                    v38 = (struct s_1430ffed0_36 *)sub_141408330(v33, *(uint32_u *)((void *)a1 + (v32 << 2) + 4));
                    if (sub_14000b810(v38->f0x9c_32) != (uint64_t)v34) {
                        v39 = *(uint64_u *)local_118;
                        v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                        v41 = (struct s_1430ffed0_37 *)local_150;
                        *(uint64_u *)local_118 = v40;
                        v42 = f32_fma(1.1920929e-6f, (float)(int32_t)((uint32_t)v40 & 0x7fffff), -5.0f);
                        *(float_u *)local_c8 = v42;
                        v43 = (void *)sub_144f91750(v41->f0x8_32);
                        if (v43 == NULL) {
                            v44 = insert128(xmm1, as_u32(v42), 0, 32);
                        } else {
                            sub_145287980(v43, local_c8);
                            v44 = *(uint32_u *)local_c8;
                        }
                        if ((uint32_t)sub_14185fc50(v34, v38, 1, v44) != 0) {
                            sub_1409ea760(v38);
                            v45 = (struct s_141408330_0 *)local_140;
                            if ((uint32_t)(v32 - 1) + 1 >= a1->f0x4_32) break;
                            do {
                                v46 = (uint64_t)a1 + (v32 << 2) + 8;
                                sub_1409ea760(sub_141408330(v45, *(uint32_u *)v46));
                                sub_1431008c0(a1, *(uint32_u *)v46);
                                v32 = v32 + 1;
                            } while (v32 < a1->f0x4_32);
                            break;
                        }
                        xmm1 = __clobbered_xmm1;
                    }
                    if ((uint32_t)v36 != v37) {
                        v47 = v37;
                        v48 = v35;
                    } else {
                        v49 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                        v48 = (void *)sub_144d9c140(8, (uint64_t)v49 << 3);
                        if (v37 != 0) {
                            memcpy(v48, v35, (uint64_t)v37 << 3);
                        }
                        if (v35 != NULL) {
                            sub_144d9c130(v35);
                        }
                        *(ptr_u *)&local_138[8] = v48;
                        *(uint32_u *)local_138 = v49;
                        v36 = *(uint32_u *)&local_138[4];
                        v47 = v49;
                        xmm1 = __clobbered_xmm1;
                        v35 = v48;
                    }
                    v50 = v36 + 1;
                    *(uint32_u *)&local_138[4] = v50;
                    *(ptr_u *)(v48 + ((uint64_t)(uint32_t)v36 << 3)) = v38;
                    if (v32 < a1->f0x4_32) {
                        v32 = v32 + 1;
                        v33 = (struct s_141408330_0 *)local_140;
                        v34 = v38;
                        v36 = v50;
                        v37 = v47;
                    } else {
                        break;
                    }
                }
            }
            v51 = *(ptr_u *)&local_138[24];
            v52 = (struct s_1430ffed0_38 *)local_150;
            v9 = (struct s_14153b670_2 *)local_148;
            if (*(uint64_u *)&local_118[72] != (uint64_t)v51) {
                if (v52 == NULL) {
                    sub_143866510(v51, v51);
                } else if ((uint8_t)sub_14153b670(v52->f0x8_32, v51, v9) == 0) {
                    sub_143866510(v51, v51);
                }
            }
        }
    L_b52:
        a2 = *(ptr_u *)&local_138[24];
        local_148 = (uint64_t)v9;
        sub_141b2b4a0(a1, a2, v9, local_138);
        v53 = a1->f0x14_32 - 1;
        if (v53 >= 0) {
            v54 = (void *)(local_150 + 1616);
            v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v56 = ((uint64_t)(uint32_t)v53 << 2) + ((uint64_t)(uint32_t)v53 << 4);
            v57 = (uint64_t)(uint32_t)v53 + 1;
            for (;;) {
                v58 = (struct s_1430ffed0_44 *)sub_141408330(local_140, *(uint32_u *)(a1->f0x18_64 + v56 + 12));
                if (v58 != NULL) {
                    v59 = *(uint32_u *)(a2->f0x20_64 + 92);
                    sub_140453f80(local_150, local_c8, v54, v59, v59, *(uint32_u *)(v58->f0x20_64 + 92), *(uint32_u *)(a1->f0x18_64 + v56 + 16), 0);
                    v60 = *(v256_u *)((void *)v58 + 96);
                    v61 = *(uint128_t *)&local_c8[48];
                    v62 = *(uint128_t *)&local_c8[32];
                    *(v256_u *)local_118 = *(v256_u *)((void *)v58 + 64);
                    v63 = *(uint128_t *)local_c8;
                    *(v256_u *)&local_118[32] = v60;
                    v64 = *(uint128_t *)&local_c8[16];
                    *(uint128_t *)local_118 = v63;
                    v65 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55), v61));
                    v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                    *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v66 << 64) | v66, 0, 1, 2, 4);
                    *(uint128_t *)&local_118[16] = v_shuffle32x4(v64, *(uint128_u *)&local_118[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_118[32] = v_shuffle32x4(v62, *(uint128_u *)&local_118[32], 0, 1, 2, 7);
                    VCALL(v58, 46)(v58, local_118, 0, 0, 1);
                }
                if (v57 > 1) {
                    v56 = v56 - 20;
                    v57 = v57 - 1;
                } else {
                    break;
                }
            }
        }
        v67 = a1->f0x24_32 - 1;
        if (v67 < 0) {
            v6 = (struct s_1430ffed0_33 *)local_150;
            v7 = (struct s_1411b9870_0 *)local_148;
        } else {
            v6 = (struct s_1430ffed0_33 *)local_150;
            if (local_148 == 0) {
                v68 = (struct s_141408330_0 *)local_140;
                v69 = (uint64_t)(uint32_t)v67 * 20 + 20;
                do {
                    sub_141408330(v68, *(uint32_u *)(a1->f0x28_64 + v69 - 8));
                    v69 = v69 - 20;
                } while (v69 != 0);
                v7 = NULL;
            } else {
                v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v71 = ((uint64_t)(uint32_t)v67 << 2) + ((uint64_t)(uint32_t)v67 << 4);
                v72 = (uint64_t)(uint32_t)v67 + 1;
                for (;;) {
                    v73 = (struct s_1430ffed0_46 *)sub_141408330(local_140, *(uint32_u *)(a1->f0x28_64 + v71 + 12));
                    if (v73 != NULL) {
                        sub_140453f80(local_150, local_c8, (void *)v6 + 1680, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_138[24] + 32) + 92), *(uint32_u *)(*(uint64_u *)(local_148 + 32) + 92), *(uint32_u *)(v73->f0x20_64 + 92), *(uint32_u *)(a1->f0x28_64 + v71 + 16), 1);
                        v74 = *(v256_u *)((void *)v73 + 96);
                        v75 = *(uint128_t *)&local_c8[48];
                        v76 = *(uint128_t *)&local_c8[32];
                        *(v256_u *)local_118 = *(v256_u *)((void *)v73 + 64);
                        v77 = *(uint128_t *)local_c8;
                        *(v256_u *)&local_118[32] = v74;
                        v78 = *(uint128_t *)&local_c8[16];
                        *(uint128_t *)local_118 = v77;
                        v79 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70), v75));
                        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
                        *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
                        *(uint128_t *)&local_118[16] = v_shuffle32x4(v78, *(uint128_u *)&local_118[16], 0, 1, 2, 7);
                        *(uint128_t *)&local_118[32] = v_shuffle32x4(v76, *(uint128_u *)&local_118[32], 0, 1, 2, 7);
                        VCALL(v73, 46)(v73, local_118, 0, 0, 1);
                    }
                    if (v72 > 1) {
                        v71 = v71 - 20;
                        v72 = v72 - 1;
                    } else {
                        break;
                    }
                }
                a2 = *(ptr_u *)&local_138[24];
                v6 = (struct s_1430ffed0_33 *)local_150;
                v7 = (struct s_1411b9870_0 *)local_148;
            }
        }
    }
    sub_14201d4e0(a2, v6->f0x8_32);
    sub_14128ab10(a2, v7, local_138);
    v81 = v6->f0x2a8_64;
    v6->f0x38_64 = v81;
    if (v81 != 0) {
        sub_14128a8f0((void *)v6 + 680, a2);
    }
    sub_1409ea8b0(v6, 0xffffffff, 150, 1);
    v82 = *(ptr_u *)&g_14abbe8c8;
    v83 = (uint32_t)(((uint64_t)a2 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
    v6->f0x4_32 = (*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2)) & 0xfffe0000) | v83;
    v6->f0x30_32 = *(uint32_u *)(a2->f0x20_64 + 92);
    sub_1430fec30(v6, 1, 1);
    v6->f0x0_32 = 0x1ffff;
    sub_141407eb0((void *)v6 + 736, a1, a2);
    v84 = (struct s_1430ffed0_39 *)v6->f0x728_64;
    if (v84 != NULL) {
        v85 = *(uint32_u *)&local_138[4];
        *(uint64_u *)local_88 = *(uint64_u *)&local_138[8];
        *(uint32_u *)&local_88[8] = v85;
        sub_1411b97b0(v84, a2, v7, local_88);
    }
    sub_14034cc20(v6);
    sub_1455b9790(v6->f0x644_32);
    v86 = v6->f0x10_64;
    if ((v86 >> 32) & 1 || ((v86 & 0x200800000) == 0x800000 && (v6->f0x34_8 & 1) == 0)) {
        v87 = (struct s_1430ffed0_53 *)sub_141e45a90(v6->f0x648_32);
        v88 = *(ptr_u *)&g_14abbe8c8;
        v89 = (uint32_t)(((uint64_t)a2 - v88->f0x0_64) / v88->f0x8_32) & 0x1ffff;
        v87->f0x8_32 = (*(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2)) & 0xfffe0000) | v89;
        sub_1417b5700(v6->f0x644_32, v6->f0x648_32, a2);
    }
    v90 = (struct s_143d38a70_0 *)sub_14518cf60(a2->f0x9c_32);
    if (v90 != NULL) {
        if ((uint8_t)sub_140452090(*(uint64_u *)(a2->f0x20_64 + 672)) != 0) {
            v91 = (struct s_1430ffed0_55 *)sub_143d38a70(v90);
            if (v91 != NULL) {
                v91->f0x10_64 = (uint64_t)a2;
                sub_141748520(v91);
            }
        }
    }
    sub_1411daac0(a2, v6->f0x8_32);
    v92 = *(uint64_u *)&local_138[8];
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    return;
}

void sub_1431008c0(struct s_1431008c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v9, v11;
    void *v2, *v10, *v12;
    uint64_t v3, v6;
    int32_t v4, v7;
    struct s_1431008c0_32 *v8;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 + 1;
    for (;;) {
        v4 = v3 - 2;
        if (v4 >= 0) goto continue_1431008db;
        v5 = a1->f0x24_32;
        v2 = (void *)a1->f0x28_64;
        v6 = (uint64_t)v5 + 1;
        do {
            v7 = v6 - 2;
            if (v7 < 0) {
                return;
            }
            v6 = v6 - 1;
            v8 = v2 + (uint64_t)((uint32_t)v7 & 0x7fffffff) * 20;
        } while (*(uint32_u *)((void *)v8 + 12) != a2);
        if (v5 == (uint32_t)v6) {
            v9 = v5;
            v10 = (void *)a1 + 36;
            *(uint32_u *)v10 = v9 - 1;
            return;
        }
        v11 = v5;
        v10 = (void *)a1 + 36;
    L_b10:
        v12 = v2 + (uint64_t)(v11 - 1) * 20;
        v8->f0x10_32 = *(uint32_u *)(v12 + 16);
        *(uint128_u *)v8 = *(uint128_u *)v12;
        v9 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9 - 1;
        return;
    continue_1431008db:
        v3 = v3 - 1;
        v8 = v2 + (uint64_t)((uint32_t)v4 & 0x7fffffff) * 20;
        if (*(uint32_u *)((void *)v8 + 12) == a2) {
            if (v1 == (uint32_t)v3) {
                v9 = v1;
                v10 = (void *)a1 + 20;
                *(uint32_u *)v10 = v9 - 1;
                return;
            }
            v11 = v1;
            v10 = (void *)a1 + 20;
            goto L_b10;
        }
    }
}
