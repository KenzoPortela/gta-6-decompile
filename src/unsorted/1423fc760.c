#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fc760.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140008d40.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1423fc760(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a2 != 1) {
        sub_140004b40(&g_14a9fbde8);
        v1 = sub_1423fce20(a1);
        sub_144d9dab0(&g_14a9fbde8);
        v2 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int8_t sub_1423fc7a0(struct s_1423fc7a0_0 *a1, struct s_1423fc7a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r11;
    uint32_t v1, v3, v6, v13, v20, v21, v23, v26;
    uint64_t v2, v4, v8, v12, v16, v18, v22;
    struct s_1423fc7a0_32 *v5, *v11;
    uint8_t v7, v9, v10;
    uint16_t v14;
    struct s_1423fc7a0_33 *v15, *v17;
    void *v19;
    bool v24;
    struct s_1423fc7a0_34 *v25;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a4 == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x18_64;
    v3 = v1 - 1;
    v4 = v3 & a3;
    v5 = (struct s_1423fc7a0_32 *)(v2 + v4 * 72);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = (r11 & 0xffffffffffffff00) | v7;
    v9 = v8;
    v10 = (v6 != a3) & v7;
    if (v10 != 1) {
        v11 = v5;
    } else {
        v12 = v4;
        do {
            v12 = ((uint32_t)((v2 + 72 + v12 * 72 - v2) >> 3) * 0x38e38e39) & v3;
            v11 = (struct s_1423fc7a0_32 *)(v2 + v12 * 72);
            v13 = *(uint32_u *)v11;
            v9 = v13 != 0;
        } while (v13 != 0 && v13 != a3);
    }
    if (v9 == 0) {
        return 0;
    }
    v14 = v11->f0x40_16;
    if (v14 == 0) {
        return 0;
    }
    v15 = (struct s_1423fc7a0_33 *)v11->f0x38_64;
    v16 = v14;
    v17 = v15;
    do {
        v18 = v16 >> 1;
        v19 = (void *)v17 + (v18 << 3);
        v20 = *(uint32_u *)v19;
        v16 = v20 >= a4 ? v18 : ~v18 + v16;
        v17 = (struct s_1423fc7a0_33 *)(v20 < a4 ? (uint64_t)v19 + 8 : (uint64_t)v17);
    } while ((int64_t)v16 > 0);
    if ((uint64_t)v17 == (uint64_t)v15 + ((uint64_t)v14 << 3) || v17->f0x0_32 != a4) {
        return 0;
    }
    v21 = v17->f0x4_32;
    if (v21 >= v11->f0x28_16 || v11->f0x8_8 != 1) {
        return 0;
    }
    v22 = (uint64_t)v21 << 5;
    if (*(uint16_u *)(v11->f0x20_64 + v22 + 8) != 1) {
        return 0;
    }
    if (v10 != 0) {
        do {
            v4 = ((uint32_t)((v2 + 72 + v4 * 72 - v2) >> 3) * 0x38e38e39) & v3;
            v5 = (struct s_1423fc7a0_32 *)(v2 + v4 * 72);
            v23 = *(uint32_u *)v5;
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v23 != 0);
        } while (v23 != 0 && v23 != a3);
    }
    v24 = (uint8_t)v8 == 0;
    v25 = *(ptr_u *)(*(uint64_u *)((v24 ? 0 : (v24 ? 0 : (uint64_t)v5) + 8) + 24) + v22);
    sub_14047eb00(a2, v25);
    v26 = v25->f0x10_32;
    a2->f0x10_32 = v26;
    return 1;
}

void sub_1423fc950(struct s_1423fc950_0 *a1, struct s_1423fc950_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v49;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 5)) != v5) goto continue_1423fca01;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1423fca01:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 528;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 528;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + (v39 << 5);
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 528;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    v50 = v46 + (v49 << 5);
                    *(uint32_u *)(v50 + 16) = *(uint32_u *)v42;
                    v51 = (void *)(v42 + 8);
                    *(uint128_u *)(v50 + 24) = *(uint128_u *)v51;
                    *(uint128_u *)v51 = 0;
                    *(uint32_u *)(v50 + 40) = *(uint32_u *)(v42 + 24);
                    *(uint8_t *)v40 = 128;
                    sub_1403c9020(v51);
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 528;
            } while ((uint64_t)v38 != (uint64_t)v4 * 528 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1423fcc80(uint32_t a1, uint32_t a2)
{
    if (a2 != 1) {
        sub_140004b40(&g_14a9fbde8);
        sub_1423fccc0(a1);
        sub_144d9dab0(&g_14a9fbde8); return;
    }
    return;
}

void sub_1423fccc0(uint32_t a1)
{
    sub_1423fccd0(a1); return;
}

void sub_1423fccd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v22, v23;
    void *v2, *v9, *v15;
    uint128_t v5, v6, v10, v16;
    bool v21;

    v1 = *(uint32_u *)&g_14a9f72f0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9f72f8;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 208;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 12) != a1) goto continue_1423fcd3b;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = v2 + (uint64_t)v14 * 208;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 12) == a1) {
                                v20 = v19 | (v14 << 4);
                                v21 = v20 == -1;
                                *(uint32_u *)((v21 ? 0 : (v21 ? 0 : (uint64_t)v2 + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12 + 16) + 4) + 4) = *(uint32_u *)&g_14abbef40;
                                return;
                            }
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v20 = 0xffffffff;
                        break;
                    }
                    v4 = v14 + 1;
                }
                v21 = v20 == -1;
                *(uint32_u *)((v21 ? 0 : (v21 ? 0 : (uint64_t)v2 + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12 + 16) + 4) + 4) = *(uint32_u *)&g_14abbef40;
                return;
            continue_1423fcd3b:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_1423fce10(void)
{
    return *(uint8_t *)&g_1475a1248;
}

int8_t sub_1423fce20(uint32_t a1)
{
    return sub_1423fce30(a1);
}

int8_t sub_1423fce30(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26;
    uint8_t v2;
    void *v3, *v10, *v16;
    uint128_t v6, v7, v11, v17;
    bool v22;
    uint64_t v23;

    v1 = *(uint32_u *)&g_14a9f72f0;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9f72f8;
    v4 = v1 - 1;
    v5 = a1 >> 7;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = v3 + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 12) != a1) goto continue_1423fce9e;
                if ((v14 | (v9 << 4)) == -1) {
                    return v2;
                }
                for (;;) {
                    v15 = v5 & v4;
                    v16 = v3 + (uint64_t)v15 * 208;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v7));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 12) == a1) {
                                v21 = v20 | (v15 << 4);
                                v22 = v21 == -1;
                                v23 = v22 ? 0 : (v22 ? 0 : (uint64_t)v3 + (uint64_t)(v21 >> 4) * 208 + (uint64_t)(v21 & 0xf) * 12 + 16) + 4;
                                v24 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v23 + 4);
                                return v24 > *(uint32_u *)v23;
                            }
                            v25 = (v19 - 1) & v19;
                            v19 = v25;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v21 = 0xffffffff;
                        break;
                    }
                    v5 = v15 + 1;
                }
                v22 = v21 == -1;
                v23 = v22 ? 0 : (v22 ? 0 : (uint64_t)v3 + (uint64_t)(v21 >> 4) * 208 + (uint64_t)(v21 & 0xf) * 12 + 16) + 4;
                v24 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v23 + 4);
                return v24 > *(uint32_u *)v23;
            continue_1423fce9e:
                v26 = (v13 - 1) & v13;
                v13 = v26;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return v2;
}
