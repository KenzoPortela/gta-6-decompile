#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143759c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/141c82b20.h"
#include "unsorted/143755060.h"
#include "unsorted/1437557d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1453c6320.h"

void sub_143759c80(uint32_t a1)
{
    uint32_t v1, v3, v5, v8, v10, v12, v19, v20, v22, v24, v26, v27, v28, v29, v31, v33, v35;
    uint64_t v2, v6, v30;
    bool v4, v9, v14, v18, v21, v32, v37, v41;
    void *v7, *v23, *v25;
    int64_t v11, v13, v15, v16, v17, v34, v36, v38, v39, v40;
    uint8_t local_38[8];
    uint32_t local_2c;

    if (a1 == 32) {
        v1 = *(uint32_u *)&g_148fdc708;
        for (;;) {
            v2 = v1;
            if ((v1 & 0x10000ff) == 0) {
                v3 = *(uint32_u *)&g_148fdc708;
                v4 = v1 == v3;
                *(uint32_u *)&g_148fdc708 = v4 ? v1 | 0x1000000 : v3;
                if (v1 != v3) {
                    v1 = v4 ? v2 : (uint64_t)v3;
                    continue;
                }
                if (*(uint64_u *)&g_148fdc720 != 0) break;
                sub_144f16940(&g_148fdc728, local_38);
                if ((~*(uint32_u *)local_38 & 0xfffffff) == 0) break;
                if ((uint8_t)sub_144e7ac10(&g_148fdc728) == 0) {
                    sub_141c82b20(45);
                }
                if ((uint8_t)sub_144e7ac10(&g_148fdc728) == 0) break;
                sub_144f16940(&g_148fdc728, local_38);
                v5 = *(uint32_u *)local_38;
                if ((~v5 & 0xfffffff) == 0) {
                    v6 = 0x3fffff;
                } else {
                    sub_1453c6320(&local_2c, v5);
                    v6 = local_2c;
                }
                v7 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v6);
                if (v7 == NULL) break;
                *(uint64_u *)&g_148fdc720 = *(uint64_u *)v7;
                break;
            }
            v8 = *(uint32_u *)&g_148fdc708;
            v9 = v1 == v8;
            *(uint32_u *)&g_148fdc708 = v9 ? v1 + 0x10000 : v8;
            if (v1 != v8) {
                v1 = v9 ? v2 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
            v11 = *(uint64_u *)&g_148fdc718;
            v12 = v10;
            while (v12 != 0) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_148fdc718;
                } else {
                    v13 = *(uint64_u *)&g_148fdc718;
                    v14 = v11 == v13;
                    *(uint64_u *)&g_148fdc718 = v14 ? v11 + -4294967296 : v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b40;
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = *(uint64_u *)&g_148fdc718;
            do {
                *(uint64_u *)local_38 = v16;
                for (; v16 <= 4294967295; v16 = *(uint64_u *)local_38) {
                    if ((uint8_t)sub_140006180(&g_148fdc718, 1, local_38) != 0) goto L_b40;
                }
                v17 = *(uint64_u *)&g_148fdc718;
                v18 = v16 == v17;
                *(uint64_u *)&g_148fdc718 = v18 ? v16 + -4294967296 : v17;
                v16 = v18 ? v16 : v17;
            } while (*(uint64_u *)local_38 != (uint64_t)v16);
        L_b40:
            v1 = v2;
        }
    } else {
        if (a1 != 16) {
            return;
        }
        v19 = *(uint32_u *)&g_148fdc708;
        for (;;) {
            if ((v19 & 0x10000ff) == 0) {
                v20 = *(uint32_u *)&g_148fdc708;
                v21 = v19 == v20;
                *(uint32_u *)&g_148fdc708 = v21 ? v19 | 0x1000000 : v20;
                if (v19 != v20) {
                    v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                    continue;
                }
                sub_144f16940(&g_148fdc728, local_38);
                if ((~*(uint32_u *)local_38 & 0xfffffff) != 0) break;
                v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x6987322a % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
                if (v22 == -1) break;
                v23 = *(ptr_u *)&g_14abcc538;
                v24 = v22;
                for (;;) {
                    v25 = v23 + (uint64_t)v24 * 12;
                    if (*(uint32_u *)v25 == 0x6987322a) break;
                    v26 = *(uint32_u *)(v25 + 8);
                    if (v26 == -1) {
                        sub_140465670(&g_148fdc708); return;
                    }
                    v24 = v26;
                }
                v27 = *(uint32_u *)(v25 + 4);
                if (v27 == -1) break;
                v28 = v27 & 0x3fffff;
                if (v28 == 0x3fffff) break;
                v29 = *(uint32_u *)&g_14abcc4c4;
                sub_1451d0a60(local_38, ((v29 & 0x3f) << 22) | v28, v29);
                sub_144fefc40(&g_148fdc728, *(uint32_u *)local_38, (__clobbered_r8 & 0xffffffffffff0000) | 45);
                break;
            }
            v30 = v19;
            v31 = *(uint32_u *)&g_148fdc708;
            v32 = v19 == v31;
            *(uint32_u *)&g_148fdc708 = v32 ? v19 + 0x10000 : v31;
            if (v19 != v31) {
                v19 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
            v34 = *(uint64_u *)&g_148fdc718;
            v35 = v33;
            while (v35 != 0) {
                if (v34 < 4294967296) {
                    pause();
                    v34 = *(uint64_u *)&g_148fdc718;
                } else {
                    v36 = *(uint64_u *)&g_148fdc718;
                    v37 = v34 == v36;
                    *(uint64_u *)&g_148fdc718 = v37 ? v34 + -4294967296 : v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) goto L_b18;
                    v34 = v38;
                }
                v35 = v35 - 1;
            }
            v39 = *(uint64_u *)&g_148fdc718;
            do {
                *(uint64_u *)local_38 = v39;
                for (; v39 <= 4294967295; v39 = *(uint64_u *)local_38) {
                    if ((uint8_t)sub_140006180(&g_148fdc718, 1, local_38) != 0) goto L_b18;
                }
                v40 = *(uint64_u *)&g_148fdc718;
                v41 = v39 == v40;
                *(uint64_u *)&g_148fdc718 = v41 ? v39 + -4294967296 : v40;
                v39 = v41 ? v39 : v40;
            } while (*(uint64_u *)local_38 != (uint64_t)v39);
        L_b18:
            v19 = v30;
        }
    }
    sub_140465670(&g_148fdc708); return;
}

void sub_14375a000(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)&g_148fdc708;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148fdc708;
            v3 = v1 == v2;
            *(uint32_u *)&g_148fdc708 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_144fefc30(&g_148fdc728);
            v4 = *(uint32_u *)&g_148fdc5f4;
            *(uint64_u *)&g_148fdc720 = 0;
            if (v4 != 0) {
                *(uint32_u *)&g_148fdc5f4 = 0;
            }
            *(uint64_u *)&g_148fdc5f8 = 0;
            *(uint8_t *)&g_148fdc72c = 0;
            sub_140465670(&g_148fdc708); return;
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_148fdc708;
        v7 = v1 == v6;
        *(uint32_u *)&g_148fdc708 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_148fdc718;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_148fdc718;
            } else {
                v11 = *(uint64_u *)&g_148fdc718;
                v12 = v9 == v11;
                *(uint64_u *)&g_148fdc718 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b17;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_148fdc718;
        do {
            local_30 = v14;
            for (; v14 <= 4294967295; v14 = local_30) {
                if ((uint8_t)sub_140006180(&g_148fdc718, 1, &local_30) != 0) goto L_b17;
            }
            v15 = *(uint64_u *)&g_148fdc718;
            v16 = v14 == v15;
            *(uint64_u *)&g_148fdc718 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_30 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_14375a160(struct s_14375a160_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v15, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    struct s_14375a160_32 *v4;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v16, v18;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_148fdc708;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_148fdc708;
            v3 = v1 == v2;
            *(uint32_u *)&g_148fdc708 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_148fdc720;
            if (v4 != NULL) {
                if (a2 != 0) {
                    v5 = v4->f0x0_32;
                    if (v5 != 0) {
                        v6 = (void *)v4->f0x8_64;
                        v7 = (uint8_t)a2 & 0x7f;
                        v8 = a2 >> 7;
                        for (;;) {
                            v9 = v8 & (v5 - 1);
                            v10 = v6 + (uint64_t)v9 * 272;
                            v11 = *(uint128_t *)v10;
                            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v12 != 0) {
                                v13 = (uint16_t)v12;
                                do {
                                    v14 = ctz32(v13);
                                    if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != a2) goto continue_14375a2d1;
                                    v15 = (v9 << 4) | v14;
                                    if (v15 == -1) goto break_b28;
                                    v16 = ((v14 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v15 >> 4) * 272);
                                    a1->f0x8_32 = *(uint32_u *)(v16 + 28);
                                    a1->f0x0_64 = *(uint64_u *)(v16 + 20);
                                    sub_140323580(&g_148fdc708); return;
                                continue_14375a2d1:
                                    v17 = (v13 - 1) & v13;
                                    v13 = v17;
                                } while (v13 != 0);
                            }
                            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                            v8 = v9 + 1;
                        }
                    }
                }
            }
        break_b28:
            a1->f0x8_32 = 0;
            a1->f0x0_64 = 0;
            sub_140323580(&g_148fdc708); return;
        }
        v18 = v1;
        v19 = *(uint32_u *)&g_148fdc708;
        v20 = v1 == v19;
        *(uint32_u *)&g_148fdc708 = v20 ? v1 + 256 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_148fdc710 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_148fdc710;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = *(uint64_u *)&g_148fdc710;
            } else {
                v24 = *(uint64_u *)&g_148fdc710;
                v25 = v22 == v24;
                *(uint64_u *)&g_148fdc710 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b16;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_148fdc710;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(&g_148fdc710, 1, &local_40) != 0) goto L_b16;
            }
            v28 = *(uint64_u *)&g_148fdc710;
            v29 = v27 == v28;
            *(uint64_u *)&g_148fdc710 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b16:
        v1 = v18;
    }
}

void sub_14375a350(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v39, v41, v42, v43, v44, v46, v47, v48, v51, v52, v53,
        v54, v55, v57, v58, v59, v60, v62, v63, v64, v68, v71, v72, v73, v74, v75, v76, v77, v79, v80,
        v82, v83, v84, v88, v90, v91, v92, v95, v97, v99;
    bool v3, v96, v101, v105;
    struct s_14375a350_32 *v4;
    void *v6, *v11, *v25, *v35, *v38, *v40, *v45, *v49, *v56, *v61, *v65, *v66, *v78, *v81, *v85, *v86,
        *v93;
    uint128_t v8, v12, v70;
    uint64_t v20, v50, v67, v69, v87, v89, v94;
    uint8_t v37;
    int64_t v98, v100, v102, v103, v104;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    local_60 = a2;
    v1 = *(uint32_u *)&g_148fdc708;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148fdc708;
            v3 = v1 == v2;
            *(uint32_u *)&g_148fdc708 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_148fdc720;
            if (v4 == NULL) {
                *(uint32_u *)a1 = 0xb5ee7624;
            } else {
                v5 = v4->f0x18_32;
                if (v5 == 0) {
                    v6 = (void *)v4->f0x20_64;
                    v7 = v5 << 4;
                } else {
                    v6 = (void *)v4->f0x20_64;
                    v8 = (uint8_t)a3 & 0x7f;
                    v9 = a3 >> 7;
                    for (;;) {
                        v10 = v9 & (v5 - 1);
                        v11 = v6 + (uint64_t)v10 * 144;
                        v12 = *(uint128_t *)v11;
                        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v13 != 0) {
                            v14 = (uint16_t)v13;
                            do {
                                v15 = ctz32(v14);
                                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a3) goto continue_14375a4bb;
                                v16 = v15 | (v10 << 4);
                                if (v16 == -1) {
                                    v7 = v5 << 4;
                                    goto L_b28;
                                }
                                v17 = v5 << 4;
                                if (v16 == v17) {
                                    v7 = v16;
                                    goto L_b28;
                                }
                                v7 = v16;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) goto L_b28;
                                    v18 = v7 + 1;
                                    if (v17 == v18) {
                                        v7 = v17;
                                        goto L_b28;
                                    }
                                    v7 = v18;
                                }
                            continue_14375a4bb:
                                v19 = (v14 - 1) & v14;
                                v14 = v19;
                            } while (v14 != 0);
                        }
                        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                        v9 = v10 + 1;
                    }
                    v7 = v5 << 4;
                }
            L_b28:
                v20 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
                if (v20 == (uint64_t)(v5 << 4) * 9) {
                    v21 = *(uint32_u *)&g_14abbef40;
                    v22 = *(uint32_u *)&g_148fdc5f4;
                    v23 = *(uint32_u *)&g_148fdc5f0;
                    if (v22 == 0) {
                        v24 = 0;
                    } else {
                        v25 = *(ptr_u *)&g_148fdc600;
                        v26 = *(uint32_u *)&g_148fdc5fc;
                        v24 = v22;
                        for (;;) {
                            v27 = v26 + (v23 - 1);
                            v28 = v27 - (v27 < v23 ? 0 : v23);
                            if (v21 <= *(uint32_u *)(v25 + ((uint64_t)v28 << 4) + 12) + 0x1d4c0) break;
                            v29 = v24 - 1;
                            *(uint32_u *)&g_148fdc5fc = v28;
                            *(uint32_u *)&g_148fdc5f4 = v29;
                            if (v24 == 1) {
                                v24 = 0;
                                goto L_b34;
                            }
                            v26 = v28;
                            v24 = v29;
                        }
                        *(ptr_u *)&local_58[16] = a1;
                        v30 = *(uint32_u *)&g_148fdc5f8;
                        v31 = local_60;
                        local_5c = v30;
                        v32 = v30;
                        v33 = v24;
                        do {
                            v34 = v32 - (v32 < v23 ? 0 : v23);
                            v35 = v25 + ((uint64_t)v34 << 4);
                            v36 = *(uint32_u *)v35;
                            v37 = (v36 & 0x1ffff) != 0x1ffff;
                            if ((v37 & (v36 == local_60)) == 0 && ((v37 & ((v31 & 0x1ffff) != 0x1ffff)) != 0 || *(uint32_u *)(v35 + 4) != a3)) goto continue_14375a6f7;
                            v38 = v35 + 12;
                            *(uint32_u *)v38 = v21;
                            v39 = local_5c;
                            v40 = v35 + 8;
                            *(uint32_u *)*(uint64_u *)&local_58[16] = *(uint32_u *)v40;
                            if (v39 == v34) {
                                sub_140465670(&g_148fdc708); return;
                            }
                            *(uint64_u *)local_58 = *(uint64_u *)v35;
                            *(uint32_u *)&local_58[8] = *(uint32_u *)v40;
                            *(uint32_u *)&local_58[12] = *(uint32_u *)v38;
                            v41 = *(uint32_u *)&g_148fdc5f8;
                            if (v41 == v34) {
                                v42 = *(uint32_u *)&g_148fdc5f0;
                                v43 = v34 + 1;
                                *(uint32_u *)&g_148fdc5f8 = v43 - (v43 >= v42 ? v42 : 0);
                                v44 = v42;
                                v45 = v25;
                            } else {
                                v46 = *(uint32_u *)&g_148fdc5fc;
                                v47 = v46 != v34 ? v41 - v32 + *(uint32_u *)&g_148fdc5f4 : 0;
                                if (v46 >= v34) {
                                    v48 = v47;
                                    v45 = v35;
                                } else {
                                    v49 = v35 + 16;
                                    memmove(v35, v49, v25 + ((uint64_t)*(uint32_u *)&g_148fdc5f0 << 4) - (uint64_t)v49);
                                    v45 = *(ptr_u *)&g_148fdc600;
                                    v50 = ((uint64_t)*(uint32_u *)&g_148fdc5f0 << 4) + (uint64_t)v45;
                                    v51 = (uint32_t)((v50 - (uint64_t)v35) >> 4);
                                    if (v47 == v51) {
                                        v52 = *(uint32_u *)&g_148fdc5f0;
                                        v53 = v52 + (uint64_t)*(uint32_u *)&g_148fdc5fc - 1;
                                        *(uint32_u *)&g_148fdc5fc = v53 - (v53 >= v52 ? v52 : 0);
                                        v44 = v52;
                                        goto L_b63;
                                    }
                                    *(uint128_u *)(v50 - 16) = *(uint128_u *)v45;
                                    v48 = v47 + ~v51;
                                    v25 = *(ptr_u *)&g_148fdc600;
                                }
                                if (v48 == 0) {
                                    v54 = *(uint32_u *)&g_148fdc5f0;
                                    v55 = v54 + (uint64_t)*(uint32_u *)&g_148fdc5fc - 1;
                                    *(uint32_u *)&g_148fdc5fc = v55 - (v55 >= v54 ? v54 : 0);
                                    v44 = v54;
                                    v45 = v25;
                                } else {
                                    v56 = v45 + 16;
                                    memmove(v45, v56, v25 + ((uint64_t)*(uint32_u *)&g_148fdc5fc << 4) - (uint64_t)v56);
                                    v45 = *(ptr_u *)&g_148fdc600;
                                    v57 = *(uint32_u *)&g_148fdc5f0;
                                    v58 = v57 + (uint64_t)*(uint32_u *)&g_148fdc5fc - 1;
                                    *(uint32_u *)&g_148fdc5fc = v58 - (v58 >= v57 ? v57 : 0);
                                    v44 = v57;
                                }
                            }
                        L_b63:
                            v59 = *(uint32_u *)&g_148fdc5f4 - 1;
                            *(uint32_u *)&g_148fdc5f4 = v59;
                            if (v59 == v44) {
                                v60 = (v44 > 1 ? v44 >> 1 : 1) + v44;
                                if (v60 < 17) {
                                    v61 = (void *)&g_148fdc608;
                                } else {
                                    v61 = (void *)sub_144d9c140(4, (uint64_t)v60 << 4);
                                    v44 = *(uint32_u *)&g_148fdc5f4;
                                }
                                if (v44 != 0) {
                                    v62 = *(uint32_u *)&g_148fdc5f8;
                                    v63 = *(uint32_u *)&g_148fdc5f0;
                                    v64 = v44 + v62;
                                    v65 = v45 + ((uint64_t)v62 << 4);
                                    if (v64 <= v63) {
                                        v66 = v61;
                                        v67 = (v64 - (uint64_t)v62) << 4;
                                    } else {
                                        memcpy(v61, v65, (v63 - (uint64_t)v62) << 4);
                                        v66 = v61 + ((uint64_t)(*(uint32_u *)&g_148fdc5f0 - *(uint32_u *)&g_148fdc5f8) << 4);
                                        v65 = v45;
                                        v67 = (uint64_t)*(uint32_u *)&g_148fdc5fc << 4;
                                    }
                                    memcpy(v66, v65, v67);
                                    *(uint32_u *)&g_148fdc5f8 = 0;
                                    v68 = *(uint32_u *)&g_148fdc5f4;
                                    *(uint32_u *)&g_148fdc5fc = v68 - (v68 >= v60 ? v60 : 0);
                                }
                                if (((v45 == NULL) | ((void *)v45 == &g_148fdc608)) == 0) {
                                    sub_144d9c130(v45);
                                }
                                *(ptr_u *)&g_148fdc600 = v61;
                                *(uint32_u *)&g_148fdc5f0 = v60;
                                v69 = v60;
                                v45 = v61;
                            } else {
                                v69 = v44;
                            }
                            v70 = *(uint128_t *)local_58;
                            v71 = v69 + *(uint32_u *)&g_148fdc5f8 - 1;
                            v72 = v71 - (v71 >= (uint32_t)v69 ? (uint32_t)v69 : 0);
                            *(uint32_u *)&g_148fdc5f8 = v72;
                            *(uint128_u *)(v45 + ((uint64_t)v72 << 4)) = v70;
                            *(uint32_u *)&g_148fdc5f4 = *(uint32_u *)&g_148fdc5f4 + 1;
                            sub_140465670(&g_148fdc708); return;
                        continue_14375a6f7:
                            v32 = v32 + 1;
                            v33 = v33 - 1;
                        } while (v33 != 0);
                        a1 = *(ptr_u *)&local_58[16];
                    }
                L_b34:
                    if (v24 == v23) {
                        v73 = v23 - 1;
                        v74 = *(uint32_u *)&g_148fdc5fc + v73;
                        *(uint32_u *)&g_148fdc5fc = v74 - (v74 >= v23 ? v23 : 0);
                        *(uint32_u *)&g_148fdc5f4 = v73;
                    }
                    sub_14375aa60(a1);
                    v75 = *(uint32_u *)a1;
                    v76 = *(uint32_u *)&g_148fdc5f4;
                    v77 = *(uint32_u *)&g_148fdc5f0;
                    v78 = *(ptr_u *)&g_148fdc600;
                    if (v76 == v77) {
                        v79 = (v76 > 1 ? v76 >> 1 : 1) + v76;
                        if (v79 < 17) {
                            v80 = v76;
                            v81 = (void *)&g_148fdc608;
                        } else {
                            v81 = (void *)sub_144d9c140(4, (uint64_t)v79 << 4);
                            v80 = *(uint32_u *)&g_148fdc5f4;
                        }
                        if (v80 != 0) {
                            v82 = *(uint32_u *)&g_148fdc5f8;
                            v83 = *(uint32_u *)&g_148fdc5f0;
                            v84 = v80 + v82;
                            v85 = v78 + ((uint64_t)v82 << 4);
                            if (v84 <= v83) {
                                v86 = v81;
                                v87 = (v84 - (uint64_t)v82) << 4;
                            } else {
                                memcpy(v81, v85, (v83 - (uint64_t)v82) << 4);
                                v86 = v81 + ((uint64_t)(*(uint32_u *)&g_148fdc5f0 - *(uint32_u *)&g_148fdc5f8) << 4);
                                v85 = v78;
                                v87 = (uint64_t)*(uint32_u *)&g_148fdc5fc << 4;
                            }
                            memcpy(v86, v85, v87);
                            *(uint32_u *)&g_148fdc5f8 = 0;
                            v88 = *(uint32_u *)&g_148fdc5f4;
                            *(uint32_u *)&g_148fdc5fc = v88 - (v88 >= v79 ? v79 : 0);
                        }
                        if (((v78 == NULL) | ((void *)v78 == &g_148fdc608)) == 0) {
                            sub_144d9c130(v78);
                        }
                        *(ptr_u *)&g_148fdc600 = v81;
                        *(uint32_u *)&g_148fdc5f0 = v79;
                        v89 = v79;
                        v78 = v81;
                    } else {
                        v89 = v77;
                    }
                    v90 = local_60;
                    v91 = v89 + *(uint32_u *)&g_148fdc5f8 - 1;
                    v92 = v91 - (v91 >= (uint32_t)v89 ? (uint32_t)v89 : 0);
                    *(uint32_u *)&g_148fdc5f8 = v92;
                    v93 = v78 + ((uint64_t)v92 << 4);
                    *(uint32_u *)v93 = v90;
                    *(uint32_u *)(v93 + 4) = a3;
                    *(uint32_u *)(v93 + 8) = v75;
                    *(uint32_u *)(v93 + 12) = v21;
                    *(uint32_u *)&g_148fdc5f4 = *(uint32_u *)&g_148fdc5f4 + 1;
                    sub_140465670(&g_148fdc708); return;
                }
                *(uint32_u *)a1 = *(uint32_u *)(v6 + (v20 + 16) + 4);
            }
            sub_140465670(&g_148fdc708); return;
        }
        v94 = v1;
        v95 = *(uint32_u *)&g_148fdc708;
        v96 = v1 == v95;
        *(uint32_u *)&g_148fdc708 = v96 ? v1 + 0x10000 : v95;
        if (v1 != v95) {
            v1 = v96 ? v94 : (uint64_t)v95;
            continue;
        }
        v97 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
        v98 = *(uint64_u *)&g_148fdc718;
        v99 = v97;
        while (v99 != 0) {
            if (v98 < 4294967296) {
                pause();
                v98 = *(uint64_u *)&g_148fdc718;
            } else {
                v100 = *(uint64_u *)&g_148fdc718;
                v101 = v98 == v100;
                *(uint64_u *)&g_148fdc718 = v101 ? v98 + -4294967296 : v100;
                v102 = v101 ? v98 : v100;
                if (v98 == v102) {
                    v1 = v94;
                    goto continue_b1;
                }
                v98 = v102;
            }
            v99 = v99 - 1;
        }
        v103 = *(uint64_u *)&g_148fdc718;
        do {
            *(uint64_u *)local_58 = v103;
            for (; v103 <= 4294967295; v103 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_148fdc718, 1, local_58) != 0) {
                    v1 = v94;
                    goto continue_b1;
                }
            }
            v104 = *(uint64_u *)&g_148fdc718;
            v105 = v103 == v104;
            *(uint64_u *)&g_148fdc718 = v105 ? v103 + -4294967296 : v104;
            v103 = v105 ? v103 : v104;
        } while (*(uint64_u *)local_58 != (uint64_t)v103);
        v1 = v94;
    }
}

void sub_14375aa60(void *a1)
{
    struct s_14375aa60_32 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_148fdc720;
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        *(uint32_u *)a1 = v1->f0x10_32;
        return;
    }
    v3 = *(uint8_t *)&g_148fdc72c;
    *(uint32_u *)a1 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((uint32_t)v2 - 1 <= v3) {
        *(uint8_t *)&g_148fdc72c = 0;
        return;
    }
    *(uint8_t *)&g_148fdc72c = v3 + 1;
    return;
}
