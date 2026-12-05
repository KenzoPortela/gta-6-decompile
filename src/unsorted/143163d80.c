#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143163d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140643e70.h"
#include "unsorted/14076b190.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/14131c000.h"
#include "unsorted/142b3fcf0.h"
#include "unsorted/142e8bcc0.h"
#include "unsorted/143163190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda870.h"
#include "unsorted/144f97130.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"
#include "unsorted/145791040.h"
#include "unsorted/1459fde40.h"

void sub_143163d80(struct class_1463cdd30 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint64_t a4)
{
    sub_143163da0(a1, a2, a3, a4, 0);
    return;
}

void sub_143163da0(struct class_1463cdd30 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_143163da0_32 *v2;
    void *v3, *v4, *v6;
    struct s_143163da0_33 *v5;
    uint64_t local_40;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v2 = (struct s_143163da0_32 *)local_40;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
    }
    v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    v3 = (void *)sub_142b3fcf0(a4);
    if (v3 == NULL) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return;
    }
    if ((int32_t)v2->f0x43c_32 < 3 || v2->f0x8_64 == 0) {
        if ((v2->f0xb28_8 & 1) != 0) {
            v4 = (void *)v2 + 2848;
            for (;;) {
                v5 = *(ptr_u *)v4;
                if ((uint32_t)VCALL(v5, 1)(v5)   != 0) {
                    v4 = (void *)v5 + 8;
                } else {
                    break;
                }
            }
            sub_143163f60(v5, a2, a3, v1, v3);
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            return;
        }
    } else {
        sub_1402499a0(v2, &local_40, a2, 1, 1);
        v6 = (void *)local_40;
        if (v6 != NULL) {
            if ((uint8_t)VCALL(v6, 19)(v6)   != 0) {
                sub_1459fde40(v6, a3, v1, v3);
                sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                return;
            }
        }
    }
    sub_140644b10(&local_40, 2);
    sub_14131d9d0(v3);
    sub_144d9c130(v3);
    sub_140644920(&local_40);
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return;
}

void sub_143163f60(struct s_143163f60_0 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v18, v19, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v51, v55,
        v64, v66, v70, v74, v75, v83, v88, v90;
    uint32_t v2, v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v33, v49, v50, v54, v59, v61, v68, v73, v77, v78, v82, v85, v86, v89;
    uint8_t v3;
    void *v5, *v10, *v44, *v46, *v47, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v65, *v67, *v69, *v80,
        *v84, *v87, *v91;
    uint128_t v11, v53;
    struct s_143163f60_32 *v71;
    struct s_143163f60_33 *v72;
    struct s_143163f60_34 *v76;
    struct s_1459fdf60_0 *v79;
    struct s_143163f60_35 *v81;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a5;
    local_a0 = a4;
    local_90 = (uint64_t)a3;
    local_94 = a2;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    local_98 = v2;
    local_9c = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = a1->f0xc0_32;
        v5 = (void *)a1->f0xc8_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v2;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v5 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != a2) goto continue_14316402a;
                        v15 = v4 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                            v18 = v17 >> 4;
                            v19 = v17 & 0xf;
                            goto break_b37;
                        }
                        v20 = v16;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto continue_1431642ab;
                            v21 = v20;
                            v18 = v21 >> 4;
                            v19 = v21 & 0xf;
                            goto break_b37;
                        continue_1431642ab:
                            v22 = v20 + 1;
                            v20 = v22;
                        } while (v15 != v20);
                        v23 = v15;
                        v18 = v23 >> 4;
                        v19 = v23 & 0xf;
                        goto break_b37;
                    continue_14316402a:
                        v24 = (v13 - 1) & v13;
                        v13 = v24;
                    } while (v13 != 0);
                }
                v25 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v25 != 0) break;
                v8 = v9 + 1;
            }
            v26 = a1->f0xc4_32;
            if (v26 != v4 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(v10 + v27) = v3;
                a1->f0xc4_32 = a1->f0xc4_32 + 1;
                v5 = (void *)a1->f0xc8_64;
                v28 = (v9 << 4) | v27;
                v29 = a1->f0xc0_32 << 4;
                if (v28 == v29) {
                    v30 = v28;
                } else {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v19 = v30 & 0xf;
                v18 = v30 >> 4;
                v32 = v18 * 400 + (uint64_t)v5 + v19 * 24;
                *(uint32_u *)(v32 + 16) = a2;
                *(uint128_u *)(v32 + 24) = 0;
                break;
            }
            v6 = v26;
            v7 = v4;
        }
        v33 = v6 << 1;
        local_88 = (uint64_t)v5;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        a1->f0xc8_64 = v41;
        a1->f0xc0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (v7 != 0) {
            v43 = (uint64_t)v7 * 400 + (uint64_t)v5;
            local_80 = v43;
            v44 = v5;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b25;
                    v47 = (void *)a1->f0xc8_64;
                    v48 = (uint64_t)v44 + 16 + v45 * 24;
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0xc0_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = v47 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint32_u *)(v56 + 16) = *(uint32_u *)v48;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v48 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v48 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        memcpy(v62, *(uint64_u *)(v48 + 16), (uint64_t)*(uint32_u *)v58 << 3);
                        v64 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v64 != 0) {
                            sub_144d9c130(v64);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v65 = v56 + 32;
                    *(uint64_u *)v65 = 0;
                    *(uint64_u *)v65 = *(uint64_u *)(v48 + 16);
                    *(uint8_t *)v46 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 400;
            } while ((uint64_t)v44 != v43);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
break_b37:
    v66 = v18 * 400 + (uint64_t)v5 + v19 * 24;
    v67 = (void *)(v66 + 28);
    v68 = *(uint32_u *)v67;
    if (v68 != 0) {
        v69 = *(ptr_u *)(v66 + 32);
        v70 = 0;
        do {
            v71 = *(ptr_u *)(v69 + v70);
            if (v71->f0x8_32 != a4) goto continue_14316437d;
            v72 = (struct s_143163f60_33 *)v71->f0x0_64;
            if (v72 == NULL) goto continue_14316437d;
            v73 = v72->f0x0_32;
            v74 = (uint64_t)v73 & 0x1ffff;
            if (v74 == 0x1ffff) {
                v75 = 0;
            } else {
                v76 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3));
                if (v76 == NULL) {
                    v75 = 0;
                } else {
                    v77 = *(uint32_u *)(v76->f0x28_64 + (v74 << 2));
                    v78 = v76->f0x30_32;
                    v75 = (((v73 >> 22) ^ ((v77 >> 17) & 0x3ff)) | ((v77 & v78) ^ v78)) != 0 ? 0 : v76->f0x8_32 * (uint32_t)v74 + v76->f0x0_64;
                }
            }
            if (v75 == (uint64_t)a3) goto L_b58;
        continue_14316437d:
            v70 = v70 + 8;
        } while ((uint64_t)v68 << 3 != v70);
    }
    v79 = (struct s_1459fdf60_0 *)sub_144f97130(24);
    if (v79 != NULL) {
        sub_1459fdf60(v79, a3);
    }
    v80 = (void *)(v66 + 24);
    v81 = (struct s_143163f60_35 *)sub_144f97130(16);
    if (v81 != NULL) {
        sub_142e8bcc0(v81, v79, a4);
    }
    v82 = *(uint32_u *)v67;
    if (v82 != *(uint32_u *)v80) {
        v83 = v82;
        v84 = *(ptr_u *)(v66 + 32);
    } else {
        v85 = (v82 > 1 ? v82 >> 1 : 1) + v82;
        v84 = (void *)sub_144d9c140(8, (uint64_t)v85 << 3);
        v86 = *(uint32_u *)v67;
        if (v86 != 0) {
            memcpy(v84, *(uint64_u *)(v66 + 32), (uint64_t)v86 << 3);
        }
        v87 = (void *)(v66 + 32);
        v88 = *(uint64_u *)v87;
        if (v88 != 0) {
            sub_144d9c130(v88);
        }
        *(ptr_u *)v87 = v84;
        *(uint32_u *)v80 = v85;
        v83 = *(uint32_u *)v67;
    }
    *(uint32_u *)v67 = v83 + 1;
    *(ptr_u *)(v84 + ((uint64_t)(uint32_t)v83 << 3)) = v81;
    v72 = (struct s_143163f60_33 *)v81->f0x0_64;
L_b58:
    v89 = v72->f0xc_32;
    if (v89 == v72->f0x8_32) {
        sub_145791040((void *)v72 + 8, (v89 > 1 ? v89 >> 1 : 1) + v89);
        v90 = v72->f0xc_32;
    } else {
        v90 = v89;
    }
    v91 = (void *)v72->f0x10_64;
    v72->f0xc_32 = v90 + 1;
    *(uint64_u *)(v91 + ((uint64_t)(uint32_t)v90 << 3)) = v1;
    return;
}

void sub_143164550(struct class_1463cdd30 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint64_t a4)
{
    sub_143163da0(a1, a2, a3, a4, 1);
    return;
}
