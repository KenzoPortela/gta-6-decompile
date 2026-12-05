#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145003180.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140054d50.h"
#include "unsorted/14013fff0.h"
#include "unsorted/140487ac0.h"

int8_t sub_145003180(struct s_145003180_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3, v5;
    uint16_t v4, v7, v8, v11, v37, v40, v42, v47;
    uint64_t v6, v9, v15, v18, v20, v23, v25, v26, v29, v31, v32;
    void *v10, *v12, *v16, *v19, *v24, *v30, *v34, *v35, *v36, *v38, *v43, *v46;
    uint32_t v13, v21, v27, v33, v39, v41, v45;
    int32_t v14, v17, v22, v28, v44;

    v1 = a1->f0x194_8;
    a1->f0x194_8 = 1;
    v2 = v1;
    for (;;) {
        if ((v2 & 1) == 0) break;
        v3 = a1->f0x194_8;
        a1->f0x194_8 = 1;
        v2 = v3;
    }
    if (a2 == 0 || *(uint32_u *)(a1->f0xf0_64 + 240) < 3) {
        a1->f0x188_8 = 0;
        v4 = a1->f0x184_16;
        a1->f0x184_16 = 0xffff;
        if (v4 == 0xffff) {
            v5 = a1->f0x194_8;
            a1->f0x194_8 = 0;
            return v5;
        }
        do {
            v6 = *(uint64_u *)&g_147649c28 + (uint64_t)a1->f0x186_16 * 6;
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v7 == 0xfffe ? 0xffff : v7;
        } while (v7 != 0xfffe);
        a1->f0x186_16 = 0xffff;
        if (v4 == 0xfffe) {
            v5 = a1->f0x194_8;
            a1->f0x194_8 = 0;
            return v5;
        }
        v8 = v4;
        do {
            v9 = *(uint64_u *)&g_147649c28 + (uint64_t)v8 * 6;
            v10 = (void *)(v9 + 2);
            v11 = *(uint16_u *)v10;
            v12 = (void *)(v9 + 4);
            v13 = (uint32_t)*(uint8_t *)v12 - 1;
            if (v13 > 6) goto L_b14;
            switch ((uint64_t)v13) {
            case 0:
                if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v11 << 2)) & 0x1f) != 0) {
                    v8 = v11;
                    break;
                }
                if (a1->f0x197_8 == 1 && !((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1)) {
                    v8 = v11;
                } else {
                    v14 = a1->f0x98_32;
                    if (v14 < 1) {
                        sub_145003600(a1, v11);
                        v8 = __clobbered_rcx;
                    } else {
                        v15 = 0;
                        for (;;) {
                            v16 = (void *)a1 + v15;
                            if ((uint8_t)((fn_t)*(uint64_u *)(v16 + 72))(*(uint64_u *)(v16 + 80), v11)   == 0) {
                                v8 = __clobbered_rcx;
                                break;
                            }
                            v15 = v15 + 16;
                            if ((uint64_t)((int64_t)v14 << 4) == v15) {
                                sub_145003600(a1, v11);
                                v8 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                }
                break;
            case 1:
                if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v11 << 2)) & 0x1f) == 0) {
                    v8 = v11;
                    break;
                }
                if (a1->f0x197_8 == 1 && !((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1)) {
                    sub_1450036f0(a1, v11);
                    v8 = (uint16_t)(uint64_t)a1;
                } else {
                    v17 = a1->f0x98_32;
                    if (v17 < 1) {
                        v8 = v11;
                        break;
                    }
                    v18 = 0;
                    do {
                        v19 = (void *)a1 + v18;
                        if ((uint8_t)((fn_t)*(uint64_u *)(v19 + 72))(*(uint64_u *)(v19 + 80), v11)   == 0) {
                            sub_1450036f0(a1, v11);
                            v8 = (uint16_t)(uint64_t)a1;
                            goto L_b14;
                        }
                        v18 = v18 + 16;
                    } while ((uint64_t)(uint32_t)v17 << 4 != v18);
                    v8 = __clobbered_rcx;
                }
                break;
            case 2:
                v20 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
                v21 = *(uint32_u *)v20;
                if ((v21 >> ((uint32_t)v11 & 0x1f)) & 1) {
                    v8 = v11;
                    break;
                }
                *(uint32_u *)v20 = v21 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                v22 = a1->f0x98_32;
                if (v22 < 1) {
                    sub_145003600(a1, v11);
                    v8 = __clobbered_rcx;
                } else {
                    v23 = 0;
                    for (;;) {
                        v24 = (void *)a1 + v23;
                        if ((uint8_t)((fn_t)*(uint64_u *)(v24 + 72))(*(uint64_u *)(v24 + 80), v11)   == 0) {
                            v8 = __clobbered_rcx;
                            break;
                        }
                        v23 = v23 + 16;
                        if ((uint64_t)((int64_t)v22 << 4) == v23) {
                            sub_145003600(a1, v11);
                            v8 = __clobbered_rcx;
                            break;
                        }
                    }
                }
                break;
            case 3:
                v25 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
                *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, (uint8_t)v11 & 0x1f);
                if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v11 << 2)) & 0x1f) == 0) {
                    v8 = v11;
                    break;
                }
                sub_1450036f0(a1, v11);
                v8 = (uint16_t)(uint64_t)a1;
                break;
            case 4:
                if (a1->f0x195_8 == 1) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
                    v27 = *(uint32_u *)v26;
                    if ((v27 >> ((uint32_t)v11 & 0x1f)) & 1) {
                        v8 = v11;
                    } else {
                        *(uint32_u *)v26 = v27 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                        v28 = a1->f0x98_32;
                        if (v28 < 1) {
                            sub_145003600(a1, v11);
                            v8 = __clobbered_rcx;
                        } else {
                            v29 = 0;
                            for (;;) {
                                v30 = (void *)a1 + v29;
                                if ((uint8_t)((fn_t)*(uint64_u *)(v30 + 72))(*(uint64_u *)(v30 + 80), v11)   == 0) {
                                    v8 = __clobbered_rcx;
                                    break;
                                }
                                v29 = v29 + 16;
                                if ((uint64_t)((int64_t)v28 << 4) == v29) {
                                    sub_145003600(a1, v11);
                                    v8 = __clobbered_rcx;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    v31 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
                    *(uint32_u *)v31 = *(uint32_u *)v31 & rol32(0xfffffffe, (uint8_t)v11 & 0x1f);
                    if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v11 << 2)) & 0x1f) != 0) {
                        sub_1450036f0(a1, v11);
                        if (a1->f0x196_8 != 1) {
                            v8 = (uint16_t)(uint64_t)a1;
                            break;
                        }
                        sub_1450037c0(a1, v11);
                        v8 = (uint16_t)(uint64_t)a1;
                        break;
                    }
                    v8 = v11;
                }
                if (a1->f0x196_8 == 1) {
                    sub_1450037c0(a1, v11);
                    v8 = (uint16_t)(uint64_t)a1;
                }
                break;
            case 5:
                v32 = a1->f0xb0_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
                v33 = *(uint32_u *)v32;
                if ((v33 >> ((uint32_t)v11 & 0x1f)) & 1) {
                    v8 = v11;
                    break;
                }
                *(uint32_u *)v32 = v33 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                a1->f0x174_32 = a1->f0x174_32 + 1;
                v34 = (void *)a1->f0x30_64;
                v35 = v34 + ((uint32_t)a1->f0x190_16 << 5);
                v36 = v35 + 8;
                v37 = *(uint16_u *)v36;
                v38 = *(ptr_u *)v35;
                *(uint16_u *)v36 = v37 + 1;
                *(uint16_u *)(v38 + ((uint64_t)v37 << 1)) = v11;
                v39 = a1->f0x2c_32;
                if ((int32_t)v39 < 2) {
                    v8 = v39;
                    break;
                }
                v40 = a1->f0x190_16;
                if (*(uint16_u *)v36 >= a1->f0x108_16) {
                    v41 = ((uint32_t)v40 + 1) % v39;
                    a1->f0x190_16 = v41;
                    v42 = v41;
                } else {
                    v42 = v40;
                }
                v43 = v34 + ((uint32_t)v42 << 5);
                if (*(uint16_u *)(v43 + 8) != *(uint16_u *)(v43 + 10)) {
                    v8 = v39;
                    break;
                }
                v44 = 2;
                for (;;) {
                    v45 = ((uint32_t)v42 + 1) % v39;
                    v46 = v34 + ((uint32_t)(uint16_t)v45 << 5);
                    if (((*(uint16_u *)(v46 + 8) == *(uint16_u *)(v46 + 10)) & (v44 < (int32_t)v39)) != 0) {
                        v42 = v45;
                        v44 = v44 + 1;
                    } else {
                        break;
                    }
                }
                a1->f0x190_16 = v45;
                v8 = v39;
                break;
            case 6:
                sub_14013fff0(a1);
                v8 = __clobbered_rcx;
                break;
            default:
                __unreachable();
            }
        L_b14:
            *(uint16_u *)v10 = 0xffff;
            v47 = *(uint16_u *)v9;
            *(uint16_u *)v9 = 0xffff;
            *(uint8_t *)v12 = 0;
            *(uint16_u *)&g_147649c30 = *(uint16_u *)&g_147649c30 - 1;
            v8 = v47;
        } while (v8 <= 0xfffd);
    }
    v5 = a1->f0x194_8;
    a1->f0x194_8 = 0;
    return v5;
}

void sub_145003600(struct s_145003600_0 *a1, uint16_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v4, v7;
    uint16_t v8;

    v1 = (uint32_t)sub_145003680(a1);
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)a2 << 2;
    v4 = a1->f0x38_64 + v3;
    *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xffffffe0) | (v1 & 0x1f);
    v5 = v2 + ((uint64_t)v1 << 5);
    v6 = v5 + 8;
    v7 = a1->f0x38_64 + v3;
    *(uint32_u *)v7 = (*(uint32_u *)v7 & 0x1f) | ((uint32_t)*(uint16_u *)v6 << 5);
    v8 = *(uint16_u *)v6;
    v9 = *(ptr_u *)v5;
    *(uint16_u *)v6 = v8 + 1;
    *(uint16_u *)(v9 + ((uint64_t)v8 << 1)) = a2;
    a1->f0x170_32 = a1->f0x170_32 + 1;
    return;
}

int32_t sub_145003680(struct s_145003680_0 *a1)
{
    uint16_t v1, v9;
    void *v2;
    uint64_t v3, v8;
    int32_t v4, v7;
    uint32_t v5, v6;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = a1->f0x178_16;
        v4 = a1->f0x168_32;
        v5 = v1;
        v6 = 0xffffffff;
        for (;;) {
            v7 = v3 + 1;
            v8 = (uint32_t)v3;
            v9 = *(uint16_u *)(v2 + (v8 << 5) + 8);
            if (v4 > v9) {
                if (v9 == 0) {
                    return v8;
                }
                v6 = v8;
                v4 = v9;
            }
            if (v5 == 1) {
                return (uint64_t)v6;
            }
            v3 = (uint32_t)(v7 >= v1 ? 0 : v7);
            v5 = v5 - 1;
        }
    }
    return 0xffffffff;
}

void sub_1450036f0(struct s_1450036f0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v5, v9, v10;
    uint32_t v3, v4;
    void *v6, *v7;
    uint16_t v8;

    v1 = (uint32_t)a2 << 2;
    v2 = a1->f0x38_64 + v1;
    v3 = *(uint32_u *)v2;
    v4 = v3 >> 5;
    v5 = a1->f0x18_64 + ((v3 & 0x1f) << 5);
    v6 = (void *)(v5 + 8);
    v7 = *(ptr_u *)v5;
    v8 = *(uint32_u *)v6 - 1;
    *(uint16_u *)v6 = v8;
    *(uint16_u *)(v7 + ((uint64_t)(uint16_t)(v3 >> 5) << 1)) = *(uint16_u *)(v7 + ((uint64_t)v8 << 1));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x1f;
    v9 = a1->f0x38_64 + v1;
    *(uint32_u *)v9 = *(uint32_u *)v9 | 0xffffffe0;
    if (v4 < *(uint16_u *)v6) {
        v10 = a1->f0x38_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v5 + ((uint64_t)v4 << 1)) << 2);
        *(uint32_u *)v10 = (*(uint32_u *)v10 & 0x1f) | (v3 & 0xffffffe0);
    }
    a1->f0x170_32 = a1->f0x170_32 - 1;
    return;
}

int8_t sub_145003780(struct s_145003780_0 *a1, uint16_t a2)
{
    struct s_145003780_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)&g_1499ab078;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1450037c0(struct s_1450037c0_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v14;
    uint64_t v3, v12;
    void *v7, *v8, *v9, *v11;
    uint16_t v10, v13;

    v1 = a2;
    v2 = a2;
    if ((int32_t)a1->f0xbc_32 <= (int32_t)v1) {
        return v2;
    }
    v3 = a1->f0xb0_64 + ((uint64_t)(v1 >> 5) << 2);
    v4 = *(uint32_u *)v3;
    if (!((v4 >> (v1 & 0x1f)) & 1)) {
        return v2;
    }
    v5 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v4;
    *(uint32_u *)v3 = v5;
    a1->f0x174_32 = a1->f0x174_32 - 1;
    v6 = a1->f0x2c_32;
    if (v6 == 0) {
        return v5;
    }
    v7 = (void *)a1->f0x30_64;
    v2 = 0;
    do {
        v8 = v7 + ((uint32_t)(uint16_t)v2 << 5);
        v9 = v8 + 8;
        v10 = *(uint16_u *)v9;
        if (v10 == 0) goto continue_14500383a;
        v11 = *(ptr_u *)v8;
        v12 = 0;
        do {
            if (*(uint16_u *)(v11 + (v12 << 1)) == a2) {
                v13 = v10 - 1;
                *(uint16_u *)v9 = v13;
                *(uint16_u *)(v11 + ((uint64_t)(uint32_t)v12 << 1)) = *(uint16_u *)(v11 + ((uint64_t)v13 << 1));
                a1->f0x190_16 = v2;
                return v2;
            }
            v12 = v12 + 1;
        } while (v10 != v12);
    continue_14500383a:
        v14 = v2 + 1;
        v2 = v14;
    } while (v6 > (uint16_t)v2);
    return v14;
}
