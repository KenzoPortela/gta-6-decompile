#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144043ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140117760.h"
#include "unsorted/14045ed90.h"
#include "unsorted/1409e4260.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140f1f0e0.h"
#include "unsorted/141d07e50.h"
#include "unsorted/141d56cd0.h"
#include "unsorted/141d56ee0.h"
#include "unsorted/141d79ae0.h"
#include "unsorted/1420a8c10.h"
#include "unsorted/144043e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145841b30.h"
#include "unsorted/145b1ee80.h"
#include "unsorted/145b26ac0.h"

void sub_144043ed0(struct s_144043ed0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_1420a8c10_0 *v3;
    uint64_t v4;
    uint8_t local_138[16];
    uint8_t local_120;

    if (a1->f0x4_32 != 0) {
        return;
    }
    local_120 = 0;
    sub_141d08000(&local_120, "%s.%s", a2, "zmt");
    *(uint128_t *)local_138 = 0;
    sub_144043f90(&local_120, local_138);
    sub_144043fc0(a1, *(uint32_u *)&local_138[4], *(uint64_u *)&local_138[8], a3);
    v1 = *(ptr_u *)&local_138[8];
    v2 = *(uint32_u *)&local_138[4];
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1420a8c10(v3);
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = *(ptr_u *)&local_138[8];
    }
    *(uint32_u *)&local_138[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_144043f90(void *a1, uint64_t a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_145b26b20(local_28);
        sub_145b26ac0(a1, a2);
    }
    return;
}

void sub_144043fc0(struct s_144043fc0_0 *a1, uint32_t a2, struct s_144043fc0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v9, v13, v15, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33,
        v34, v35, v36, v37, v38;
    struct s_144044280_0 *v3;
    void *v5, *v11, *v16, *v17, *v20, *v32;
    uint64_t v6, v7, v8, v10, v39;
    struct s_144043fc0_33 *v12;
    uint8_t v14;
    uint128_t v21;
    uint8_t local_ac[44];
    uint8_t local_80[17];

    v1 = a1->f0x4_32;
    *(uint64_u *)&local_ac[28] = a4;
    *(ptr_u *)&local_ac[20] = a1;
    if (v1 != 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    *(ptr_u *)&local_ac[12] = (void *)a3 + (uint64_t)a2 * 24;
    do {
        v2 = a3->f0x0_32;
        v3 = *(ptr_u *)&local_ac[20];
        *(uint32_u *)local_ac = v2;
        sub_144044280(v3, local_80, local_ac);
        v4 = *(uint32_u *)&local_80[12];
        v5 = *(ptr_u *)local_80;
        v6 = v4 & 0xf;
        v7 = v4 >> 4;
        if (*(uint8_t *)&local_80[16] == 1) {
            v8 = v7 * 400 + (uint64_t)v5 + v6 * 24;
            *(uint32_u *)(v8 + 16) = v2;
            *(uint128_u *)(v8 + 24) = 0;
        }
        v9 = a3->f0xc_32;
        *(ptr_u *)&local_ac[4] = a3;
        if (v9 == 0) goto continue_b30;
        v10 = (uint64_t)v5 + v7 * 400 + v6 * 24;
        v11 = (void *)(v10 + 24);
        v12 = *(ptr_u *)(*(uint64_u *)&local_ac[4] + 16);
        *(ptr_u *)&local_ac[36] = (void *)v12 + (uint64_t)v9 * 24;
        do {
            v13 = v12->f0x0_32;
            v14 = (uint8_t)v13 & 0x7f;
            for (;;) {
                v15 = *(uint32_u *)v11;
                if (v15 != 0) {
                    v16 = (void *)(v10 + 32);
                    v17 = *(ptr_u *)v16;
                    v18 = v15 - 1;
                    v19 = v18 & (v13 >> 7);
                    for (;;) {
                        v20 = v17 + (uint64_t)v19 * 528;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(v20 + 16 + (v24 << 5)) != v13) goto continue_144044107;
                                v25 = v15 << 4;
                                v26 = v24 | (v19 << 4);
                                if (v26 == v25) {
                                    v27 = v25;
                                    goto break_b29;
                                }
                                v28 = v26;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) {
                                        v27 = v28;
                                        goto break_b29;
                                    }
                                    v29 = v28 + 1;
                                    v28 = v29;
                                } while (v25 != v28);
                                v27 = v25;
                                goto break_b29;
                            continue_144044107:
                                v30 = (v23 - 1) & v23;
                                v23 = v30;
                            } while (v23 != 0);
                        }
                        v31 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v31 != 0) break;
                        v19 = (v19 + 1) & v18;
                    }
                    v32 = (void *)(v10 + 28);
                    v33 = *(uint32_u *)v32;
                    if (v33 == v15 * 1392 / 100) {
                        v34 = v33;
                        goto continue_b19;
                    }
                    v35 = ctz32(v31);
                    *(uint8_t *)(v20 + v35) = v14;
                    *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                    v36 = (v19 << 4) | v35;
                    v17 = *(ptr_u *)v16;
                    v37 = *(uint32_u *)v11 << 4;
                    if (v36 == v37) {
                        v27 = v36;
                    } else {
                        v27 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) break;
                            v38 = v27 + 1;
                            if (v37 == v38) {
                                v27 = v37;
                                break;
                            }
                            v27 = v38;
                        }
                    }
                    v39 = ((v27 & 0xf) << 5) + ((uint64_t)(v27 >> 4) * 528 + (uint64_t)v17);
                    *(uint32_u *)(v39 + 16) = v13;
                    *(uint64_u *)(v39 + 24) = 0;
                    *(uint32_u *)(v39 + 32) = 0;
                    *(uint64_u *)(v39 + 40) = 0;
                    break;
                }
                v34 = 0;
            continue_b19:
                sub_1440448e0(v11, v34 << 1);
            }
        break_b29:
            sub_144044aa0(v17 + (uint64_t)(v27 >> 4) * 528 + ((v27 & 0xf) << 5) + 24, v12, *(uint64_u *)&local_ac[28]);
            v12 = (void *)v12 + 24;
        } while ((uint64_t)v12 != *(uint64_u *)&local_ac[36]);
    continue_b30:
        a3 = (struct s_144043fc0_2 *)(*(uint64_u *)&local_ac[4] + 24);
    } while ((uint64_t)a3 != *(uint64_u *)&local_ac[12]);
    return;
}

int32_t sub_144044280(struct s_144044280_0 *a1, void *a2, void *a3)
{
    void *v1, *v9, *v14, *v26, *v40, *v42, *v54, *v55, *v58, *v68, *v73, *v74, *v76, *v77, *v82, *v86,
        *v87;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v29, v30, v43, v45, v46, v50, v56, v57, v61, v72, v79, v80, v84, v85;
    uint8_t v7, v52;
    uint128_t v10, v49, v83;
    struct s_144044280_36 *v20;
    struct s_144044280_37 *v28;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v47, v48, v53, v62, v63, v64, v65, v66,
        v67, v69, v70, v71, v75, v78, v81, v88, v89;
    struct s_144044280_32 *v44;
    uint16_t v51;
    struct s_144044280_35 *v59, *v60;
    uint8_t local_d0[104];

    *(ptr_u *)&local_d0[48] = a3;
    *(ptr_u *)&local_d0[16] = a2;
    *(ptr_u *)&local_d0[72] = a1;
    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        *(ptr_u *)&local_d0[8] = v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_d0[48];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v6) goto continue_14404434b;
                        v14 = *(ptr_u *)&local_d0[8];
                        v15 = v2 << 4;
                        v16 = v13 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b53;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b53:
                        v20 = *(ptr_u *)&local_d0[16];
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x10_8 = 0;
                        v20->f0x0_64 = (uint64_t)v14;
                        return v17;
                    continue_14404434b:
                        v21 = (v12 - 1) & v12;
                        v12 = v21;
                    } while (v12 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
                v1 = *(ptr_u *)&local_d0[8];
            }
            v23 = a1->f0x4_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 != v27) {
                    v28 = *(ptr_u *)&local_d0[16];
                    v17 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
                        v29 = v17 + 1;
                        if (v27 == v29) {
                            v17 = v27;
                            break;
                        }
                        v17 = v29;
                    }
                } else {
                    v28 = *(ptr_u *)&local_d0[16];
                    v17 = v25;
                }
                v28->f0x0_64 = (uint64_t)v26;
                v28->f0x8_32 = v27;
                v28->f0xc_32 = v17;
                v28->f0x10_8 = 1;
                break;
            }
            v3 = v23;
            v4 = v2;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 400;
        sub_144fc9930(local_d0, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_d0);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = *(ptr_u *)&local_d0[8];
            *(ptr_u *)&local_d0[56] = v40 + (uint64_t)v4 * 400;
            do {
                *(ptr_u *)&local_d0[88] = v40;
                *(ptr_u *)&local_d0[64] = v40 + 16;
                v41 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v40 + v41))) goto continue_b16;
                    v42 = *(ptr_u *)&local_d0[64];
                    v43 = a1->f0x0_32;
                    *(uint64_u *)&local_d0[96] = v41;
                    v44 = v42 + v41 * 24;
                    v45 = v44->f0x0_32;
                    *(ptr_u *)&local_d0[24] = v44;
                    *(uint32_u *)&local_d0[32] = ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & 0x7f);
                    *(ptr_u *)&local_d0[40] = (void *)v44 + 8;
                    *(ptr_u *)&local_d0[80] = (void *)v44 + 12;
                    v46 = (v43 - 1) & (v45 >> 7);
                    v47 = v43;
                    do {
                        v48 = a1->f0x8_64 + (uint64_t)v46 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) {
                            v51 = v50;
                            goto continue_b41;
                        }
                        v52 = *(uint32_u *)&local_d0[32];
                        v53 = ctz32(v50);
                        *(uint32_u *)&local_d0[36] = v50;
                        v54 = (void *)(v48 + v53 * 24);
                        *(uint8_t *)(v48 + v53) = v52;
                        *(uint32_u *)(v54 + 16) = v44->f0x0_32;
                        v55 = v54 + 24;
                        *(uint128_u *)v55 = 0;
                        v56 = v44->f0xc_32;
                        v57 = v44->f0x8_32;
                        if ((((v57 & 0xfffffff) == 0) & (v56 != 0)) != 1) {
                            *(uint32_u *)v55 = v57;
                            v44->f0x8_32 = 0;
                            *(uint32_u *)(v54 + 28) = v56;
                            v44->f0xc_32 = 0;
                            sub_144fc9930(local_d0, 0);
                            sub_144fd9d80(*(uint64_u *)local_d0);
                            v58 = v54 + 32;
                            *(uint64_u *)v58 = 0;
                            v59 = *(ptr_u *)&local_d0[40];
                            *(uint64_u *)v58 = v44->f0x10_64;
                            v44->f0x10_64 = 0;
                            v60 = v59;
                        } else {
                            if (v56 < 14) {
                                v61 = 1;
                            } else {
                                v62 = mulhi_u64((uint64_t)v56 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v61 = (((v67 >> 32) | v67) + 1) >> 4;
                            }
                            sub_144fc9930(local_d0, 0);
                            sub_144fd9d80(*(uint64_u *)local_d0);
                            v68 = v54 + 32;
                            *(uint64_u *)v68 = 0;
                            *(uint32_u *)v55 = 0;
                            v69 = (uint64_t)v61 * 528;
                            sub_144fc9930(local_d0, 0);
                            v70 = sub_144d9c140(16, v69);
                            sub_144fd9d80(*(uint64_u *)local_d0);
                            *(uint64_u *)v68 = v70;
                            if (v70 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v61;
                            v71 = 0;
                            do {
                                *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
                                v71 = v71 + 528;
                            } while (v69 != v71);
                            v72 = *(uint32_u *)(*(uint64_u *)&local_d0[24] + 8);
                            if (v72 != 0) {
                                v73 = *(ptr_u *)(*(uint64_u *)&local_d0[24] + 16);
                                v74 = v73;
                                do {
                                    v75 = 0;
                                    do {
                                        v76 = v74 + v75;
                                        if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b34;
                                        v77 = *(ptr_u *)v68;
                                        v78 = (uint64_t)v74 + 16 + (v75 << 5);
                                        v79 = *(uint32_u *)v78;
                                        v80 = *(uint32_u *)v55 - 1;
                                        v81 = (v79 >> 7) & v80;
                                        for (;;) {
                                            v82 = v77 + v81 * 528;
                                            v83 = *(uint128_t *)v82;
                                            v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                            if (v84 != 0) break;
                                            v81 = ((uint32_t)v81 + 1) & v80;
                                        }
                                        v85 = ctz32(v84);
                                        *(uint8_t *)(v82 + v85) = (uint8_t)v79 & 0x7f;
                                        v86 = (void *)(v78 + 8);
                                        v87 = v82 + (v85 << 5);
                                        *(uint32_u *)(v87 + 16) = *(uint32_u *)v78;
                                        sub_144044b30(v87 + 24, v86);
                                        *(uint8_t *)v76 = 128;
                                        sub_144043e50(v86);
                                    continue_b34:
                                        v75 = v75 + 1;
                                    } while (v75 != 16);
                                    v74 = v74 + 528;
                                } while ((uint64_t)v74 != (uint64_t)v72 * 528 + (uint64_t)v73);
                            }
                            v59 = *(ptr_u *)&local_d0[80];
                            a1 = *(ptr_u *)&local_d0[72];
                            v44 = *(ptr_u *)&local_d0[24];
                            *(uint32_u *)(v54 + 28) = v59->f0x0_32;
                            v60 = *(ptr_u *)&local_d0[40];
                        }
                        v40 = *(ptr_u *)&local_d0[88];
                        v41 = *(uint64_u *)&local_d0[96];
                        v59->f0x0_32 = 0;
                        *(uint8_t *)(v40 + v41) = 128;
                        sub_141d56ee0(v60);
                        v88 = v44->f0x10_64;
                        sub_144fc9930(local_d0, 0);
                        if (v88 != 0) {
                            sub_144d9c130(v88);
                        }
                        sub_144fd9d80(*(uint64_u *)local_d0);
                        v44->f0x10_64 = 0;
                        v47 = a1->f0x0_32;
                        v51 = *(uint32_u *)&local_d0[36];
                    continue_b41:
                        v46 = (v46 + 1) & (uint32_t)(v47 - 1);
                    } while (v51 == 0);
                continue_b16:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != *(uint64_u *)&local_d0[56]);
        }
        sub_144fc9930(local_d0, 0);
        v89 = *(uint64_u *)&local_d0[8];
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
        sub_144fd9d80(*(uint64_u *)local_d0);
    }
    return v17;
}

void sub_1440448e0(struct s_1440448e0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20, *v24, *v25;
    uint32_t v2, v17, v18, v22, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19;
    uint128_t v21;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (v2 != 0) {
        v12 = v1;
        do {
            v13 = 0;
            do {
                v14 = v12 + v13;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
                v15 = (void *)a1->f0x8_64;
                v16 = (uint64_t)v12 + 16 + (v13 << 5);
                v17 = *(uint32_u *)v16;
                v18 = a1->f0x0_32 - 1;
                v19 = (v17 >> 7) & v18;
                for (;;) {
                    v20 = v15 + v19 * 528;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) break;
                    v19 = ((uint32_t)v19 + 1) & v18;
                }
                v23 = ctz32(v22);
                *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
                v24 = (void *)(v16 + 8);
                v25 = v20 + (v23 << 5);
                *(uint32_u *)(v25 + 16) = *(uint32_u *)v16;
                sub_144044b30(v25 + 24, v24);
                *(uint8_t *)v14 = 128;
                sub_144043e50(v24);
            continue_b10:
                v13 = v13 + 1;
            } while (v13 != 16);
            v12 = v12 + 528;
        } while ((uint64_t)v12 != (uint64_t)v2 * 528 + (uint64_t)v1);
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    return;
}

void sub_144044aa0(struct s_144044aa0_0 *a1, struct s_144044aa0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_28;

    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        sub_144fc9930(&local_28, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_28);
    }
    a1->f0x0_64 = a2->f0x8_64;
    a1->f0x8_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    qsort(a1->f0x0_64, a1->f0x8_16, 8, sub_1409e4260);
    a1->f0x10_64 = a3;
    return;
}

struct s_144044b30_0 *sub_144044b30(struct s_144044b30_0 *a1, struct s_144044b30_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a1;
}

void sub_144044b60(struct s_144044b60_0 *a1, struct s_144044b60_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;
    uint64_t v27;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + 16 + (v11 << 5)) != v2) goto continue_144044be0;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a2->f0x8_32 = v12;
                        a2->f0xc_32 = v14;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_144044be0:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(v7 + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            v27 = ((v25 & 0xf) << 5) + ((uint64_t)(v25 >> 4) * 528 + (uint64_t)v23);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)a3;
            *(uint64_u *)(v27 + 24) = 0;
            *(uint32_u *)(v27 + 32) = 0;
            *(uint64_u *)(v27 + 40) = 0;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_1440448e0(a1, v20 << 1);
    }
    return;
}

struct s_144044d10_0 *sub_144044d10(struct s_144044d10_0 *a1, struct s_144044d10_1 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a1;
}

void sub_144044d70(struct s_144044d70_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v15, v17, v18, v19, v20, v21, v26, v27, v30, v36, v37,
        v41, v44, v45, v46, v48;
    void *v2, *v9, *v24, *v28, *v33, *v39, *v40;
    uint64_t v6, v13, v14, v16, v22, v23, v29, v31, v32, v34, v38, v42, v43, v47, v49;
    struct s_144044d70_32 *v7;
    uint128_t v25, v35;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x8_32;
        v9 = (void *)v7->f0x10_64;
        v10 = v8 << 4;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 528 + (v11 & 0xf)))) break;
                v12 = v11 + 1;
                if (v10 == v12) {
                    v11 = v10;
                    break;
                }
                v11 = v12;
            }
        }
        v13 = (uint64_t)(v11 >> 4) * 528 + ((v11 & 0xf) << 5);
        if (v13 != (uint64_t)(v8 & 0xfffffff) * 528) {
            v14 = v13 + 16;
            v15 = v10;
            v16 = v8;
            do {
                if (*(uint64_u *)(v9 + v14 + 24) != a2) {
                    if (v11 != v15) {
                        for (;;) {
                            v17 = v11 + 1;
                            if (v17 >= v15) {
                                if (v17 == v15) break;
                                v11 = v17;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                    v11 = v17;
                                    goto continue_b47;
                                }
                                v11 = v17;
                            }
                        }
                        v11 = v15;
                    } else {
                        v15 = v11;
                    }
                } else {
                    if (v11 != v15) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 528 + (v11 & 0xf)))) break;
                            v18 = v11 + 1;
                            if (v15 == v18) {
                                v11 = v15;
                                break;
                            }
                            v11 = v18;
                        }
                    }
                    v19 = v11 >> 4;
                    v20 = v19;
                    v21 = v11 & 0xf;
                    for (;;) {
                        v22 = v19;
                        v23 = v22 * 528;
                        v24 = v9 + v23;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        v27 = v26 == 0 ? 16 : ctz32(v26);
                        if (v19 != v20) {
                            if (v27 == 0) break;
                            v28 = v24 + 16;
                            v29 = 0;
                            while ((v30 = (*(uint32_u *)v28 >> 7) & (uint32_t)(v16 + 0x1ffffff), (v20 < v30 ? (uint32_t)v16 : 0) + (v20 - v30) > (v19 < v30 ? (uint32_t)v16 : 0) + (v19 - v30))) {
                                v29 = v29 + 1;
                                if (v27 == v29) {
                                    v31 = v27;
                                    goto L_b32;
                                }
                                v28 = v28 + 32;
                            }
                            v32 = v21;
                            v33 = v9 + (uint64_t)v20 * 528;
                            *(uint8_t *)(v33 + v32) = *(uint8_t *)(v24 + v29);
                            v34 = (v32 << 5) + (uint64_t)v33;
                            *(uint32_u *)(v34 + 16) = *(uint32_u *)v28;
                            sub_144044d10(v34 + 24, v28 + 8);
                            v9 = (void *)v7->f0x10_64;
                            v24 = v9 + v23;
                            v35 = *(uint128_t *)v24;
                            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                            v31 = v36 == 0 ? 16 : ctz32(v36);
                        } else {
                            v31 = v27;
                            v29 = v21;
                        }
                        v37 = v31 - 1;
                        if (v37 != (uint32_t)v29) {
                            v38 = (uint32_t)v29;
                            v39 = v24 + ((uint64_t)v37 << 5);
                            *(uint8_t *)(v24 + v38) = *(uint8_t *)(v24 + v37);
                            v40 = v24 + (v38 << 5);
                            *(uint32_u *)(v40 + 16) = *(uint32_u *)(v39 + 16);
                            sub_144044d10(v40 + 24, v39 + 24);
                            v9 = (void *)v7->f0x10_64;
                            v20 = v22;
                            v21 = v37;
                        } else {
                            v20 = v22;
                            v21 = v29;
                        }
                    L_b32:
                        if ((uint32_t)v31 != 16) break;
                        v41 = v7->f0x8_32;
                        v19 = (v19 + 1) & (v41 - 1);
                        v16 = v41;
                    }
                    v42 = v21;
                    v43 = (uint64_t)v20 * 528 + (uint64_t)v9;
                    *(uint8_t *)(v42 + v43) = 128;
                    sub_144043e50((v42 << 5) + v43 + 24);
                    v7->f0xc_32 = v7->f0xc_32 - 1;
                    v44 = v7->f0x8_32;
                    v9 = (void *)v7->f0x10_64;
                    v45 = v44 << 4;
                    if (v11 != v45) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 528 + (v11 & 0xf)))) {
                                v16 = v44;
                                v15 = v45;
                                break;
                            }
                            v46 = v11 + 1;
                            if (v45 == v46) {
                                v15 = v45;
                                v16 = v44;
                                v11 = v15;
                                break;
                            }
                            v11 = v46;
                        }
                    } else {
                        v16 = v44;
                        v15 = v11;
                    }
                }
            continue_b47:
                v47 = (uint64_t)(v11 >> 4) * 528 + ((v11 & 0xf) << 5);
                v14 = v47 + 16;
            } while (v47 != (uint64_t)((uint32_t)v16 & 0xfffffff) * 528);
        }
        if (v4 == v3) {
            v48 = v3;
            goto continue_b56;
        }
        v48 = v4 + 1;
        for (;;) {
            if (v48 >= v3) {
                if (v48 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) goto continue_b56;
            v48 = v48 + 1;
        }
        v48 = v3;
    continue_b56:
        v49 = (uint64_t)(v48 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v48 & 0xf) * 24;
        v7 = (struct s_144044d70_32 *)(v49 + 16);
        v4 = v48;
    } while (v49 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    return;
}

uint64_t sub_1440451c0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_140f1f0e0_0 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140f1f0e0_0 *)sub_144045200(a1, a2, a3, a4);
    if (v3 == NULL) {
        return 0;
    }
    return sub_140f1f0e0(v3, v1, v2);
}

void *sub_144045200(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v5, v13, v17, v27, v36, v40;
    uint32_t v2, v3, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29,
        v30, v31, v33, v34, v37, v38, v41, v42, v43, v45, v46;
    void *v4, *v12, *v16, *v26, *v35, *v39;
    uint64_t v10, v32;
    bool v44;

    if (a3 != 0x80bc30e6) {
        if (a3 != 0) {
            if ((uint32_t)a1 == 0) {
                return NULL;
            }
            v1 = (uint8_t)a3 & 0x7f;
            v2 = a3 >> 7;
            for (;;) {
                v3 = v2 & (uint32_t)(a1 - 1);
                v4 = a2 + (uint64_t)v3 * 400;
                v5 = *(uint128_t *)v4;
                v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v6 != 0) {
                    v7 = (uint16_t)v6;
                    do {
                        v8 = ctz32(v7);
                        if (*(uint32_u *)(v4 + 16 + (uint64_t)v8 * 24) != a3) goto continue_1440452e4;
                        v9 = (v3 << 4) | v8;
                        if (v9 == -1) goto break_b2;
                        v10 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)a2 + (uint64_t)(v8 & 0xf) * 24;
                        v11 = *(uint32_u *)(v10 + 24);
                        if (v11 == 0) goto break_b2;
                        v12 = *(ptr_u *)(v10 + 32);
                        v13 = (uint8_t)a4 & 0x7f;
                        v14 = a4 >> 7;
                        for (;;) {
                            v15 = v14 & (v11 - 1);
                            v16 = v12 + (uint64_t)v15 * 528;
                            v17 = *(uint128_t *)v16;
                            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v18 != 0) {
                                v19 = (uint16_t)v18;
                                do {
                                    v20 = ctz32(v19);
                                    if (*(uint32_u *)(v16 + 16 + (v20 << 5)) != a4) goto continue_144045440;
                                    v21 = (v15 << 4) | v20;
                                    if (v21 == -1) goto break_b2;
                                    return (void *)((v21 != -1 ? ((v20 & 0xf) << 5) + ((uint64_t)v12 + (uint64_t)(v21 >> 4) * 528) + 16 : 0) + 8);
                                continue_144045440:
                                    v22 = (v19 - 1) & v19;
                                    v19 = v22;
                                } while (v19 != 0);
                            }
                            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) goto break_b2;
                            v14 = v15 + 1;
                        }
                    continue_1440452e4:
                        v23 = (v7 - 1) & v7;
                        v7 = v23;
                    } while (v7 != 0);
                }
                if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
                v2 = v3 + 1;
            }
        }
    }
break_b2:
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v24 = 0x1017861;
    for (;;) {
        v25 = v24 & ((uint32_t)a1 - 1);
        v26 = a2 + (uint64_t)v25 * 400;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, u128(0x6666666666666666, 0x6666666666666666)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + 16 + (uint64_t)v30 * 24) != 0x80bc30e6) goto continue_14404526b;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) {
                    return NULL;
                }
                v32 = (uint64_t)a2 + (uint64_t)(v31 >> 4) * 400 + (uint64_t)(v30 & 0xf) * 24;
                v33 = *(uint32_u *)(v32 + 24);
                if (v33 == 0) {
                    v34 = 0xffffffff;
                    v35 = *(ptr_u *)(v32 + 32);
                } else {
                    v35 = *(ptr_u *)(v32 + 32);
                    v36 = (uint8_t)a4 & 0x7f;
                    v37 = a4 >> 7;
                    for (;;) {
                        v38 = v37 & (v33 - 1);
                        v39 = v35 + (uint64_t)v38 * 528;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v41 != 0) {
                            v42 = (uint16_t)v41;
                            do {
                                v43 = ctz32(v42);
                                if (*(uint32_u *)(v39 + 16 + (v43 << 5)) == a4) {
                                    v34 = v43 | (v38 << 4);
                                    v44 = v34 == -1;
                                    return (void *)(v44 ? 0 : (v44 ? 0 : ((v34 & 0xf) << 5) + ((uint64_t)(v34 >> 4) * 528 + (uint64_t)v35) + 16) + 8);
                                }
                                v45 = (v42 - 1) & v42;
                                v42 = v45;
                            } while (v42 != 0);
                        }
                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                            v34 = 0xffffffff;
                            break;
                        }
                        v37 = v38 + 1;
                    }
                }
                v44 = v34 == -1;
                return (void *)(v44 ? 0 : (v44 ? 0 : ((v34 & 0xf) << 5) + ((uint64_t)(v34 >> 4) * 528 + (uint64_t)v35) + 16) + 8);
            continue_14404526b:
                v46 = (v29 - 1) & v29;
                v29 = v46;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            return NULL;
        }
        v24 = v25 + 1;
    }
}

void sub_1440454f0(struct s_1440454f0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (a1->f0x1c_32 != a2) {
            a1->f0x1c_32 = a2;
            sub_1458428e0(a1, 1); return;
        }
    }
    return;
}

void sub_144045510(void *a1, void *a2, uint64_t a3)
{
    uint128_t local_28;

    local_28 = 0;
    sub_144043ed0(&local_28, a2, a3);
    sub_141d79ae0(a1 + 8, &local_28);
    sub_145b1ee80(&local_28);
    return;
}
