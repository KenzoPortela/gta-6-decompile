#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457684c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140037f30.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1428c0fd0.h"
#include "unsorted/1428c1270.h"
#include "unsorted/1428c14a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

int8_t class_146540c90::vf1(uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t r13;
    struct s_1457684c0_32 *v1;
    uint32_t v2, v7, v10, v13;
    uint64_t v3, v4, v5, v8, v9, v12, v14;
    uint16_t v6;
    void *v11;
    uint32_t local_88;
    uint16_t local_7e;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[17];
    uint8_t local_58[24];

    v1 = (struct s_1457684c0_32 *)a6;
    local_7c = a2;
    v2 = a5;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    if (v3 == 0) {
        v5 = ((fn_t)v4)(a2, a3, a4, v2);
    } else {
        local_88 = v2;
        v5 = ((fn_t)v4)(v3, a2);
    }
    v6 = v5;
    if ((uint16_t)v5 == 0) {
        return v6 != 0;
    }
    if ((uint32_t)sub_145768900(this->f0x8_32, ((void *)(this->f0x10_64)), a2) != -1) {
        return v6 != 0;
    }
    *(uint128_u *)&local_58[8] = 0;
    sub_1457686a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_7c, ((struct s_140037f30_1 *)(local_58)));
    sub_145768650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_7c);
    v7 = *(uint32_u *)&local_70[12];
    local_7e = v5;
    v8 = ((v7 & 0xf) << 5) + ((uint64_t)(v7 >> 4) * 528 + *(uint64_u *)local_70);
    *(uint16_u *)(v8 + 28) = v5;
    if (v2 == 0) {
        return local_7e != 0;
    }
    v9 = (r13 & 0xffffffffffff0000) | 1;
    v10 = v2;
    for (;;) {
        v11 = ((char *)(a4)) + (uint64_t)(uint16_t)(v9 - 1) * 24;
        v12 = *(uint64_u *)(((char *)(v11)) + 8);
        local_78 = v12;
        sub_145768710(((struct s_140003fc0_0 *)(v8 + 32)), ((struct s_1400155c0_1 *)(local_70)), &local_78);
        if (*(uint8_t *)&local_70[16] == 1) {
            v13 = *(uint32_u *)&local_70[12];
            v14 = ((v13 & 0xf) << 5) + ((uint64_t)(v13 >> 4) * 528 + *(uint64_u *)local_70);
            *(uint64_u *)(v14 + 16) = v12;
            *(uint128_u *)(v14 + 24) = *(uint128_u *)v11;
            *(uint64_u *)(v14 + 40) = *(uint64_u *)(((char *)(v11)) + 16);
        }
        if ((uint16_t)v9 < v10) {
            v9 = (uint32_t)v9 + 1;
            v10 = v10;
        } else {
            break;
        }
    }
    return local_7e != 0;
}

void sub_145768650(struct s_1457689b0_0 *a1, struct s_145768650_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_1457689b0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v2 + 32) = 0;
    }
    return;
}

void sub_1457686a0(struct s_1457689b0_0 *a1, struct s_1457686a0_1 *a2, void *a3, struct s_1457686a0_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_1457689b0(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
    v3 = (void *)(v2 + 32);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    *(uint32_u *)(v2 + 24) = a4->f0x0_32;
    *(uint16_u *)(v2 + 28) = a4->f0x4_16;
    *(uint128_u *)v3 = 0;
    sub_145768b90(((struct s_140003fc0_0 *)(v3)), ((struct s_1400095e0_32 *)(((char *)((void *)a4)) + 8))); return;
}

void sub_145768710(struct s_145768710_0 *a1, struct s_145768710_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = (void *)a1->f0x8_64;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v6)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + (v15 << 5) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b22;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b22:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145768d20(a1, v2 << 1);
    }
    return;
}

int32_t sub_145768900(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + (v11 << 5) + 16) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}

void sub_1457689b0(struct s_1457689b0_0 *a1, struct s_1457689b0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 5)) != v2) goto continue_145768acd;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b13;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b13:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_145768acd:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b8;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b8:
        sub_145768ec0(a1, v23 << 1);
    }
    return;
}

struct s_145768b90_0 *sub_145768b90(struct s_145768b90_0 *a1, struct s_145768b90_1 *a2)
{
    uint32_t v1, v3, v6, v7, v13, v16, v20, v21;
    uint64_t v2, v5, v9, v11, v12, v14, v15, v17;
    void *v4, *v8, *v10, *v18;
    uint128_t v19;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_1428c14a0(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(((char *)(v4)) + v5) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v4)) + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 528;
            } while ((uint64_t)v3 * 528 != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + v9))) goto continue_b14;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v8 + 16 + (v9 << 5);
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            for (;;) {
                v18 = ((char *)(v10)) + v17 * 528;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v13;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v16 & 0x7f;
            *(v256_u *)(((char *)(v18)) + (v21 << 5) + 16) = *(v256_u *)v11;
            v6 = v6 - 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = ((char *)(v8)) + 528;
    } while (v6 != 0);
    v7 = a2->f0x4_32;
    a1->f0x4_32 = v7;
    return a1;
}

void sub_145768d20(struct s_145768d20_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v13, v16, v20, v21;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 5);
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            for (;;) {
                v18 = ((char *)(v10)) + v17 * 528;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v13;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v16 & 0x7f;
            *(v256_u *)(((char *)(v18)) + (v21 << 5) + 16) = *(v256_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 528;
        if ((uint64_t)v7 == (uint64_t)v2 * 528 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145768ec0(struct s_145768ec0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v23, *v24;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17, v25;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (uint64_t)v7 + 16 + (v8 << 5);
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v16)) + v17 * 528;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            v22 = (void *)(v10 + 16);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v15 & 0x7f;
            v23 = ((char *)(v18)) + (v21 << 5);
            *(uint32_u *)(((char *)(v23)) + 16) = *(uint32_u *)v10;
            *(uint32_u *)(((char *)(v23)) + 24) = *(uint32_u *)(v10 + 8);
            *(uint16_u *)(((char *)(v23)) + 28) = *(uint16_u *)(v10 + 12);
            sub_1428c1270(((struct s_140003fc0_0 *)(((char *)(v23)) + 32)), ((struct s_140003fc0_0 *)(v22)));
            *(uint8_t *)v9 = 128;
            sub_140248650(((struct s_140003fc0_0 *)(v22)));
            v24 = (void *)(v10 + 24);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 528;
        if ((uint64_t)v7 == (uint64_t)v2 * 528 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
