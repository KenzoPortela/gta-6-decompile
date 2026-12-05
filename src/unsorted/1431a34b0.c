#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a34b0.h"
#include "unsorted/140003340.h"
#include "unsorted/140997150.h"
#include "unsorted/140a5d040.h"
#include "unsorted/140a5d210.h"
#include "unsorted/1411d61b0.h"
#include "unsorted/1411d61d0.h"
#include "unsorted/141bf4670.h"
#include "unsorted/142000ed0.h"
#include "unsorted/1431a3340.h"
#include "unsorted/144d9a260.h"

void sub_1431a34b0(struct s_1431a34b0_0 *a1, uint32_t a2, struct s_1431a34b0_2 *a3, uint32_t a4)
{
    uint64_t rbx;
    uint16_t v1, v2, v3, v21, v30, v37, v47;
    uint64_t v4, v7, v9, v10, v11, v23, v26, v27, v31, v39, v41, v42, v43, v46;
    uint32_t v5, v13, v14, v15, v18, v34, v45;
    void *v6, *v8, *v12, *v16, *v17, *v19, *v20, *v22, *v24, *v28, *v29, *v32, *v33, *v38, *v40, *v44,
        *v48;
    struct s_1411d61d0_1 *v25;
    uint8_t v35, v36;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[28];

    local_8c = a4;
    local_90 = a2;
    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x18_16;
    if (v1 != 0) {
        local_88 = (uint64_t)a3;
        rbx = 0;
        v2 = v1;
        do {
            v3 = a1->f0x10_16;
            v4 = a3->f0x10_64 + rbx * 24;
            v5 = *(uint32_u *)v4;
            if (a1->f0x0_8 == 0) {
                if (v3 != 0) {
                    v6 = (void *)a1->f0x8_64;
                    v7 = 0;
                    do {
                        if (*(uint32_u *)(v6 + v7) == v5) goto continue_b34;
                        v7 = v7 + 40;
                    } while ((uint64_t)((uint32_t)v3 << 3) * 5 != v7);
                }
            } else if (v3 != 0) {
                v8 = (void *)a1->f0x8_64;
                v9 = v3;
                v10 = (uint64_t)v8;
                do {
                    v11 = v9 >> 1;
                    v12 = (void *)(v10 + v11 * 40);
                    v13 = *(uint32_u *)v12;
                    v9 = v13 >= v5 ? v11 : ~v11 + v9;
                    v10 = v13 < v5 ? (uint64_t)v12 + 40 : v10;
                } while ((int64_t)v9 > 0);
                a3 = (struct s_1431a34b0_2 *)local_88;
                if (v10 != (uint64_t)v8 + (uint64_t)v3 * 40 && *(uint32_u *)v10 == v5) goto continue_b34;
            }
            v14 = local_90;
            v15 = local_8c;
            *(uint128_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[24] = 0;
            *(uint32_u *)local_78 = v14;
            sub_141bf4670(&local_78[16], v4 + 8, v15);
            v16 = *(ptr_u *)&local_78[16];
            if (v16 != NULL) {
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    v18 = *(uint32_u *)&local_78[24];
                    if (v18 != 2) {
                        v19 = v17;
                    } else {
                        VCALL(v17, 2)(v17,   &v19);
                    }
                    v20 = (void *)VCALL(v17, 1)(v17, v19, v18);
                    *(ptr_u *)&local_78[8] = v20;
                    VCALL(v20, 10)(v20, a1->f0x30_32);
                }
            }
            a1->f0x0_8 = 0;
            v21 = a1->f0x10_16;
            v22 = (void *)a1->f0x8_64;
            if (v21 != a1->f0x12_16) {
                v23 = v21;
            } else {
                local_80 = v21;
                local_98 = sub_144d9c140(8, (((uint64_t)v21 << 3) + 128) * 5);
                if (v21 != 0) {
                    v24 = (void *)local_98;
                    v25 = v22 + 24;
                    v26 = (uint64_t)(uint32_t)(local_80 << 3) * 5;
                    do {
                        if (v24 != NULL) {
                            *(uint32_u *)v24 = *(uint32_u *)((void *)v25 - 24);
                            *(uint128_u *)(v24 + 8) = *(uint128_u *)((void *)v25 - 16);
                            sub_1411d61b0(v24 + 24, v25);
                        }
                        v24 = v24 + 40;
                        v25 = (void *)v25 + 40;
                        v26 = v26 - 40;
                    } while (v26 != 0);
                }
                v27 = local_80;
                v28 = (void *)local_98;
                v29 = v28 + v27 * 40;
                if (v28 != NULL) {
                    *(uint32_u *)v29 = 0;
                    *(uint32_u *)(v29 + 8) = 0;
                    *(uint128_u *)(v29 + 16) = 0;
                    *(uint32_u *)(v29 + 32) = 0;
                }
                *(uint32_u *)(v29 + 40) = 0;
                *(uint32_u *)(v29 + 48) = 0;
                *(uint128_u *)(v29 + 56) = 0;
                *(uint32_u *)(v29 + 72) = 0;
                *(uint32_u *)(v29 + 80) = 0;
                *(uint32_u *)(v29 + 88) = 0;
                *(uint128_u *)(v29 + 96) = 0;
                *(uint32_u *)(v29 + 112) = 0;
                *(uint32_u *)(v29 + 120) = 0;
                *(uint32_u *)(v29 + 128) = 0;
                *(uint128_u *)(v29 + 136) = 0;
                *(uint32_u *)(v29 + 152) = 0;
                *(uint32_u *)(v29 + 160) = 0;
                *(uint32_u *)(v29 + 168) = 0;
                *(uint128_u *)(v29 + 176) = 0;
                *(uint32_u *)(v29 + 192) = 0;
                *(uint32_u *)(v29 + 200) = 0;
                *(uint32_u *)(v29 + 208) = 0;
                *(uint32_u *)(v29 + 232) = 0;
                *(uint128_u *)(v29 + 216) = 0;
                *(uint32_u *)(v29 + 240) = 0;
                *(uint32_u *)(v29 + 248) = 0;
                *(uint128_u *)(v29 + 256) = 0;
                *(uint32_u *)(v29 + 272) = 0;
                *(uint32_u *)(v29 + 280) = 0;
                *(uint32_u *)(v29 + 288) = 0;
                *(uint128_u *)(v29 + 296) = 0;
                *(uint32_u *)(v29 + 312) = 0;
                *(uint32_u *)(v29 + 320) = 0;
                *(uint32_u *)(v29 + 328) = 0;
                *(uint128_u *)(v29 + 336) = 0;
                *(uint32_u *)(v29 + 352) = 0;
                *(uint32_u *)(v29 + 360) = 0;
                *(uint32_u *)(v29 + 368) = 0;
                *(uint32_u *)(v29 + 392) = 0;
                *(uint128_u *)(v29 + 376) = 0;
                *(uint32_u *)(v29 + 400) = 0;
                *(uint32_u *)(v29 + 408) = 0;
                *(uint128_u *)(v29 + 416) = 0;
                *(uint32_u *)(v29 + 432) = 0;
                *(uint32_u *)(v29 + 440) = 0;
                *(uint32_u *)(v29 + 448) = 0;
                *(uint128_u *)(v29 + 456) = 0;
                *(uint32_u *)(v29 + 472) = 0;
                *(uint32_u *)(v29 + 480) = 0;
                *(uint32_u *)(v29 + 488) = 0;
                *(uint128_u *)(v29 + 496) = 0;
                *(uint32_u *)(v29 + 512) = 0;
                *(uint32_u *)(v29 + 520) = 0;
                *(uint32_u *)(v29 + 528) = 0;
                *(uint128_u *)(v29 + 536) = 0;
                *(uint32_u *)(v29 + 552) = 0;
                *(uint32_u *)(v29 + 560) = 0;
                *(uint32_u *)(v29 + 568) = 0;
                *(uint32_u *)(v29 + 592) = 0;
                *(uint128_u *)(v29 + 576) = 0;
                *(uint32_u *)(v29 + 600) = 0;
                *(uint32_u *)(v29 + 608) = 0;
                *(uint32_u *)(v29 + 632) = 0;
                *(uint128_u *)(v29 + 616) = 0;
                v30 = a1->f0x12_16;
                if (v30 != 0) {
                    v31 = 0;
                    do {
                        v32 = v22 + v31;
                        sub_142000ed0(*(uint64_u *)(v32 + 24), *(uint32_u *)(v32 + 32));
                        v31 = v31 + 40;
                    } while ((uint64_t)((uint32_t)v30 << 3) * 5 != v31);
                }
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
                v22 = (void *)local_98;
                a3 = (struct s_1431a34b0_2 *)local_88;
                a1->f0x12_16 = v27 + 16;
                a1->f0x8_64 = (uint64_t)v22;
                v23 = a1->f0x10_16;
            }
            a1->f0x10_16 = v23 + 1;
            v33 = v22 + (uint64_t)(uint16_t)v23 * 40;
            *(uint32_u *)v33 = v5;
            *(uint128_u *)(v33 + 8) = *(uint128_u *)local_78;
            sub_1411d61d0(v33 + 24, &local_78[16]);
            sub_142000ed0(*(uint64_u *)&local_78[16], *(uint32_u *)&local_78[24]);
            v2 = a3->f0x18_16;
        continue_b34:
            rbx = rbx + 1;
        } while (rbx < v2);
    }
    v34 = a3->f0x0_32;
    v35 = a1->f0x0_8;
    v36 = v35;
    if (v34 != 0) {
        v37 = a1->f0x10_16;
        if ((v35 & 1) == 0) {
            if (v37 != 0) {
                v38 = (void *)a1->f0x8_64;
                v39 = 0;
                do {
                    if (*(uint32_u *)(v38 + v39) == 0xff387e65) goto L_b49;
                    v39 = v39 + 40;
                } while ((uint64_t)((uint32_t)v37 << 3) * 5 != v39);
            }
        } else if (v37 != 0) {
            v40 = (void *)a1->f0x8_64;
            v41 = v37;
            v42 = (uint64_t)v40;
            do {
                v43 = v41 >> 1;
                v44 = (void *)(v42 + v43 * 40);
                v45 = *(uint32_u *)v44;
                v41 = v45 > 0xff387e64 ? v43 : ~v43 + v41;
                v42 = v45 < 0xff387e65 ? (uint64_t)v44 + 40 : v42;
            } while ((int64_t)v41 > 0);
            if (v42 != (uint64_t)v40 + (uint64_t)v37 * 40 && *(uint32_u *)v42 == 0xff387e65) goto L_b49;
        }
        v46 = sub_1431a3340(v34);
        if (v46 != 0) {
            sub_1431a34b0(a1, v34, v46, 1);
            v36 = a1->f0x0_8;
        }
    }
L_b49:
    if ((v36 & 1) == 0) {
        v47 = a1->f0x10_16;
        if (v47 != 0) {
            v48 = (void *)a1->f0x8_64;
            sub_1431a3a40(v48, v48 + (uint64_t)v47 * 40, v47);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_1431a39e0(struct s_1431a39e0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (sub_1431a3340(0xe4df46d5) != (uint64_t)a2 || (*(uint8_t *)&g_148007d98 & 1) != 0) {
        if (a1->f0x10_16 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_140a5d210(a1, *(uint32_u *)(a1->f0x8_64 + v1));
                v2 = v2 + 1;
                v1 = v1 + 40;
            } while (v2 < a1->f0x10_16);
        }
    }
    return;
}

void sub_1431a3a40(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v5, v6, v10, v11, v12, v13, v14, v15, v17, v26, v37, v62, v63, v64, v66, v68, v76,
        v88;
    void *v2, *v4, *v7, *v8, *v9, *v16, *v18, *v19, *v22, *v23, *v24, *v25, *v28, *v31, *v32, *v33, *v34,
        *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v67, *v69, *v70, *v72, *v73, *v74, *v75, *v82, *v90;
    uint32_t v20, v21, v29, v30, v35, v36, v52, v79, v80, v81, v83, v85, v86;
    struct s_1411d61d0_0 *v27;
    struct s_1411d61d0_1 *v65;
    struct s_1411d61d0_0 *v71;
    struct s_1411d61d0_0 *v77, *v87, *v89;
    struct s_1431a3a40_32 *v78, *v84;
    uint64_t local_90;
    uint32_t local_88;
    uint128_t local_80;
    uint8_t local_70[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    local_90 = (uint64_t)a1;
    if ((int64_t)v1 > 1319) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = local_90;
                *(ptr_u *)&local_70[24] = a2;
                v4 = v2 - 40;
                *(uint64_u *)&local_70[32] = a3;
                *(ptr_u *)&local_70[16] = v2;
                v5 = ((((int64_t)((uint64_t)v2 - v3) >> 3) * -3689348814741910323) >> 1) * 40;
                a2 = (void *)(v3 + v5);
                v6 = (uint64_t)v4 - v3;
                if ((int64_t)v6 < 1601) {
                    v7 = (void *)local_90;
                    v8 = v4;
                } else {
                    v9 = (void *)local_90;
                    v10 = (v6 >> 3) * 0xcccccccccccccccd + 1;
                    v11 = v10 >> 3;
                    v12 = (v10 & 0xfffffffffffffff8) * 5;
                    v7 = v9 + v12;
                    v13 = v11 << 1;
                    sub_1431a43f0(v9, v7, v9 + v11 * 80);
                    v14 = -v11;
                    v15 = (v14 << 3) + (v14 << 5);
                    sub_1431a43f0(a2 + v15, a2, a2 + v12);
                    v8 = v4 + v15;
                    sub_1431a43f0(v4 + (((-v13 << 2) - v13) << 3), v8, v4);
                    v2 = *(ptr_u *)&local_70[16];
                }
                sub_1431a43f0(v7, a2, v8);
                while ((uint64_t)a2 > local_90) {
                    v16 = a2 - 40;
                    if (*(uint32_u *)a2 != *(uint32_u *)v16) break;
                    a2 = v16;
                }
                v17 = local_90 + v5 + 40;
                while (v17 < (uint64_t)v2) {
                    if (*(uint32_u *)a2 != *(uint32_u *)v17) break;
                    v17 = v17 + 40;
                }
                v18 = (void *)v17;
                v19 = a2;
                for (;;) {
                    while (v17 < (uint64_t)v2) {
                        v20 = *(uint32_u *)a2;
                        v21 = *(uint32_u *)v17;
                        if (v20 < v21) goto continue_b32;
                        if (v20 > v21) break;
                        if (v17 != (uint64_t)v18) {
                            v22 = v18 + 24;
                            local_88 = *(uint32_u *)v18;
                            v23 = v18 + 8;
                            local_80 = *(uint128_u *)v23;
                            sub_1411d61b0(local_70, v22);
                            v2 = *(ptr_u *)&local_70[16];
                            v24 = (void *)(v17 + 24);
                            *(uint32_u *)v18 = *(uint32_u *)v17;
                            v25 = (void *)(v17 + 8);
                            *(uint128_u *)v23 = *(uint128_u *)v25;
                            sub_1411d61d0(v22, v24);
                            *(uint32_u *)v17 = local_88;
                            *(uint128_u *)v25 = local_80;
                            sub_1411d61d0(v24, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                        }
                        v18 = v18 + 40;
                    continue_b32:
                        v17 = v17 + 40;
                    }
                    if ((uint64_t)v19 <= local_90) {
                        v26 = (uint64_t)v19;
                    } else {
                        v27 = v19 - 16;
                        for (;;) {
                            v28 = (void *)v27 - 24;
                            v29 = *(uint32_u *)v28;
                            v30 = *(uint32_u *)a2;
                            if (v29 < v30) goto continue_b40;
                            v26 = (uint64_t)v27 + 16;
                            if (v30 < v29) break;
                            v31 = a2 - 40;
                            if (v26 != (uint64_t)a2) {
                                v32 = a2 - 16;
                                local_88 = *(uint32_u *)v31;
                                v33 = a2 - 32;
                                local_80 = *(uint128_u *)v33;
                                sub_1411d61b0(local_70, v32);
                                *(uint32_u *)v31 = *(uint32_u *)v28;
                                v34 = (void *)v27 - 16;
                                *(uint128_u *)v33 = *(uint128_u *)v34;
                                sub_1411d61d0(v32, v27);
                                *(uint32_u *)v28 = local_88;
                                *(uint128_u *)v34 = local_80;
                                sub_1411d61d0(v27, local_70);
                                sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            }
                            a2 = v31;
                        continue_b40:
                            if ((uint64_t)v28 <= local_90) {
                                v26 = (uint64_t)v28;
                                break;
                            }
                            v27 = (void *)v27 - 40;
                        }
                        v2 = *(ptr_u *)&local_70[16];
                    }
                    if (v17 == (uint64_t)v2 && v26 == local_90) break;
                    if (v26 == local_90) {
                        v35 = *(uint32_u *)a2;
                        if ((uint64_t)v18 == v17) {
                            v36 = v35;
                            v37 = (uint64_t)&local_80;
                        } else {
                            local_88 = v35;
                            v38 = a2 + 24;
                            v39 = a2 + 8;
                            local_80 = *(uint128_u *)v39;
                            sub_1411d61b0(local_70, v38);
                            v40 = v18 + 24;
                            *(uint32_u *)a2 = *(uint32_u *)v18;
                            v41 = v18 + 8;
                            *(uint128_u *)v39 = *(uint128_u *)v41;
                            sub_1411d61d0(v38, v40);
                            *(uint32_u *)v18 = local_88;
                            *(uint128_u *)v41 = local_80;
                            sub_1411d61d0(v40, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            v36 = *(uint32_u *)a2;
                            v37 = (uint64_t)&local_80;
                        }
                        local_88 = v36;
                        v42 = a2 + 24;
                        v43 = a2 + 8;
                        *(uint128_u *)v37 = *(uint128_u *)v43;
                        sub_1411d61b0(local_70, v42);
                        v44 = (void *)(v17 + 24);
                        *(uint32_u *)a2 = *(uint32_u *)v17;
                        v45 = (void *)(v17 + 8);
                        *(uint128_u *)v43 = *(uint128_u *)v45;
                        sub_1411d61d0(v42, v44);
                        *(uint32_u *)v17 = local_88;
                        *(uint128_u *)v45 = *(uint128_u *)v37;
                        sub_1411d61d0(v44, local_70);
                        sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                        v17 = v17 + 40;
                        v2 = *(ptr_u *)&local_70[16];
                        a2 = a2 + 40;
                        v18 = v18 + 40;
                        v19 = (void *)local_90;
                    } else {
                        v19 = (void *)(v26 - 40);
                        if (v17 == (uint64_t)v2) {
                            if (v26 != (uint64_t)a2) {
                                local_88 = *(uint32_u *)v19;
                                v46 = (void *)(v26 - 32);
                                local_80 = *(uint128_u *)v46;
                                v47 = (void *)(v26 - 16);
                                sub_1411d61b0(local_70, v47);
                                v48 = a2 - 40;
                                v49 = a2 - 16;
                                *(uint32_u *)v19 = *(uint32_u *)v48;
                                v50 = a2 - 32;
                                *(uint128_u *)v46 = *(uint128_u *)v50;
                                sub_1411d61d0(v47, v49);
                                *(uint32_u *)v48 = local_88;
                                *(uint128_u *)v50 = local_80;
                                sub_1411d61d0(v49, local_70);
                                sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            }
                            v51 = a2 - 40;
                            v52 = *(uint32_u *)v51;
                            v53 = v18 - 40;
                            *(ptr_u *)&local_70[40] = v51;
                            local_88 = v52;
                            v54 = a2 - 32;
                            local_80 = *(uint128_u *)v54;
                            v55 = a2 - 16;
                            sub_1411d61b0(local_70, v55);
                            *(uint32_u *)v51 = *(uint32_u *)v53;
                            v56 = v18 - 32;
                            *(uint128_u *)v54 = *(uint128_u *)v56;
                            v57 = v18 - 16;
                            sub_1411d61d0(v55, v57);
                            *(uint32_u *)v53 = local_88;
                            *(uint128_u *)v56 = local_80;
                            sub_1411d61d0(v57, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            v2 = *(ptr_u *)&local_70[16];
                            a2 = *(ptr_u *)&local_70[40];
                            v18 = v53;
                        } else {
                            v58 = (void *)(v17 + 24);
                            local_88 = *(uint32_u *)v17;
                            v59 = (void *)(v17 + 8);
                            local_80 = *(uint128_u *)v59;
                            sub_1411d61b0(local_70, v58);
                            v2 = *(ptr_u *)&local_70[16];
                            v60 = (void *)(v26 - 16);
                            *(uint32_u *)v17 = *(uint32_u *)v19;
                            v61 = (void *)(v26 - 32);
                            *(uint128_u *)v59 = *(uint128_u *)v61;
                            sub_1411d61d0(v58, v60);
                            *(uint32_u *)v19 = local_88;
                            *(uint128_u *)v61 = local_80;
                            sub_1411d61d0(v60, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            v17 = v17 + 40;
                        }
                    }
                }
                v62 = *(uint64_u *)&local_70[32];
                a3 = (v62 >> 2) + (v62 >> 1);
                if ((int64_t)((uint64_t)a2 - local_90) >= (int64_t)(*(uint64_u *)&local_70[24] - (uint64_t)v18)) {
                    sub_1431a3a40(v18, v2, a3);
                    v2 = a2;
                } else {
                    sub_1431a3a40(local_90, a2, a3);
                    local_90 = (uint64_t)v18;
                    a2 = v2;
                }
                v1 = (uint64_t)a2 - local_90;
                if ((int64_t)v1 < 1320) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        *(ptr_u *)&local_70[16] = a2;
        v63 = v1 / 80;
        v64 = v1 / 40;
        v65 = (struct s_1411d61d0_1 *)(local_90 + v63 * 40 - 16);
        v66 = v63 + 1;
        do {
            local_88 = *(uint32_u *)((void *)v65 - 24);
            local_80 = *(uint128_u *)((void *)v65 - 16);
            sub_1411d61b0(local_70, v65);
            sub_1431a42c0(local_90, v66 - 2, v64, &local_88);
            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
            v66 = v66 - 1;
            v65 = (void *)v65 - 40;
        } while (v66 > 1);
        v67 = *(ptr_u *)&local_70[16];
        v68 = (uint64_t)v67 - local_90;
        if ((int64_t)v68 < 41) {
            return;
        }
        v69 = (void *)local_90;
        v70 = (void *)local_90;
        v71 = v67 - 16;
        for (;;) {
            v72 = (void *)v71 - 24;
            local_88 = *(uint32_u *)v72;
            v73 = (void *)v71 - 16;
            local_80 = *(uint128_u *)v73;
            sub_1411d61b0(local_70, v71);
            *(uint32_u *)v72 = *(uint32_u *)v70;
            *(uint128_u *)v73 = *(uint128_u *)(v69 + 8);
            sub_1411d61d0(v71, v69 + 24);
            v68 = v68 - 40;
            sub_1431a42c0(v70, 0, ((int64_t)v68 >> 3) * -3689348814741910323, &local_88);
            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
            if ((int64_t)v68 <= 40) {
                return;
            }
            v71 = (void *)v71 - 40;
        }
    }
L_b1:
    if (local_90 == (uint64_t)a2) {
        return;
    }
    v74 = (void *)(local_90 + 40);
    if (v74 == a2) {
        return;
    }
    v75 = (void *)local_90;
    *(ptr_u *)&local_70[16] = a2;
    v76 = 0xffffffffffffffd8;
    v77 = v75 + 64;
    v78 = v75 + 24;
    do {
        local_88 = *(uint32_u *)(v75 + 40);
        local_80 = *(uint128_u *)(v75 + 48);
        sub_1411d61b0(local_70, v75 + 64);
        v79 = local_88;
        if (v79 >= *(uint32_u *)local_90) {
            v80 = *(uint32_u *)(v74 - 40);
            if (v79 >= v80) {
                v81 = v79;
                v82 = v74;
                goto continue_b11;
            }
            v83 = v80;
            v84 = v78;
            for (;;) {
                v84->f0x10_32 = v83;
                *(uint128_u *)((void *)v84 + 24) = *(uint128_u *)((void *)v84 - 16);
                sub_1411d61d0((void *)v84 + 40, v84);
                v85 = *(uint32_u *)((void *)v84 - 64);
                v86 = local_88;
                if (v86 < v85) {
                    v83 = v85;
                    v84 = (void *)v84 - 40;
                } else {
                    break;
                }
            }
            v81 = v86;
            v82 = (void *)v84 - 24;
        } else {
            v87 = v77;
            v88 = v76;
            do {
                v89 = (void *)v87 - 40;
                *(uint32_u *)((void *)v87 - 24) = *(uint32_u *)((void *)v87 - 64);
                *(uint128_u *)((void *)v87 - 16) = *(uint128_u *)((void *)v87 - 56);
                sub_1411d61d0(v87, v89);
                v87 = v89;
                v88 = v88 + 40;
            } while (v88 != 0);
            v81 = local_88;
            v82 = (void *)local_90;
        }
    continue_b11:
        *(uint32_u *)v82 = v81;
        *(uint128_u *)(v82 + 8) = local_80;
        sub_1411d61d0(v82 + 24, local_70);
        sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
        v90 = v74 + 40;
        v75 = v74;
        v74 = v90;
        v76 = v76 - 40;
        v77 = (void *)v77 + 40;
        v78 = (void *)v78 + 40;
    } while ((uint64_t)v74 != *(uint64_u *)&local_70[16]);
    return;
}

void sub_1431a42c0(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    uint32_t v13;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(a1 + v6 * 40) >= *(uint32_u *)(a1 + v3 * 40)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 40;
            v8 = a1 + v4 * 40;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint128_u *)(v8 + 8) = *(uint128_u *)(v7 + 8);
            sub_1411d61d0(v8 + 24, v7 + 24);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + v1 * 40;
        v10 = a1 + v2 * 40;
        *(uint32_u *)v10 = *(uint32_u *)v9;
        *(uint128_u *)(v10 + 8) = *(uint128_u *)(v9 + 8);
        sub_1411d61d0(v10 + 24, v9 + 24);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + v11 * 40;
            v13 = *(uint32_u *)v12;
            if (v13 >= *(uint32_u *)a4) break;
            v14 = a1 + v3 * 40;
            *(uint32_u *)v14 = v13;
            *(uint128_u *)(v14 + 8) = *(uint128_u *)(v12 + 8);
            sub_1411d61d0(v14 + 24, v12 + 24);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = a1 + v11 * 40;
    *(uint32_u *)v15 = *(uint32_u *)a4;
    *(uint128_u *)(v15 + 8) = *(uint128_u *)(a4 + 8);
    sub_1411d61d0(v15 + 24, a4 + 24); return;
}

void sub_1431a43f0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7, v12;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v13, *v14;
    uint32_t local_58;
    uint128_t local_50;
    uint8_t local_40[12];

    v1 = *(uint32_u *)a2;
    if (v1 >= *(uint32_u *)a1) {
        v2 = v1;
    } else {
        v3 = a2 + 24;
        local_58 = v1;
        v4 = a2 + 8;
        local_50 = *(uint128_u *)v4;
        sub_1411d61b0(local_40, v3);
        v5 = a1 + 24;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v6 = a1 + 8;
        *(uint128_u *)v4 = *(uint128_u *)v6;
        sub_1411d61d0(v3, v5);
        *(uint32_u *)a1 = local_58;
        *(uint128_u *)v6 = local_50;
        sub_1411d61d0(v5, local_40);
        sub_142000ed0(*(uint64_u *)local_40, *(uint32_u *)&local_40[8]);
        v2 = *(uint32_u *)a2;
    }
    v7 = *(uint32_u *)a3;
    if (v7 < v2) {
        v8 = a3 + 24;
        local_58 = v7;
        v9 = a3 + 8;
        local_50 = *(uint128_u *)v9;
        sub_1411d61b0(local_40, v8);
        *(uint32_u *)a3 = *(uint32_u *)a2;
        v10 = a2 + 8;
        *(uint128_u *)v9 = *(uint128_u *)v10;
        v11 = a2 + 24;
        sub_1411d61d0(v8, v11);
        *(uint32_u *)a2 = local_58;
        *(uint128_u *)v10 = local_50;
        sub_1411d61d0(v11, local_40);
        sub_142000ed0(*(uint64_u *)local_40, *(uint32_u *)&local_40[8]);
        v12 = *(uint32_u *)a2;
        if (v12 < *(uint32_u *)a1) {
            local_58 = v12;
            local_50 = *(uint128_u *)v10;
            sub_1411d61b0(local_40, v11);
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v13 = a1 + 24;
            v14 = a1 + 8;
            *(uint128_u *)v10 = *(uint128_u *)v14;
            sub_1411d61d0(v11, v13);
            *(uint32_u *)a1 = local_58;
            *(uint128_u *)v14 = local_50;
            sub_1411d61d0(v13, local_40);
            sub_142000ed0(*(uint64_u *)local_40, *(uint32_u *)&local_40[8]);
        }
    }
    return;
}
