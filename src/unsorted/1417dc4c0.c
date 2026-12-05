#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417dc4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/14519f120.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457c3de0.h"
#include "unsorted/1457c3fa0.h"
#include "unsorted/1457c3fc0.h"

uint64_t sub_1417dc4c0(struct s_1417dc4c0_0 *a1, struct s_1417dc4c0_1 *a2)
{
    struct s_1417dc4c0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v8, v40, v41, v53, v54, v55;
    struct s_1417dc4c0_33 *v5;
    void *v7, *v9, *v10, *v14, *v18, *v28, *v31, *v49, *v57;
    uint32_t v11, v12, v16, v17, v20, v21, v22, v23, v25, v26, v29, v30, v33, v34, v35, v36, v37, v38,
        v39, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v58, v60;
    bool v13, v59;
    uint128_t v15, v19, v32;
    struct s_1417dc970_0 *v24;
    uint8_t v27;
    struct s_1417dc4c0_34 *v56;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];

    v1 = (struct s_1417dc4c0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 45);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
        v4 = (uint32_t)v3;
    } else {
        v5 = (struct s_1417dc4c0_33 *)v1->f0x8_64;
        v6 = (uint64_t)((uint32_t)v2 << 3) * 3;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            if (v7 == NULL) break;
            if ((uint8_t)VCALL(v7, 1)(v7, &g_14ab5cdc0)   != 0) break;
            if (v6 == 24) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v8);
                v4 = (uint32_t)v8;
                goto L_b5;
            }
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        }
        v4 = v5->f0x10_32;
    }
L_b5:
    if (sub_1417dd010(v4) == 0) {
        return 0;
    }
    v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1414a3c10(&local_88, v9);
    local_98 = local_88;
    v10 = (void *)a2->f0x18_64;
    if (v10 != NULL) {
        if ((uint8_t)VCALL(v10, 8)(v10, &local_98)   != 0) {
            v11 = v1->f0x18_32;
            v12 = a1->f0x1e0_32;
            v13 = v12 == 0;
            if (!v13) {
                v14 = (void *)a1->f0x1e8_64;
                v15 = (uint8_t)v11 & 0x7f;
                v16 = v11 >> 7;
                for (;;) {
                    v17 = v16 & (v12 - 1);
                    v18 = v14 + (uint64_t)v17 * 6928;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 432) != v11) goto continue_1417dc5e4;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) goto break_b15;
                            v24 = (struct s_1417dc970_0 *)((v23 != -1 ? (uint64_t)(v22 & 0xf) * 432 + ((uint64_t)v14 + (uint64_t)(v23 >> 4) * 6928) + 16 : 0) + 4);
                            goto L_b29;
                        continue_1417dc5e4:
                            v25 = (v21 - 1) & v21;
                            v21 = v25;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_b15:
            v26 = a1->f0x1e4_32;
            local_a0 = (uint64_t)a2;
            if (v26 > 7) {
                return 0;
            }
            v27 = (uint8_t)v11 & 0x7f;
            if (v13) {
                __trap("bp");
            }
            v28 = (void *)a1->f0x1e8_64;
            v29 = v12 - 1;
            v30 = (v11 >> 7) & v29;
            for (;;) {
                v31 = v28 + (uint64_t)v30 * 6928;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + 16 + (uint64_t)v35 * 432) != v11) goto continue_1417dc67e;
                        v36 = v12 << 4;
                        v37 = v35 | (v30 << 4);
                        if (v37 != v36) {
                            a2 = (struct s_1417dc4c0_1 *)local_a0;
                            v38 = v37;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v38 >> 4) * 6928 + (v38 & 0xf)))) goto continue_1417dc76a;
                                v39 = v38;
                                v40 = v39 >> 4;
                                v41 = v39 & 0xf;
                                goto L_b28;
                            continue_1417dc76a:
                                v42 = v38 + 1;
                                v38 = v42;
                            } while (v36 != v38);
                            v43 = v36;
                            v40 = v43 >> 4;
                            v41 = v43 & 0xf;
                        } else {
                            v44 = v36;
                            a2 = (struct s_1417dc4c0_1 *)local_a0;
                            v40 = v44 >> 4;
                            v41 = v44 & 0xf;
                        }
                    L_b28:
                        v24 = v28 + v40 * 6928 + v41 * 432 + 20;
                        goto L_b29;
                    continue_1417dc67e:
                        v45 = (v34 - 1) & v34;
                        v34 = v45;
                    } while (v34 != 0);
                }
                v46 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v46 != 0) break;
                v30 = (v30 + 1) & v29;
            }
            if (a1->f0x1e4_32 == v12 * 1392 / 100) {
                __trap("bp");
            }
            v47 = ctz32(v46);
            *(uint8_t *)(v31 + v47) = v27;
            a1->f0x1e4_32 = a1->f0x1e4_32 + 1;
            v48 = (v30 << 4) | v47;
            v49 = (void *)a1->f0x1e8_64;
            v50 = a1->f0x1e0_32 << 4;
            if (v48 != v50) {
                a2 = (struct s_1417dc4c0_1 *)local_a0;
                v51 = v48;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v51 >> 4) * 6928 + (v51 & 0xf)))) break;
                    v52 = v51 + 1;
                    if (v50 == v52) {
                        v51 = v50;
                        break;
                    }
                    v51 = v52;
                }
            } else {
                v51 = v48;
                a2 = (struct s_1417dc4c0_1 *)local_a0;
            }
            v53 = v51 & 0xf;
            v54 = v51 >> 4;
            v55 = v53 * 432 + (v54 * 6928 + (uint64_t)v49);
            *(uint32_u *)(v55 + 16) = v11;
            sub_1457c3fa0(v55 + 20);
            v24 = v49 + v54 * 6928 + v53 * 432 + 20;
        L_b29:
            v56 = (struct s_1417dc4c0_34 *)sub_1417dc970(v24, v9, a2);
            if (v56 == NULL) {
                return 0;
            }
            if (v56->f0xc_32 == v56->f0x8_32) {
                sub_1417dc960(a1);
            }
            return (uint64_t)v56;
        }
    }
    v57 = (void *)a1->f0x1f8_64;
    v58 = (uint32_t)sub_1457c3ee0(a1->f0x1f0_32, v57, a2->f0x14_32);
    v59 = v58 != -1;
    if (v59) {
        v56 = (struct s_1417dc4c0_34 *)((v59 ? (uint64_t)(v58 & 0xf) * 56 + ((uint64_t)(v58 >> 4) * 912 + (uint64_t)v57) + 16 : 0) + 4);
    } else {
        if (a1->f0x1f4_32 > 15) {
            return 0;
        }
        sub_1457c3fc0((void *)a1 + 496, local_70, (void *)a2 + 20);
        v60 = *(uint32_u *)&local_70[12];
        v56 = (struct s_1417dc4c0_34 *)((uint64_t)(v60 & 0xf) * 56 + ((uint64_t)(v60 >> 4) * 912 + *(uint64_u *)local_70) + 20);
    }
    sub_1417dcd60(v56, v9, a2);
    return (uint64_t)v56;
}

void sub_1417dc960(struct s_1417dc960_0 *a1)
{
    if (a1->f0x8_64 >= 16) {
        a1->f0x249_8 = 1;
    }
    return;
}

void *sub_1417dc970(struct s_1417dc970_0 *a1, void *a2, struct s_1417dc970_2 *a3)
{
    struct s_1417dcd60_0 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_5c[52];

    if (sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 45) == 0) {
        return NULL;
    }
    v1 = (struct s_1417dcd60_0 *)sub_1417dca40(a1, a3->f0x14_32);
    if (v1 != NULL) {
        sub_1417dcd60(v1, a2, a3);
        return (void *)v1;
    }
    if (a1->f0x4_32 != a1->f0x0_32) {
        sub_1417dd230(local_5c);
        *(uint32_u *)&local_5c[12] = (uint32_t)sub_144fd53c0();
        sub_1417dcd60(local_5c, a2, a3);
        v2 = a1->f0x4_32;
        a1->f0x4_32 = v2 + 1;
        v3 = (void *)a1 + (uint64_t)v2 * 52;
        v1 = v3 + 8;
        *(uint32_u *)(v3 + 40) = *(uint32_u *)&local_5c[32];
        *(v256_u *)v1 = *(v256_u *)local_5c;
        *(uint64_u *)(v3 + 44) = *(uint64_u *)&local_5c[36];
        *(uint64_u *)(v3 + 52) = *(uint64_u *)&local_5c[44];
        return (void *)v1;
    }
    return NULL;
}

uint64_t sub_1417dca40(struct s_1417dca50_0 *a1, uint32_t a2)
{
    return sub_1417dca50(a1, a2, 1);
}

uint64_t sub_1417dca50(struct s_1417dca50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint8_t v3;
    uint64_t v4, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)a1 + 8;
        if (a3 == 0) {
            v3 = a1->f0x1a8_8;
            v4 = 0;
            do {
                v5 = (void *)a1 + v4;
                if ((uint8_t)sub_1414a36a0(v3, *(uint8_t *)(v5 + 24)) == 0 && *(uint32_u *)(v5 + 12) == a2) {
                    return (uint64_t)v2 + v4;
                }
                v4 = v4 + 52;
            } while ((uint64_t)v1 * 52 != v4);
            v2 = NULL;
        } else {
            v6 = v1;
            do {
                if (*(uint32_u *)(v2 + 4) == a2) {
                    return (uint64_t)v2;
                }
                v2 = v2 + 52;
                v6 = v6 - 1;
            } while (v6 != 0);
            v2 = NULL;
        }
    }
    return (uint64_t)v2;
}

void sub_1417dcae0(struct s_1417dcae0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v25, *v26, *v27, *v31, *v32;
    uint32_t v2, v16, v18, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v17, v20, v21, v24, v28, v29, v30;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 6928;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 6928;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        v14 = v12;
        do {
            v15 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b6;
            v16 = a1->f0x0_32;
            v17 = (uint64_t)v12 + 16 + v13 * 432;
            v18 = *(uint32_u *)v17;
            v19 = (v16 - 1) & (v18 >> 7);
            v20 = v16;
            do {
                v21 = a1->f0x8_64 + (uint64_t)v19 * 6928;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 == 0) goto continue_b17;
                v24 = ctz32(v23);
                *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
                v25 = (void *)(v21 + v24 * 432);
                *(uint32_u *)(v25 + 16) = *(uint32_u *)v17;
                v26 = v25 + 20;
                *(uint64_u *)v26 = 8;
                v27 = (void *)(v17 + 4);
                v28 = *(uint64_u *)v27;
                if ((uint32_t)(v28 >> 32) == 0) {
                    v29 = v28;
                } else if ((uint32_t)v28 > 8) {
                    v29 = v28;
                } else {
                    if ((uint32_t)(v28 >> 32) > 8) {
                        *(uint32_u *)v26 = (uint32_t)(v28 >> 32);
                    }
                    v30 = 28;
                    do {
                        v31 = v14 + v30;
                        v32 = v25 + v30;
                        *(uint32_u *)(v32 + 32) = *(uint32_u *)(v31 + 32);
                        *(v256_u *)v32 = *(v256_u *)v31;
                        *(uint32_u *)(v32 + 36) = *(uint32_u *)(v31 + 36);
                        *(uint32_u *)(v32 + 40) = *(uint32_u *)(v31 + 40);
                        *(uint64_u *)(v32 + 44) = *(uint64_u *)(v31 + 44);
                        v30 = v30 + 52;
                    } while ((uint64_t)v31 + 52 != (uint64_t)(uint32_t)(v28 >> 32) * 52 + (v17 + 12));
                    v29 = *(uint64_u *)v27;
                }
                *(uint64_u *)v26 = v29;
                *(uint32_u *)(v25 + 444) = *(uint32_u *)(v17 + 428);
                *(uint8_t *)v15 = 128;
                *(uint64_u *)v27 = 8;
                v20 = a1->f0x0_32;
            continue_b17:
                v19 = (uint32_t)(v20 - 1) & (v19 + 1);
            } while ((uint16_t)v23 == 0);
        continue_b6:
            v13 = v13 + 1;
            v14 = v14 + 432;
        } while (v13 != 16);
        v12 = v12 + 6928;
    } while ((uint64_t)v12 != (uint64_t)v2 * 6928 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

uint64_t sub_1417dcd60(struct s_1417dcd60_0 *a1, void *a2, struct s_1417dcd60_2 *a3)
{
    struct s_1417dcd60_32 *v1;
    uint16_t v2, v11;
    uint64_t v3, v4, v6, v8, v13, v21;
    struct s_1417dcd60_33 *v5;
    void *v7, *v12, *v15, *v18, *v23;
    struct s_1417dcd60_34 *v9;
    uint32_t v10, v25, v26;
    int32_t v14, v20, v22;
    struct class_146600350 *v16;
    struct class_146600350 *v17;
    uint8_t v19, v24, v27;
    uint8_t local_148[258];

    a1->f0x20_32 = 2;
    v1 = (struct s_1417dcd60_32 *)sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 45);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
        v4 = (uint32_t)v3;
    } else {
        v5 = (struct s_1417dcd60_33 *)v1->f0x8_64;
        v6 = (uint64_t)((uint32_t)v2 << 3) * 3;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            if (v7 == NULL) break;
            if ((uint8_t)VCALL(v7, 1)(v7, &g_14ab5cdc0)   != 0) break;
            if (v6 == 24) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v8);
                v4 = (uint32_t)v8;
                goto L_b5;
            }
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        }
        v4 = v5->f0x10_32;
    }
L_b5:
    v9 = (struct s_1417dcd60_34 *)sub_1417dd010(v4);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v10 = v1->f0x18_32;
    sub_1417dd080(a1, a2, v9, v10);
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a2);
    *(uint32_u *)&local_148[112] = v10;
    v11 = v9->f0x8_16;
    if (v11 != 0) {
        v12 = (void *)v9->f0x0_64;
        if (a1->f0x2d_8 == 0) {
            v13 = 0;
            do {
                if (a1->f0x2d_8 != 0) {
                    v14 = 0;
                } else {
                    v15 = v12 + v13;
                    v16 = *(ptr_u *)(v15 + 8);
                    if (v16 == NULL) {
                        v14 = 2;
                    } else {
                        v17 = *(ptr_u *)(v15 + 16);
                        if ((uint8_t)sub_14519fae0(v16, local_148) == 0) {
                            if (v17 == NULL) {
                                v14 = 1;
                            } else if ((uint8_t)sub_14519fae0(v17, local_148) == 0) {
                                v14 = 0;
                            } else {
                                v14 = 1;
                            }
                        } else {
                            v14 = 2;
                        }
                    }
                }
                v18 = v12 + v13;
                v19 = *(uint32_u *)v18;
                if ((v19 & 1) != 0) {
                    a1->f0x14_32 = v14;
                    a1->f0x31_8 = *(uint8_t *)(v18 + 24);
                }
                if ((v19 & 2) != 0) {
                    a1->f0x18_32 = v14;
                    a1->f0x32_8 = *(uint8_t *)(v18 + 24);
                }
                if ((v19 & 4) != 0) {
                    a1->f0x1c_32 = v14;
                    a1->f0x33_8 = *(uint8_t *)(v18 + 24);
                }
                v20 = a1->f0x20_32;
                v13 = v13 + 32;
                a1->f0x20_32 = v20 < v14 ? v20 : v14;
            } while ((uint32_t)v11 << 5 != v13);
        } else {
            v21 = 0;
            v22 = a1->f0x20_32;
            do {
                v23 = v12 + v21;
                v24 = *(uint32_u *)v23;
                if ((v24 & 1) != 0) {
                    a1->f0x14_32 = 0;
                    a1->f0x31_8 = *(uint8_t *)(v23 + 24);
                }
                if ((v24 & 2) != 0) {
                    a1->f0x18_32 = 0;
                    a1->f0x32_8 = *(uint8_t *)(v23 + 24);
                }
                if ((v24 & 4) != 0) {
                    a1->f0x1c_32 = 0;
                    a1->f0x33_8 = *(uint8_t *)(v23 + 24);
                }
                v21 = v21 + 32;
                v25 = v22 & (v22 >> 31);
                v22 = v25;
            } while ((uint32_t)v11 << 5 != v21);
            a1->f0x20_32 = v25;
        }
    }
    a1->f0x4_32 = a3->f0x14_32;
    a1->f0x0_32 = v9->f0x10_32;
    a1->f0x8_32 = (uint32_t)sub_144fd53c0();
    a1->f0x10_8 = v9->f0x34_8;
    v26 = v9->f0x14_32;
    a1->f0x24_32 = v26;
    a1->f0x2c_8 = v9->f0x30_8;
    a1->f0x2e_8 = v9->f0x33_8;
    a1->f0x2f_8 = v9->f0x31_8;
    v27 = v9->f0x32_8;
    a1->f0x30_8 = v27;
    return ((uint64_t)v26 & 0xffffffffffffff00) | v27;
}

void *sub_1417dd010(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9e9070;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9e9068;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 6));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 64 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_1417dd080(struct s_1417dd080_0 *a1, uint64_t a2, struct s_1417dd080_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint16_t v2, v9;
    struct s_1417dd080_32 *v3, *v5, *v10;
    uint64_t v4, v6, v11, v12, v16;
    void *v7, *v13;
    int32_t v8, v14;
    struct class_146600350 *v15;
    uint8_t local_140[258];

    a1->f0x28_32 = 1023;
    a1->f0x2d_8 = 0;
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a2);
    *(uint32_u *)&local_140[112] = a4;
    v1 = 0;
    do {
        v2 = a3->f0x28_16;
        if (v2 != 0) {
            v3 = (struct s_1417dd080_32 *)a3->f0x20_64;
            v4 = v2;
            v5 = v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                v8 = *(uint32_u *)v7;
                v4 = v8 >= (int32_t)v1 ? v6 : ~v6 + v4;
                v5 = (struct s_1417dd080_32 *)(v8 < (int32_t)v1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
            } while ((int64_t)v4 > 0);
            if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && v5->f0x0_32 == v1) goto L_b11;
        }
        v9 = *(uint16_u *)&g_14a9e90c8;
        if (v9 == 0) goto continue_b19;
        v10 = *(ptr_u *)&g_14a9e90c0;
        v11 = v9;
        v5 = v10;
        do {
            v12 = v11 >> 1;
            v13 = (void *)v5 + ((v12 + (v11 & 0xfffffffffffffffe)) << 3);
            v14 = *(uint32_u *)v13;
            v11 = v14 >= (int32_t)v1 ? v12 : ~v12 + v11;
            v5 = (struct s_1417dd080_32 *)(v14 < (int32_t)v1 ? (uint64_t)v13 + 24 : (uint64_t)v5);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v5 == (uint64_t)v10 + (uint64_t)v9 * 24 || v5->f0x0_32 != v1) goto continue_b19;
    L_b11:
        v15 = (struct class_146600350 *)v5->f0x8_64;
        if (v15 == NULL) goto continue_b19;
        if ((a3->f0x14_32 >> (v1 & 0x1f)) & 1) {
            v16 = sub_140361bd0(v1);
        } else {
            v16 = sub_140584140(v1);
        }
        if ((uint8_t)v16 != 0) goto continue_b19;
        if ((uint8_t)sub_14519fae0(v15, local_140) != 0) goto continue_b19;
        a1->f0x28_32 = a1->f0x28_32 & ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        if (v5->f0x10_8 == 1) {
            a1->f0x2d_8 = 1;
        }
    continue_b19:
        v1 = v1 + 1;
    } while (v1 != 10);
    return;
}

struct s_1417dd230_0 *sub_1417dd230(struct s_1417dd230_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_32 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    a1->f0x2c_64 = 0;
    a1->f0x14_32 = 2;
    a1->f0x18_64 = 0x200000002;
    return a1;
}
