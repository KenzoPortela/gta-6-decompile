#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c47280.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140060340.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140323580.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140465670.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140607770.h"
#include "unsorted/1406d8ca0.h"
#include "unsorted/1407696f0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/141b62d60.h"
#include "unsorted/141f6f140.h"
#include "unsorted/142017e60.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/143c39820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143c47280(struct s_143c47280_0 *a1)
{
    uint32_t v1, v2;

    sub_1400fd6e0(a1);
    v1 = a1->f0x38_32;
    if (v1 == 1) {
        sub_140522430(a1); return;
    }
    v2 = a1->f0x3c_32;
    if (v2 == 5 || (v2 == 4 && v1 != 3 && v1 != 6)) {
        sub_1423d75c0(a1->f0x28_64);
    } else {
        sub_1423d7590(a1->f0x28_64);
    }
    a1->f0x38_64 = 0;
    sub_140522430(a1); return;
}

void sub_143c472e0(struct s_143c472e0_0 *a1)
{
    sub_1400fd6e0(a1);
    a1->f0x3c_32 = 6;
    a1->f0x34_32 = *(uint32_u *)&g_1492d7d78;
    sub_140522430(a1); return;
}

void sub_143c47310(struct s_143c47310_0 *a1)
{
    sub_1400fd6e0(a1);
    a1->f0x3c_32 = 5;
    a1->f0x34_32 = *(uint32_u *)&g_1492d7d78;
    sub_140522430(a1); return;
}

void sub_143c47340(struct s_143c47340_0 *a1)
{
    int32_t v1, v17, v25;
    uint64_t v2, v20, v23;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v15, v16, v21, v26;
    void *v4, *v8, *v18, *v19, *v22;
    uint128_t v5, v9;
    uint8_t v14, v24;
    uint8_t local_48[12];

    sub_1400fd6e0(a1);
    v1 = a1->f0x38_32;
    if (v1 == 1) {
        sub_140522430(a1); return;
    }
    v2 = a1->f0x28_64;
    if (a1->f0x30_32 != 0) {
        v3 = *(uint32_u *)&g_149df7928;
        if (v3 == 0) {
            a1->f0x38_32 = 1;
            sub_140522430(a1); return;
        }
        v4 = *(ptr_u *)&g_149df7930;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = v4 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (v12 << 5)) == v2) {
                        if ((v12 | (v7 << 4)) != -1) goto break_b11;
                        a1->f0x38_32 = 1;
                        sub_140522430(a1); return;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                a1->f0x38_32 = 1;
                sub_140522430(a1); return;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    v14 = (uint8_t)sub_1423d7400(v2);
    if (v14 < 2) {
        sub_1423d75d0(local_48, v2);
        v15 = *(uint32_u *)&local_48[8];
        if (v15 == 0) {
            v16 = 6;
            a1->f0x38_32 = v16;
            v17 = a1->f0x3c_32;
            v18 = (void *)a1 + 60;
        } else {
            v19 = *(ptr_u *)local_48;
            v20 = 0;
            for (;;) {
                if ((uint8_t)sub_1423d76a0(*(uint32_u *)(v19 + v20)) == 0) break;
                v20 = v20 + 4;
                if ((uint64_t)v15 << 2 == v20) {
                    v16 = 6;
                    a1->f0x38_32 = v16;
                    v17 = a1->f0x3c_32;
                    v18 = (void *)a1 + 60;
                    goto L_b34;
                }
            }
            v16 = 3;
            a1->f0x38_32 = v16;
            v17 = a1->f0x3c_32;
            v18 = (void *)a1 + 60;
        }
    } else if (v14 == 2) {
        sub_1423d75d0(local_48, v2);
        v21 = *(uint32_u *)&local_48[8];
        if (v21 == 0) {
            v16 = 4;
            a1->f0x38_32 = v16;
            v17 = a1->f0x3c_32;
            v18 = (void *)a1 + 60;
        } else {
            v22 = *(ptr_u *)local_48;
            v23 = 0;
            for (;;) {
                if ((uint8_t)sub_141f6f140(*(uint32_u *)(v22 + v23)) == 0) break;
                v23 = v23 + 4;
                if ((uint64_t)v21 << 2 == v23) {
                    v16 = 4;
                    a1->f0x38_32 = v16;
                    v17 = a1->f0x3c_32;
                    v18 = (void *)a1 + 60;
                    goto L_b34;
                }
            }
            v16 = 2;
            a1->f0x38_32 = v16;
            v17 = a1->f0x3c_32;
            v18 = (void *)a1 + 60;
        }
    } else {
        if (v14 != 3) {
            v24 = v1 < 2;
            v16 = v1;
        } else {
            a1->f0x38_32 = 0;
            v24 = 1;
            v16 = 0;
        }
        v25 = a1->f0x3c_32;
        if (((v24 ^ 1) | (v25 < 4)) != 0) {
            v17 = v25;
            v18 = (void *)a1 + 60;
        } else {
            if ((uint8_t)sub_1423d7400(v2) != 2) {
                sub_1423d75b0(v2);
                sub_140522430(a1); return;
            }
            v17 = v25;
            v18 = (void *)a1 + 60;
        }
    }
L_b34:
    if (v17 == 5) {
        if (v16 != 6) {
            if (v16 != 3) {
                v26 = 5;
                goto L_b40;
            }
        }
        a1->f0x38_32 = 5;
        if ((uint8_t)sub_1423d7400(v2) == 2) {
            sub_140522430(a1); return;
        }
        sub_1423d75b0(v2);
        sub_140522430(a1); return;
    }
    if (v17 < 4) {
        sub_140522430(a1); return;
    }
    v26 = v17;
L_b40:
    if (v16 == 6 || v16 == 3) {
        if ((uint8_t)sub_1423d7400(v2) == 1) {
            v26 = v17;
        } else {
            sub_1423d75a0(v2);
            v26 = *(uint32_u *)v18;
        }
    }
    if (v26 == 6) {
        if ((a1->f0x38_32 & 0xfffffffe) == 4) {
            a1->f0x38_32 = 6;
            if ((uint8_t)sub_1423d7400(v2) != 1) {
                sub_1423d75a0(v2);
            }
        }
    }
    sub_140522430(a1); return;
}

int32_t sub_143c475b0(struct s_143c475b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x38_32 > 3);
    sub_1402c59f0(local_20);
    return v1;
}

int32_t sub_143c475f0(struct s_143c475f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x38_32 == 3);
    sub_1402c59f0(local_20);
    return v1;
}

int32_t sub_143c47630(struct s_143c47630_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x38_32 == 1);
    sub_1402c59f0(local_20);
    return v1;
}

int32_t sub_143c47670(struct s_143c47670_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x34_32 == *(uint32_u *)&g_1492d7d78);
    sub_1402c59f0(local_20);
    return v1;
}

void sub_143c476b0(struct s_143c476b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_30[12];

    sub_1400fd6e0(a1);
    if (a1->f0x38_32 != 2) {
        sub_140522430(a1); return;
    }
    sub_1423d75d0(local_30, a1->f0x28_64);
    v1 = *(uint32_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = 0;
        do {
            if ((uint8_t)sub_141f6f140(*(uint32_u *)(v2 + v3)) == 0) {
                sub_140522430(a1); return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    a1->f0x38_32 = 4;
    sub_140522430(a1); return;
}

void sub_143c47720(uint64_t a1, uint8_t a2)
{
    struct s_143c47720_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_143c476b0_0 *v13;

    if (a2 != 2) {
        return;
    }
    v1 = *(ptr_u *)&g_149fd6550;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_143c47793;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    return;
                }
                sub_143c476b0(v13); return;
            continue_143c47793:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_143c477e0(void)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    struct s_143c47870_0 *v7;

    v1 = *(uint32_u *)&g_149df79c4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df79c8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)sub_143c47720) {
            if (v4 == 8) goto L_b8;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = v1 - 1;
        v6 = v2 + (v5 << 3);
        if (v6 != v3) {
            *(uint64_u *)v3 = *(uint64_u *)v6;
            v5 = *(uint32_u *)&g_149df79c4 - 1;
        }
        *(uint32_u *)&g_149df79c4 = v5;
    }
L_b8:
    v7 = *(ptr_u *)&g_149fd6550;
    if (v7 != NULL) {
        sub_143c47870(v7);
        sub_144d9c130(v7);
        *(uint64_u *)&g_149fd6550 = 0;
    }
    return;
}

void sub_143c47870(struct s_143c47870_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v13;
    void *v2, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30;
    uint64_t v6, v8, v12, v14;
    struct s_143c47870_32 *v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b19;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b19;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b19:
            v10 = a1->f0x0_32;
            v11 = (void *)a1->f0x8_64;
            v12 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_143c47870_32 *)(v12 + 16);
            v4 = v9;
        } while (v12 != (uint64_t)(v10 & 0xfffffff) * 272 + (uint64_t)v11);
        v13 = v10;
        v2 = v11;
    } else {
        v13 = v1;
    }
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = v2 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v15 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v15 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v15 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v15 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v15 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v15 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v15 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v15 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v15 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v15 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v15 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v15 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v15 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v15 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v15 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 272;
        } while ((uint64_t)v13 * 272 != v14);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void *sub_143c47ab0(struct s_143c47ab0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v21, v24, v25, v28, v29, v30, v31,
        v32, v35, v37, v38, v39, v40, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55, v56, v57,
        v59, v74, v75, v79, v80, v82, v84, v86, v94, v96, v98;
    bool v3, v20, v83, v88, v92, v95, v100, v104;
    void *v5, *v9, *v15, *v16, *v22, *v26, *v36, *v41, *v54, *v69, *v71, *v72, *v77;
    uint128_t v6, v10, v23, v27, v42, v78;
    struct s_143c47ab0_32 *v33;
    uint8_t v34;
    uint64_t v48, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v73, v76, v81, v93;
    int64_t v85, v87, v89, v90, v91, v97, v99, v101, v102, v103;
    uint8_t local_80[24];

    v1 = *(uint32_u *)&g_1492d7c28;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492d7c28;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c28 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x8_64;
                v6 = (uint8_t)a2 & 0x7f;
                v7 = (uint32_t)a2 >> 7;
                for (;;) {
                    v8 = v7 & (v4 - 1);
                    v9 = v5 + (uint64_t)v8 * 272;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = (uint16_t)v11;
                        do {
                            v13 = ctz32(v12);
                            if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_143c47c1b;
                            v14 = (v8 << 4) | v13;
                            if (v14 == -1) {
                                v15 = (void *)a1 + 8;
                                goto L_b25;
                            }
                            v16 = *(ptr_u *)(v5 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                            sub_140323580(&g_1492d7c28);
                            return v16;
                        continue_143c47c1b:
                            v17 = (v12 - 1) & v12;
                            v12 = v17;
                        } while (v12 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
            }
            v15 = (void *)a1 + 8;
        L_b25:
            sub_140323580(&g_1492d7c28);
            v18 = *(uint32_u *)&g_1492d7c28;
            for (;;) {
                if ((v18 & 0x10000ff) == 0) {
                    v19 = *(uint32_u *)&g_1492d7c28;
                    v20 = v18 == v19;
                    *(uint32_u *)&g_1492d7c28 = v20 ? v18 | 0x1000000 : v19;
                    if (v18 != v19) {
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                        continue;
                    }
                    v21 = a1->f0x0_32;
                    if (v21 != 0) {
                        v22 = *(ptr_u *)v15;
                        v23 = (uint8_t)a2 & 0x7f;
                        v24 = (uint32_t)a2 >> 7;
                        for (;;) {
                            v25 = v24 & (v21 - 1);
                            v26 = v22 + (uint64_t)v25 * 272;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v28 != 0) {
                                v29 = (uint16_t)v28;
                                do {
                                    v30 = ctz32(v29);
                                    if (*(uint64_u *)(v26 + 16 + (v30 << 4)) != a2) goto continue_143c47d7a;
                                    v31 = (v25 << 4) | v30;
                                    if (v31 == -1) goto break_b53;
                                    v16 = *(ptr_u *)(v22 + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                                    sub_140465670(&g_1492d7c28);
                                    return v16;
                                continue_143c47d7a:
                                    v32 = (v29 - 1) & v29;
                                    v29 = v32;
                                } while (v29 != 0);
                            }
                            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                            v24 = v25 + 1;
                        }
                    }
                break_b53:
                    v33 = (struct s_143c47ab0_32 *)sub_144f97130(64);
                    if (v33 != NULL) {
                        v33->f0x0_32 = 0;
                        v33->f0x8_64 = 127;
                        v33->f0x10_64 = 127;
                        v33->f0x18_64 = 0xffffffffffffffff;
                        v33->f0x20_8 = 0;
                        v33->f0x28_64 = a2;
                        *(uint128_u *)((void *)v33 + 48) = 0;
                    }
                    *(ptr_u *)&local_80[8] = v33;
                    v34 = (uint8_t)a2 & 0x7f;
                    *(uint32_u *)&local_80[20] = (uint32_t)a2 >> 7;
                    *(uint32_u *)&local_80[16] = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v34;
                    for (;;) {
                        v35 = a1->f0x0_32;
                        v36 = (void *)a1->f0x8_64;
                        if (v35 == 0) {
                            v37 = 0;
                            v38 = 0;
                        } else {
                            v39 = *(uint32_u *)&local_80[20];
                            for (;;) {
                                v40 = v39 & (v35 - 1);
                                v41 = v36 + (uint64_t)v40 * 272;
                                v42 = *(uint128_t *)v41;
                                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v43 != 0) {
                                    v44 = (uint16_t)v43;
                                    do {
                                        v45 = ctz32(v44);
                                        if (*(uint64_u *)(v41 + 16 + (v45 << 4)) != a2) goto continue_143c47ebf;
                                        v46 = v35 << 4;
                                        v47 = v45 | (v40 << 4);
                                        if (v47 != v46) {
                                            v48 = v47;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)((uint32_t)v48 >> 4) * 272 + ((uint32_t)v48 & 0xf)))) break;
                                                if (v46 - 1 != (uint32_t)v48) {
                                                    v48 = (uint32_t)(v48 + 1);
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        v16 = *(ptr_u *)&local_80[8];
                                        sub_140465670(&g_1492d7c28);
                                        return v16;
                                    continue_143c47ebf:
                                        v49 = (v44 - 1) & v44;
                                        v44 = v49;
                                    } while (v44 != 0);
                                }
                                v50 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                if (v50 != 0) break;
                                v39 = v40 + 1;
                            }
                            v51 = a1->f0x4_32;
                            if (v51 != v35 * 1392 / 100) {
                                v52 = ctz32(v50);
                                v53 = (v40 << 4) | v52;
                                *(uint8_t *)(v41 + v52) = *(uint32_u *)&local_80[16];
                                a1->f0x4_32 = a1->f0x4_32 + 1;
                                v54 = (void *)a1->f0x8_64;
                                v16 = *(ptr_u *)&local_80[8];
                                v55 = a1->f0x0_32 << 4;
                                if (v53 == v55) {
                                    v56 = v53;
                                } else {
                                    v56 = v53;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
                                        v57 = v56 + 1;
                                        if (v55 == v57) {
                                            v56 = v55;
                                            break;
                                        }
                                        v56 = v57;
                                    }
                                }
                                v58 = ((v56 & 0xf) << 4) + ((uint64_t)v54 + (uint64_t)(v56 >> 4) * 272);
                                *(uint64_u *)(v58 + 16) = a2;
                                *(ptr_u *)(v58 + 24) = v16;
                                sub_140465670(&g_1492d7c28);
                                return v16;
                            }
                            v37 = v51;
                            v38 = v35;
                        }
                        v59 = v37 << 1;
                        v60 = mulhi_u64((uint64_t)(v59 < 17 ? 16 : v59) * 100 + 86, 0x2f149902f149903) - 1;
                        v61 = (v60 >> 1) | v60;
                        v62 = (v61 >> 2) | v61;
                        v63 = (v62 >> 4) | v62;
                        v64 = (v63 >> 8) | v63;
                        v65 = ((v64 >> 16) | v64) + 1;
                        v66 = (v65 >> 4) * 272;
                        v67 = sub_144d9c140(16, v66);
                        a1->f0x8_64 = v67;
                        a1->f0x0_32 = (uint32_t)(v65 >> 4);
                        v68 = 0;
                        do {
                            *(uint64_u *)(v67 + v68) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v67 + v68) + 8) = 0x8080808080808080;
                            v68 = v68 + 272;
                        } while (v66 != v68);
                        if (v38 != 0) {
                            v69 = v36;
                            do {
                                v70 = 0;
                                do {
                                    v71 = v69 + v70;
                                    if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b75;
                                    v72 = (void *)a1->f0x8_64;
                                    v73 = (uint64_t)v69 + 16 + (v70 << 4);
                                    v74 = *(uint64_u *)v73;
                                    v75 = a1->f0x0_32 - 1;
                                    v76 = (v74 >> 7) & v75;
                                    for (;;) {
                                        v77 = v72 + v76 * 272;
                                        v78 = *(uint128_t *)v77;
                                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                                        if (v79 != 0) break;
                                        v76 = ((uint32_t)v76 + 1) & v75;
                                    }
                                    v80 = ctz32(v79);
                                    *(uint8_t *)(v77 + v80) = (uint8_t)v74 & 0x7f;
                                    *(uint128_u *)(v77 + (v80 << 4) + 16) = *(uint128_u *)v73;
                                    *(uint8_t *)v71 = 128;
                                continue_b75:
                                    v70 = v70 + 1;
                                } while (v70 != 16);
                                v69 = v69 + 272;
                            } while ((uint64_t)v69 != (uint64_t)v38 * 272 + (uint64_t)v36);
                        }
                        if (v36 != NULL) {
                            sub_144d9c130(v36);
                        }
                    }
                } else {
                    v81 = v18;
                    v82 = *(uint32_u *)&g_1492d7c28;
                    v83 = v18 == v82;
                    *(uint32_u *)&g_1492d7c28 = v83 ? v18 + 0x10000 : v82;
                    if (v18 != v82) {
                        v18 = v83 ? v81 : (uint64_t)v82;
                        continue;
                    }
                    v84 = ((uint32_t)*(uint64_u *)&g_1492d7c38 >> 7) & 0xffffff;
                    v85 = *(uint64_u *)&g_1492d7c38;
                    v86 = v84;
                    while (v86 != 0) {
                        if (v85 < 4294967296) {
                            pause();
                            v85 = *(uint64_u *)&g_1492d7c38;
                        } else {
                            v87 = *(uint64_u *)&g_1492d7c38;
                            v88 = v85 == v87;
                            *(uint64_u *)&g_1492d7c38 = v88 ? v85 + -4294967296 : v87;
                            v89 = v88 ? v85 : v87;
                            if (v85 == v89) goto L_b41;
                            v85 = v89;
                        }
                        v86 = v86 - 1;
                    }
                    v90 = *(uint64_u *)&g_1492d7c38;
                    do {
                        *(uint64_u *)local_80 = v90;
                        for (; v90 <= 4294967295; v90 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(&g_1492d7c38, 1, local_80) != 0) goto L_b41;
                        }
                        v91 = *(uint64_u *)&g_1492d7c38;
                        v92 = v90 == v91;
                        *(uint64_u *)&g_1492d7c38 = v92 ? v90 + -4294967296 : v91;
                        v90 = v92 ? v90 : v91;
                    } while (*(uint64_u *)local_80 != (uint64_t)v90);
                L_b41:
                    v18 = v81;
                }
            }
        } else {
            v93 = v1;
            v94 = *(uint32_u *)&g_1492d7c28;
            v95 = v1 == v94;
            *(uint32_u *)&g_1492d7c28 = v95 ? v1 + 256 : v94;
            if (v1 != v94) {
                v1 = v95 ? v93 : (uint64_t)v94;
                continue;
            }
            v96 = ((uint32_t)*(uint64_u *)&g_1492d7c30 >> 7) & 0xffffff;
            v97 = *(uint64_u *)&g_1492d7c30;
            v98 = v96;
            while (v98 != 0) {
                if (v97 < 4294967296) {
                    pause();
                    v97 = *(uint64_u *)&g_1492d7c30;
                } else {
                    v99 = *(uint64_u *)&g_1492d7c30;
                    v100 = v97 == v99;
                    *(uint64_u *)&g_1492d7c30 = v100 ? v97 + -4294967296 : v99;
                    v101 = v100 ? v97 : v99;
                    if (v97 == v101) goto L_b16;
                    v97 = v101;
                }
                v98 = v98 - 1;
            }
            v102 = *(uint64_u *)&g_1492d7c30;
            do {
                *(uint64_u *)local_80 = v102;
                for (; v102 <= 4294967295; v102 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_1492d7c30, 1, local_80) != 0) goto L_b16;
                }
                v103 = *(uint64_u *)&g_1492d7c30;
                v104 = v102 == v103;
                *(uint64_u *)&g_1492d7c30 = v104 ? v102 + -4294967296 : v103;
                v102 = v104 ? v102 : v103;
            } while (*(uint64_u *)local_80 != (uint64_t)v102);
        L_b16:
            v1 = v93;
        }
    }
}

void *sub_143c48130(struct s_143c48130_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v5, *v6, *v10;
    uint128_t v7, v11;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1492d7c28;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492d7c28;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c28 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_1492d7c28);
                return v5;
            }
            v6 = (void *)a1->f0x8_64;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = (uint32_t)a2 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v6 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a2) goto continue_143c4828c;
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c28);
                            return v5;
                        }
                        v5 = *(ptr_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                        sub_140323580(&g_1492d7c28);
                        return v5;
                    continue_143c4828c:
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(&g_1492d7c28);
                    return v5;
                }
                v8 = v9 + 1;
            }
        } else {
            v17 = v1;
            v18 = *(uint32_u *)&g_1492d7c28;
            v19 = v1 == v18;
            *(uint32_u *)&g_1492d7c28 = v19 ? v1 + 256 : v18;
            if (v1 != v18) {
                v1 = v19 ? v17 : (uint64_t)v18;
                continue;
            }
            v20 = ((uint32_t)*(uint64_u *)&g_1492d7c30 >> 7) & 0xffffff;
            v21 = *(uint64_u *)&g_1492d7c30;
            v22 = v20;
            while (v22 != 0) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_1492d7c30;
                } else {
                    v23 = *(uint64_u *)&g_1492d7c30;
                    v24 = v21 == v23;
                    *(uint64_u *)&g_1492d7c30 = v24 ? v21 + -4294967296 : v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b16;
                    v21 = v25;
                }
                v22 = v22 - 1;
            }
            v26 = *(uint64_u *)&g_1492d7c30;
            do {
                local_40 = v26;
                for (; v26 <= 4294967295; v26 = local_40) {
                    if ((uint8_t)sub_140006180(&g_1492d7c30, 1, &local_40) != 0) goto L_b16;
                }
                v27 = *(uint64_u *)&g_1492d7c30;
                v28 = v26 == v27;
                *(uint64_u *)&g_1492d7c30 = v28 ? v26 + -4294967296 : v27;
                v26 = v28 ? v26 : v27;
            } while (local_40 != (uint64_t)v26);
        L_b16:
            v1 = v17;
        }
    }
}

void sub_143c482f0(struct s_143c482f0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v5;
    uint64_t v9, v20, v21;
    struct s_143c482f0_32 *v10;
    struct s_143c482f0_33 *v12;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_40;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1492d7c28;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1492d7c28;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c28 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            v5 = (void *)a1->f0x8_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 272) {
                sub_140465670(&g_1492d7c28); return;
            }
            v10 = v5 + (v9 + 16);
            v11 = v6;
            do {
                v12 = (struct s_143c482f0_33 *)v10->f0x8_64;
                if (v12 == NULL) {
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                            v13 = v7 + 1;
                            if (v11 == v13) {
                                v7 = v11;
                                break;
                            }
                            v7 = v13;
                        }
                    }
                    sub_141b63ba0(a1, v7);
                    v5 = (void *)a1->f0x8_64;
                    v14 = a1->f0x0_32 << 4;
                    if (v7 == v14) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v11 = v14;
                                break;
                            }
                            v15 = v7 + 1;
                            if (v14 == v15) {
                                v11 = v14;
                                v7 = v11;
                                break;
                            }
                            v7 = v15;
                        }
                    }
                } else {
                    sub_143c47340(v12);
                    if (v12->f0x30_32 == 0) {
                        sub_143c47280(v12);
                        sub_144d9c130(v12);
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                                v16 = v7 + 1;
                                if (v11 == v16) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v16;
                            }
                        }
                        sub_141b63ba0(a1, v7);
                        v5 = (void *)a1->f0x8_64;
                        v17 = a1->f0x0_32 << 4;
                        if (v7 != v17) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v11 = v17;
                                    break;
                                }
                                v18 = v7 + 1;
                                if (v17 == v18) {
                                    v11 = v17;
                                    v7 = v11;
                                    break;
                                }
                                v7 = v18;
                            }
                        } else {
                            v11 = v7;
                        }
                    } else if (v7 == v11) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            v19 = v7 + 1;
                            if (v19 >= v11) {
                                if (v19 == v11) break;
                                v7 = v19;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v7 = v19;
                                    goto continue_b51;
                                }
                                v7 = v19;
                            }
                        }
                        v7 = v11;
                    }
                }
            continue_b51:
                v20 = ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + (uint64_t)v5);
                v10 = (struct s_143c482f0_32 *)(v20 + 16);
            } while (v20 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
            sub_140465670(&g_1492d7c28); return;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_1492d7c28;
        v23 = v1 == v22;
        *(uint32_u *)&g_1492d7c28 = v23 ? v1 + 0x10000 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1492d7c38 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_1492d7c38;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_1492d7c38;
            } else {
                v27 = *(uint64_u *)&g_1492d7c38;
                v28 = v25 == v27;
                *(uint64_u *)&g_1492d7c38 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) {
                    v1 = v21;
                    goto continue_b2;
                }
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_1492d7c38;
        do {
            local_40 = v30;
            for (; v30 <= 4294967295; v30 = local_40) {
                if ((uint8_t)sub_140006180(&g_1492d7c38, 1, &local_40) != 0) {
                    v1 = v21;
                    goto continue_b2;
                }
            }
            v31 = *(uint64_u *)&g_1492d7c38;
            v32 = v30 == v31;
            *(uint64_u *)&g_1492d7c38 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_40 != (uint64_t)v30);
        v1 = v21;
    }
}
