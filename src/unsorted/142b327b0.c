#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b327b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/140070be0.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140787e30.h"
#include "unsorted/1409df920.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140e1df90.h"
#include "unsorted/1414e6bc0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1415a68e0.h"
#include "unsorted/141dfa0b0.h"
#include "unsorted/141dfa1b0.h"
#include "unsorted/141faa1d0.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac82b0.h"
#include "unsorted/142af8300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145335670.h"
#include "unsorted/145c07960.h"
#include "unsorted/145ced8a0.h"

void *sub_142b327b0(void *a1, struct s_142b327b0_1 *a2, struct s_142b327b0_2 *a3)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5;
    uint8_t local_48[17];

    *(uint8_t *)a1 = 1;
    v1 = a1 + 8;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 40) = v256(0, 0, 0, 0);
    if (a2->f0x4_32 != 0) {
        v2 = (void *)a2->f0x8_64;
        do {
            sub_1406d25e0(v1, local_48, v2);
            if (*(uint8_t *)&local_48[16] == 1) {
                v3 = *(uint32_u *)&local_48[12];
                *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v3 & 0xf) << 2) + 16) = *(uint32_u *)v2;
            }
            v2 = v2 + 4;
        } while ((uint64_t)v2 != ((uint64_t)a2->f0x4_32 << 2) + a2->f0x8_64);
    }
    if (a3->f0x4_32 == 0) {
        return a1;
    }
    v4 = (void *)a3->f0x8_64;
    do {
        sub_142b328b0(a1 + 24, local_48, v4);
        if (*(uint8_t *)&local_48[16] == 1) {
            v5 = *(uint32_u *)&local_48[12];
            *(uint128_u *)(((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + *(uint64_u *)local_48) + 16) = *(uint128_u *)v4;
        }
        v4 = v4 + 16;
    } while ((uint64_t)v4 != ((uint64_t)a3->f0x4_32 << 4) + a3->f0x8_64);
    return a1;
}

void sub_142b328b0(struct s_142b328b0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v11, *v17, *v22, *v32, *v47, *v49, *v52, *v55;
    uint32_t v2, v3, v6, v7, v8, v13, v15, v16, v18, v20, v21, v23, v24, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v37, v51, v53, v57, v58;
    struct s_142b328b0_32 *v4;
    uint64_t v5, v10, v14, v19, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v50, v54, v59;
    uint8_t v9;
    uint128_t v12, v56;
    struct s_142b328b0_33 *v25;
    struct s_142b328b0_34 *v36;
    uint8_t local_e8[80];
    uint8_t local_98[32];

    *(ptr_u *)&local_98[16] = a3;
    *(uint64_u *)&local_e8[56] = a2;
    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        *(ptr_u *)&local_e8[16] = v1;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&local_98[16];
            v5 = v4->f0x0_64;
            *(uint64_u *)local_e8 = v5;
            *(uint64_u *)&local_e8[32] = v5;
            v6 = v4->f0x8_32;
            *(uint64_u *)&local_98[24] = v5 >> 32;
            *(uint32_u *)&local_e8[8] = v6;
            *(uint32_u *)&local_e8[52] = v6;
            *(uint32_u *)&local_e8[12] = 0;
            sub_140e1e360(local_e8, 16, local_98);
            v7 = *(uint64_u *)local_98;
            v8 = v2 - 1;
            *(uint64_u *)&local_e8[72] = v2;
            *(uint32_u *)&local_e8[44] = v8;
            v9 = (uint8_t)v7 & 0x7f;
            *(uint32_u *)&local_e8[48] = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
            v10 = (v7 >> 7) & v8;
            for (;;) {
                *(uint64_u *)&local_e8[24] = v10;
                v11 = v1 + (uint64_t)(uint32_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                *(ptr_u *)&local_e8[64] = v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = *(uint64_u *)&local_e8[64] + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        v17 = (void *)(v14 + (v16 << 4));
                        *(uint64_u *)local_e8 = *(uint64_u *)v17;
                        *(uint32_u *)&local_e8[8] = *(uint32_u *)(v17 + 8);
                        *(uint32_u *)&local_e8[12] = 0;
                        sub_140e1e360(local_e8, 16, local_98);
                        v18 = *(uint32_u *)&local_e8[52];
                        v19 = *(uint64_u *)local_98;
                        *(uint32_u *)local_e8 = *(uint64_u *)&local_e8[32];
                        *(uint32_u *)&local_e8[4] = *(uint64_u *)&local_98[24];
                        *(uint32_u *)&local_e8[8] = v18;
                        *(uint32_u *)&local_e8[12] = 0;
                        sub_140e1e360(local_e8, 16, local_98);
                        if (v19 != *(uint64_u *)local_98) goto continue_142b32a30;
                        v20 = (uint32_t)*(uint64_u *)&local_e8[72] << 4;
                        v21 = v16 | ((uint32_t)*(uint64_u *)&local_e8[24] << 4);
                        if (v21 != v20) {
                            v22 = *(ptr_u *)&local_e8[16];
                            v23 = v21;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                v24 = v23 + 1;
                                if (v20 == v24) {
                                    v23 = v20;
                                    break;
                                }
                                v23 = v24;
                            }
                        } else {
                            v23 = v21;
                            v22 = *(ptr_u *)&local_e8[16];
                        }
                        v25 = *(ptr_u *)&local_e8[56];
                        v25->f0x8_32 = v20;
                        v25->f0xc_32 = v23;
                        v25->f0x10_8 = 0;
                        v25->f0x0_64 = (uint64_t)v22;
                        return;
                    continue_142b32a30:
                        v26 = (v15 - 1) & v15;
                        v15 = v26;
                    } while (v15 != 0);
                }
                v27 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v27 != 0) break;
                v10 = ((uint32_t)*(uint64_u *)&local_e8[24] + 1) & *(uint32_u *)&local_e8[44];
                v1 = *(ptr_u *)&local_e8[16];
            }
            v28 = *(uint64_u *)&local_e8[72];
            if (a1->f0x4_32 != v28 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = (uint32_t)*(uint64_u *)&local_e8[24] << 4;
                *(uint8_t *)(*(uint64_u *)&local_e8[64] + v29) = *(uint32_u *)&local_e8[48];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v31 = v30 | v29;
                v32 = (void *)a1->f0x8_64;
                v33 = a1->f0x0_32 << 4;
                if (v31 == v33) {
                    v34 = v31;
                } else {
                    v34 = v31;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto L_b38;
                        v35 = v34 + 1;
                        v34 = v35;
                    } while (v33 != v34);
                    v34 = v33;
                }
            L_b38:
                v36 = *(ptr_u *)&local_e8[56];
                v36->f0x0_64 = (uint64_t)v32;
                v36->f0x8_32 = v33;
                v36->f0xc_32 = v34;
                v36->f0x10_8 = 1;
                break;
            }
            v3 = v28;
        }
        v37 = (v3 * 1392 / 100) << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = (v43 >> 4) * 272;
        v45 = sub_144d9c140(16, v44);
        a1->f0x8_64 = v45;
        a1->f0x0_32 = (uint32_t)(v43 >> 4);
        v46 = 0;
        do {
            *(uint64_u *)(v45 + v46) = 0x8080808080808080;
            *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
            v46 = v46 + 272;
        } while (v44 != v46);
        if (v3 != 0) {
            v47 = *(ptr_u *)&local_e8[16];
            *(ptr_u *)&local_e8[32] = v47 + (uint64_t)v3 * 272;
            do {
                v48 = 0;
                do {
                    v49 = v47 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b20;
                    v50 = (uint64_t)v47 + 16 + (v48 << 4);
                    *(uint64_u *)local_e8 = *(uint64_u *)v50;
                    *(uint32_u *)&local_e8[8] = *(uint32_u *)(v50 + 8);
                    *(uint32_u *)&local_e8[12] = 0;
                    sub_140e1e360(local_e8, 16, local_98);
                    v51 = *(uint64_u *)local_98;
                    v52 = (void *)a1->f0x8_64;
                    v53 = a1->f0x0_32 - 1;
                    v54 = (v51 >> 7) & v53;
                    for (;;) {
                        v55 = v52 + v54 * 272;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v51 & 0x7f;
                    *(uint128_u *)(v55 + (v58 << 4) + 16) = *(uint128_u *)v50;
                    *(uint8_t *)v49 = 128;
                continue_b20:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v47 = v47 + 272;
            } while ((uint64_t)v47 != *(uint64_u *)&local_e8[32]);
        }
        v59 = *(uint64_u *)&local_e8[16];
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    return;
}

void sub_142b32d10(struct s_142b32d10_0 *a1, struct s_142b32d10_1 *a2, struct s_142b32d10_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10;

    if ((void *)&a1->f0x28_32 != a2) {
        a1->f0x2c_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = (uint64_t)v1 << 4;
            if (a1->f0x28_32 < v1) {
                v4 = a1->f0x30_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x30_64 = 0;
                a1->f0x28_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a1->f0x30_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x28_32 = v1;
            }
            memcpy(a1->f0x30_64, v2, v3);
            a1->f0x2c_32 = v1;
        }
    }
    if ((void *)&a1->f0x38_32 == a3) {
        a1->f0x0_8 = 0;
        return;
    }
    a1->f0x3c_32 = 0;
    v6 = a3->f0x4_32;
    if (v6 == 0) {
        a1->f0x0_8 = 0;
        return;
    }
    v7 = (void *)a3->f0x8_64;
    v8 = (uint64_t)v6 << 4;
    if (a1->f0x38_32 < v6) {
        v9 = a1->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x40_64 = 0;
        a1->f0x38_32 = 0;
        v10 = sub_144d9c140(4, v8);
        a1->f0x40_64 = v10;
        if (v10 == 0) {
            __trap("bp");
        }
        a1->f0x38_32 = v6;
    }
    memcpy(a1->f0x40_64, v7, v8);
    a1->f0x3c_32 = v6;
    a1->f0x0_8 = 0;
    return;
}

void sub_142b32e30(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t local_38[17];
    uint8_t local_20[16];

    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = a3;
    sub_142b328b0(a1 + 24, local_38, local_20);
    if (*(uint8_t *)&local_38[16] == 1) {
        v1 = *(uint32_u *)&local_38[12];
        *(uint128_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)local_38) + 16) = *(uint128_u *)local_20;
    }
    *(uint8_t *)a1 = 1;
    return;
}

void sub_142b32ea0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    sub_1406d25e0(a1 + 8, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v1 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a2;
    }
    *(uint8_t *)a1 = 1;
    return;
}

int32_t sub_142b32f00(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v9, v10, v12, v14, v15;
    uint128_t v3, v6;
    uint64_t v4, v5, v8, v13;
    void *v11;
    uint8_t local_b8[48];
    uint8_t local_88[32];

    if (a1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_88[24] = a3;
    *(uint32_u *)&local_b8[28] = a4;
    *(uint32_u *)local_b8 = a3;
    *(uint32_u *)&local_b8[4] = (uint32_t)(a3 >> 32);
    *(uint32_u *)&local_b8[8] = a4;
    *(uint32_u *)&local_b8[12] = 0;
    sub_140e1e360(local_b8, 16, local_88);
    v1 = *(uint64_u *)local_88;
    v2 = a1 - 1;
    *(ptr_u *)&local_b8[40] = a2;
    *(uint32_u *)&local_b8[24] = v2;
    v3 = (uint8_t)v1 & 0x7f;
    v4 = (v1 >> 7) & v2;
    for (;;) {
        *(uint64_u *)&local_b8[32] = v4;
        v5 = (uint64_t)(uint32_t)v4 * 272;
        v6 = *(uint128_t *)(a2 + v5);
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + *(uint64_u *)&local_b8[40] + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                v11 = (void *)(v8 + (v10 << 4));
                *(uint64_u *)local_b8 = *(uint64_u *)v11;
                *(uint32_u *)&local_b8[8] = *(uint32_u *)(v11 + 8);
                *(uint32_u *)&local_b8[12] = 0;
                sub_140e1e360(local_b8, 16, local_88);
                v12 = *(uint32_u *)&local_b8[28];
                v13 = *(uint64_u *)local_88;
                *(uint32_u *)local_b8 = *(uint64_u *)&local_88[24];
                *(uint32_u *)&local_b8[4] = (uint32_t)(a3 >> 32);
                *(uint32_u *)&local_b8[8] = v12;
                *(uint32_u *)&local_b8[12] = 0;
                sub_140e1e360(local_b8, 16, local_88);
                if (v13 == *(uint64_u *)local_88) {
                    return (uint32_t)((v10 | ((uint32_t)*(uint64_u *)&local_b8[32] << 4)) != -1);
                }
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v15 = 0;
            break;
        }
        v4 = ((uint32_t)*(uint64_u *)&local_b8[32] + 1) & *(uint32_u *)&local_b8[24];
        a2 = *(ptr_u *)&local_b8[40];
    }
    return v15;
}

int32_t sub_142b33090(struct s_142b33090_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v11;
    void *v3;
    uint64_t v7, v8, v9;
    bool v10;

    if (a2 == 0) {
        v1 = a1->f0x1c_32;
    } else {
        v2 = a1->f0x18_32;
        v3 = (void *)a1->f0x20_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            return 0;
        }
        v9 = v8 + 16;
        v1 = 0;
        do {
            v10 = *(uint32_u *)(v3 + v9 + 8) == a2;
            if (v5 == v4) {
                v11 = v4;
                goto continue_b16;
            }
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b16;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b16:
            v1 = v1 + v10;
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v5 = v11;
        } while (v9 != v7 + 16);
    }
    return v1;
}

void sub_142b331a0(struct s_142b331a0_0 *a1)
{
    uint32_t v1, v20;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38;
    uint64_t v3, v22;

    a1->f0x0_8 = 1;
    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    a1->f0x1c_32 = 0;
    v20 = a1->f0x8_32;
    if (v20 == 0) {
        a1->f0xc_32 = 0;
        return;
    }
    v21 = (void *)a1->f0x10_64;
    v22 = 0;
    do {
        v23 = v21 + v22;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v23 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v23 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v23 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v23 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v23 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v23 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v23 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v23 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v23 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v23 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v23 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v23 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v23 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v23 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v23 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v22 = v22 + 80;
    } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 6) != v22);
    a1->f0xc_32 = 0;
    return;
}

void sub_142b333b0(void *a1, void *a2, struct s_142b333b0_2 *a3)
{
    struct s_142b333b0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (v1->f0x89_8 == 0) {
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
        v3 = (uint32_t)VCALL(a2, 93)(a2, a3->f0x8_32);
        v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
        VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
        sub_145ced8a0(local_150);
        *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
        v1->f0x8_64 = v1->f0x0_64;
        v1->f0x10_64 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        VCALL(a2, 17)(a2, v2);
        v1->f0x88_8 = 1;
    }
    return;
}

void sub_142b33500(void *a1)
{
    struct s_142b33500_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b33530(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b33530(struct s_142b33530_0 *a1)
{
    uint64_t v1;

    sub_142ac82b0(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

int8_t sub_142b33560(void)
{
    sub_145c07960(2);
    return 1;
}

int32_t sub_142b33580(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v16, v21, v23, v24, v27, v28, v29, v30, v32, v34, v37,
        v38, v39, v40, v41, v42, v43;
    uint128_t v2, v5, v6, v10, v22, v26, v36;
    void *v3, *v9, *v19, *v25, *v33, *v35;
    uint64_t v15, v17, v18, v20;
    bool v31;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_1492dff88;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_142b335f5;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                local_48 = v2;
                sub_145335670(&local_48, &local_50);
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 24);
                if (v16 == 0) {
                    return 0;
                }
                v17 = local_50;
                v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                v19 = *(ptr_u *)(v15 + 32);
                v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & (v16 - 1);
                    v25 = v19 + (uint64_t)v24 * 400;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(v25 + 16 + (uint64_t)v29 * 24) != v17) goto continue_142b336ee;
                            v30 = (v24 << 4) | v29;
                            v31 = v30 == -1;
                            if (v31) {
                                return 0;
                            }
                            v32 = *(uint32_u *)&g_1492dff90;
                            if (v32 == 0) {
                                return 0;
                            }
                            v33 = *(ptr_u *)&g_1492dff98;
                            for (;;) {
                                v34 = v4 & (v32 - 1);
                                v35 = v33 + (uint64_t)v34 * 1296;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_eq8x16(v36, v6));
                                if (v37 != 0) {
                                    v38 = (uint16_t)v37;
                                    do {
                                        v39 = ctz32(v38);
                                        if (*(uint32_u *)(v35 + 16 + v39 * 80) != a1) goto continue_142b3379b;
                                        v40 = (v34 << 4) | v39;
                                        if (v40 == -1) {
                                            return 0;
                                        }
                                        return sub_142b33810(v31 ? 0 : (v31 ? 0 : (uint64_t)v19 + (uint64_t)(v30 >> 4) * 400 + (uint64_t)(v29 & 0xf) * 24 + 16) + 8, v33 + (uint64_t)(v40 >> 4) * 1296 + (v39 & 0xf) * 80 + 24);
                                    continue_142b3379b:
                                        v41 = (v38 - 1) & v38;
                                        v38 = v41;
                                    } while (v38 != 0);
                                }
                                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                                    return 0;
                                }
                                v4 = v34 + 1;
                            }
                        continue_142b336ee:
                            v42 = (v28 - 1) & v28;
                            v28 = v42;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        return 0;
                    }
                    v23 = v24 + 1;
                }
            continue_142b335f5:
                v43 = (v12 - 1) & v12;
                v12 = v43;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int32_t sub_142b33810(struct s_142b33810_0 *a1, struct s_142b338e0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_142b33880_0 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        rbx = 0;
        return rbx;
    }
    v2 = (struct s_142b33880_0 *)(a1->f0x8_64 + 16);
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        if ((uint8_t)sub_142b33880((void *)v2 + 16, a2, 0) == 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_142b33880(v2, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                return rbx;
            }
        }
        v2 = (void *)v2 + 48;
        v3 = v3 - 48;
    } while (v3 != 0);
    rbx = 0;
    return rbx;
}

int32_t sub_142b33880(struct s_142b33880_0 *a1, struct s_142b338e0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142b338e0_0 *v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = a3;
    } else {
        v3 = (struct s_142b338e0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v1 * 40 - 40;
        do {
            v2 = sub_142b338e0(v3, a2, a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != -40);
    }
    return v2;
}

int32_t sub_142b338e0(struct s_142b338e0_0 *a1, struct s_142b338e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v13;
    uint64_t v7, v11, v16;
    void *v8, *v10, *v14, *v15, *v17;
    uint8_t v12;
    uint64_t local_48;

    v1 = a1->f0x1c_32;
    v2 = a1->f0xc_32;
    if ((v1 | v2) == 0) {
        return a3;
    }
    v3 = a1->f0x0_32;
    local_48 = (uint64_t)a1;
    v4 = v1 + v2;
    v5 = v3 >= v4 ? v4 : v3;
    v6 = v5 == 0 ? v4 : v5;
    if (v2 == 0) {
        v7 = v4;
    } else {
        v8 = (void *)a1->f0x10_64;
        v9 = a2->f0x8_32;
        v10 = (void *)a2->f0x10_64;
        v11 = 0;
        do {
            v7 = sub_1415a6af0(v9, v10, *(uint32_u *)(v8 + v11));
            if ((uint8_t)v7 != 0) {
                if (v6 == 1) {
                    return (v7 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 - 1;
            }
            v11 = v11 + 4;
        } while ((uint64_t)v2 << 2 != v11);
    }
    v12 = v6 == 0;
    if (((v1 == 0) | v12) != 0) {
        return (v7 & 0xffffffffffffff00) | v12;
    }
    v13 = a2->f0x18_32;
    v14 = (void *)a2->f0x20_64;
    v15 = (void *)a1->f0x20_64;
    v16 = 0;
    do {
        v17 = v15 + v16;
        v7 = sub_142b32f00(v13, v14, *(uint64_u *)v17, *(uint32_u *)(v17 + 8));
        if ((uint8_t)v7 != 0) {
            if (v6 == 1) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v6 = v6 - 1;
        }
        v16 = v16 + 16;
    } while ((uint64_t)v1 << 4 != v16);
    return 0;
}

void *sub_142b339d0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a1) goto continue_142b33a3e;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (v10 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 1296);
                sub_142b33aa0(a1, v12 + 24);
                return (void *)(v12 + 64);
            continue_142b33a3e:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void sub_142b33aa0(uint32_t a1, struct s_142b33aa0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v15, v17, v18, v19, v23, v25, v28, v29, v30, v31, v32, v34,
        v35, v36, v40;
    void *v2, *v6, *v16, *v24, *v26, *v33;
    uint128_t v3, v7;
    uint64_t v12, v20, v37, v38, v39;
    struct s_142b33aa0_32 *v13, *v14;
    struct s_142b33aa0_33 *v21;
    struct s_142b33aa0_34 *v22;
    struct s_142b33aa0_35 *v27;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[56];
    uint128_t local_50;

    if (a2->f0x0_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_142b33b26;
                v11 = (v5 << 4) | v10;
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = (struct s_142b33aa0_32 *)(v12 + 16);
                v14 = v11 != -1 ? v13 : NULL;
                if (v11 == -1) {
                    return;
                }
                *(uint128_t *)local_88 = 0;
                *(uint128_t *)local_a8 = 0;
                v15 = v14->f0x8_32;
                v16 = *(ptr_u *)(v12 + 32);
                v17 = v15 << 4;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v17 == v19) {
                            v18 = v17;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf) * 24;
                if (v20 == (uint64_t)(v15 & 0xfffffff) * 400) {
                    sub_142b32d10(a2, local_88, local_a8);
                    return;
                }
                *(uint64_u *)&local_88[16] = 0;
                *(uint64_u *)&local_88[32] = 0;
                local_ac = 0;
                *(uint64_u *)&local_88[24] = 0;
                *(ptr_u *)&local_88[40] = a2;
                *(ptr_u *)&local_88[48] = v13;
                *(ptr_u *)&local_a8[24] = v14;
                v21 = v16 + (v20 + 16);
                do {
                    v22 = (struct s_142b33aa0_34 *)v21->f0x10_64;
                    sub_142b33eb0(&local_50, v22->f0x4_32, v22->f0x8_64);
                    if ((uint8_t)sub_142b33810((void *)v21 + 8, a2) == 0 || v21->f0xc_32 == 0) {
                        v23 = *(uint32_u *)&local_a8[4];
                        if (v23 != *(uint32_u *)local_a8) {
                            v24 = *(ptr_u *)&local_a8[8];
                        } else {
                            v25 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 4);
                            v26 = *(ptr_u *)&local_a8[8];
                            if (v23 != 0) {
                                memcpy(v24, v26, (uint64_t)v23 << 4);
                            }
                            if (v26 != NULL) {
                                sub_144d9c130(v26);
                            }
                            *(ptr_u *)&local_a8[8] = v24;
                            *(uint32_u *)local_a8 = v25;
                            v13 = *(ptr_u *)&local_88[48];
                            a2 = *(ptr_u *)&local_88[40];
                        }
                        v27 = *(ptr_u *)&local_a8[24];
                        *(uint32_u *)&local_a8[4] = v23 + 1;
                        v28 = v23;
                    } else {
                        v29 = local_ac;
                        if (*(uint32_u *)&local_88[24] != v29) {
                            v30 = v29;
                            v24 = *(ptr_u *)&local_88[16];
                            v27 = *(ptr_u *)&local_a8[24];
                        } else {
                            v31 = (v29 < 2 ? 1 : v29 >> 1) + local_ac;
                            v24 = (void *)sub_144d9c140(4, (uint64_t)v31 << 4);
                            v32 = local_ac;
                            v33 = *(ptr_u *)&local_88[32];
                            if (v32 != 0) {
                                memcpy(v24, v33, (uint64_t)v32 << 4);
                            }
                            if (v33 != NULL) {
                                sub_144d9c130(v33);
                            }
                            v27 = *(ptr_u *)&local_a8[24];
                            *(ptr_u *)&local_88[8] = v24;
                            *(uint32_u *)local_88 = v31;
                            v30 = v31;
                        }
                        v34 = *(uint64_u *)&local_88[24];
                        local_ac = v30;
                        a2 = *(ptr_u *)&local_88[40];
                        *(ptr_u *)&local_88[16] = v24;
                        *(ptr_u *)&local_88[32] = v24;
                        v35 = v34 + 1;
                        *(uint32_u *)&local_88[4] = v35;
                        *(uint64_u *)&local_88[24] = v35;
                        v28 = v34;
                    }
                    *(uint128_u *)(v24 + ((uint64_t)v28 << 4)) = local_50;
                    if (v18 == v17) {
                        v36 = v17;
                        goto continue_b44;
                    }
                    v36 = v18 + 1;
                    for (;;) {
                        if (v36 >= v17) {
                            if (v36 == v17) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) goto continue_b44;
                        v36 = v36 + 1;
                    }
                    v36 = v17;
                continue_b44:
                    v37 = (uint64_t)(v36 >> 4) * 400 + (uint64_t)v16 + (uint64_t)(v36 & 0xf) * 24;
                    v21 = (struct s_142b33aa0_33 *)(v37 + 16);
                    v18 = v36;
                } while (v37 != (uint64_t)(v27->f0x8_32 & 0xfffffff) * 400 + v13->f0x10_64);
                v38 = *(uint64_u *)&local_a8[8];
                sub_142b32d10(a2, local_88, local_a8);
                v39 = *(uint64_u *)&local_88[16];
                *(uint32_u *)&local_a8[4] = 0;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                    v39 = *(uint64_u *)&local_88[8];
                }
                *(uint32_u *)&local_88[4] = 0;
                if (v39 == 0) {
                    return;
                }
                sub_144d9c130(v39);
                return;
            continue_142b33b26:
                v40 = (v9 - 1) & v9;
                v9 = v40;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

uint128_t sub_142b33eb0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    *(uint128_u *)a1 = 0;
    if (a2 < 16) {
        v1 = 0;
    } else {
        v1 = *(uint128_u *)a3;
        *(uint128_u *)a1 = v1;
    }
    return v1;
}

int8_t sub_142b33ed0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) == a1) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142b33f60(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v19, v20, v27, v30, v31, v34, v38, v39, v42, v47,
        v66, v85, v104;
    void *v2, *v6, *v15, *v16, *v22, *v23, *v29, *v32, *v33, *v36, *v37, *v40, *v41, *v44, *v46, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83,
        *v84, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101,
        *v102, *v103, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117,
        *v118, *v119, *v120, *v121;
    uint128_t v3, v7;
    uint64_t v14, v17, v18, v21, v24, v25, v26, v28, v35, v43, v45, v48, v67, v86, v105;
    uint8_t local_e0[9];
    uint8_t local_d0[16];
    uint8_t local_c0[49];
    uint8_t local_88[64];
    uint8_t local_48[17];

    if ((uint8_t)sub_142b33ed0(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492dff98;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 1296;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + 16 + v10 * 80) == a1) {
                        if ((v10 | (v5 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    *(uint8_t *)&local_c0[48] = 1;
    *(uint32_u *)local_e0 = a1;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_e0[8] = 1;
    sub_1414e6bc0(local_d0, local_88);
    sub_142b34890(local_c0, &local_88[16]);
    v12 = *(uint32_u *)&local_88[32];
    v13 = *(uint32_u *)&local_88[36];
    *(uint128_u *)&local_c0[16] = 0;
    if (((v12 != 0) | (v13 == 0)) != 1) {
        v14 = (uint64_t)v13 << 4;
        v15 = (void *)sub_144d9c140(4, v14);
        *(ptr_u *)&local_c0[24] = v15;
        if (v15 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_c0[16] = v13;
        v16 = *(ptr_u *)&local_88[40];
        memcpy(v15, v16, v14);
        v17 = *(uint64_u *)&local_88[32];
        v18 = *(uint64_u *)&local_c0[24];
        *(uint32_u *)&local_88[36] = 0;
        *(uint64_u *)&local_c0[16] = v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    } else {
        *(uint32_u *)&local_88[36] = 0;
        *(uint32_u *)&local_c0[16] = v12;
        *(uint32_u *)&local_c0[20] = v13;
        v16 = *(ptr_u *)&local_88[40];
    }
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)&local_88[32] = 0;
    *(ptr_u *)&local_c0[24] = v16;
    v19 = *(uint32_u *)&local_88[52];
    v20 = *(uint32_u *)&local_88[48];
    *(uint128_u *)&local_c0[32] = 0;
    if (((v20 != 0) | (v19 == 0)) != 1) {
        v21 = (uint64_t)v19 << 4;
        v22 = (void *)sub_144d9c140(4, v21);
        *(ptr_u *)&local_c0[40] = v22;
        if (v22 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_c0[32] = v19;
        v23 = *(ptr_u *)&local_88[56];
        memcpy(v22, v23, v21);
        v24 = *(uint64_u *)&local_88[48];
        v25 = *(uint64_u *)&local_c0[40];
        *(uint32_u *)&local_88[52] = 0;
        *(uint64_u *)&local_c0[32] = v24;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    } else {
        *(uint32_u *)&local_88[52] = 0;
        *(uint32_u *)&local_c0[32] = v20;
        *(uint32_u *)&local_c0[36] = v19;
        v23 = *(ptr_u *)&local_88[56];
    }
    *(uint64_u *)&local_88[56] = 0;
    *(uint32_u *)&local_88[48] = 0;
    *(ptr_u *)&local_c0[40] = v23;
    sub_142b34ac0(local_48, local_e0);
    if (*(uint8_t *)&local_48[16] != 1) {
        v26 = *(uint64_u *)&local_c0[40];
        *(uint32_u *)&local_c0[36] = 0;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    } else {
        v27 = *(uint32_u *)&local_48[12];
        v28 = (v27 & 0xf) * 80 + ((uint64_t)(v27 >> 4) * 1296 + *(uint64_u *)local_48);
        *(uint32_u *)(v28 + 16) = *(uint32_u *)local_e0;
        *(uint8_t *)(v28 + 24) = *(uint8_t *)&local_e0[8];
        sub_1414e6bc0(v28 + 32, local_d0);
        sub_142b34890(v28 + 48, local_c0);
        v29 = (void *)(v28 + 64);
        *(uint128_u *)v29 = 0;
        v30 = *(uint32_u *)&local_c0[20];
        v31 = *(uint32_u *)&local_c0[16];
        if (((v31 != 0) | (v30 == 0)) != 1) {
            v32 = (void *)sub_144d9c140(4, (uint64_t)v30 << 4);
            v33 = (void *)(v28 + 72);
            *(ptr_u *)v33 = v32;
            if (v32 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v29 = v30;
            memcpy(v32, *(uint64_u *)&local_c0[24], (uint64_t)*(uint32_u *)&local_c0[20] << 4);
            v34 = *(uint32_u *)&local_c0[20];
            v35 = *(uint64_u *)v33;
            *(uint32_u *)v29 = *(uint32_u *)&local_c0[16];
            *(uint32_u *)&local_c0[16] = 0;
            *(uint32_u *)(v28 + 68) = v34;
            *(uint32_u *)&local_c0[20] = 0;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        } else {
            *(uint32_u *)v29 = v31;
            *(uint32_u *)(v28 + 68) = v30;
            *(uint32_u *)&local_c0[20] = 0;
        }
        v36 = (void *)(v28 + 72);
        *(uint64_u *)v36 = 0;
        *(uint64_u *)v36 = *(uint64_u *)&local_c0[24];
        *(uint64_u *)&local_c0[24] = 0;
        *(uint32_u *)&local_c0[16] = 0;
        v37 = (void *)(v28 + 80);
        *(uint128_u *)v37 = 0;
        v38 = *(uint32_u *)&local_c0[36];
        v39 = *(uint32_u *)&local_c0[32];
        if (((v39 != 0) | (v38 == 0)) != 1) {
            v40 = (void *)sub_144d9c140(4, (uint64_t)v38 << 4);
            v41 = (void *)(v28 + 88);
            *(ptr_u *)v41 = v40;
            if (v40 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v37 = v38;
            memcpy(v40, *(uint64_u *)&local_c0[40], (uint64_t)*(uint32_u *)&local_c0[36] << 4);
            v42 = *(uint32_u *)&local_c0[36];
            v43 = *(uint64_u *)v41;
            *(uint32_u *)v37 = *(uint32_u *)&local_c0[32];
            *(uint32_u *)&local_c0[32] = 0;
            *(uint32_u *)(v28 + 84) = v42;
            *(uint32_u *)&local_c0[36] = 0;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
        } else {
            *(uint32_u *)v37 = v39;
            *(uint32_u *)(v28 + 84) = v38;
        }
        v44 = (void *)(v28 + 88);
        *(uint64_u *)v44 = 0;
        *(uint64_u *)v44 = *(uint64_u *)&local_c0[40];
        *(uint32_u *)&local_c0[36] = 0;
    }
    *(uint32_u *)&local_c0[32] = 0;
    *(uint64_u *)&local_c0[40] = 0;
    *(uint32_u *)&local_c0[20] = 0;
    v45 = *(uint64_u *)&local_c0[24];
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_c0[16] = 0;
    *(uint64_u *)&local_c0[24] = 0;
    v46 = *(ptr_u *)&local_c0[8];
    v47 = *(uint32_u *)local_c0;
    if (v47 != 0) {
        v48 = 0;
        do {
            v49 = v46 + v48;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v49 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v49 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v49 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v49 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v49 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v49 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v49 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v49 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v49 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v49 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v49 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v49 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v49 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v49 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v49 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v48 = v48 + 272;
        } while ((uint64_t)v47 * 272 != v48);
        v46 = *(ptr_u *)&local_c0[8];
    }
    *(uint32_u *)&local_c0[4] = 0;
    if (v46 != NULL) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = 0;
    v65 = *(ptr_u *)&local_d0[8];
    v66 = *(uint32_u *)local_d0;
    if (v66 != 0) {
        v67 = 0;
        do {
            v68 = v65 + v67;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v68 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v68 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v68 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v68 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v68 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v68 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v68 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v68 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v68 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v68 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v68 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v68 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v68 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v68 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v68 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v67 = v67 + 80;
        } while (((uint64_t)v66 << 4) + ((uint64_t)v66 << 6) != v67);
        v65 = *(ptr_u *)&local_d0[8];
    }
    *(uint32_u *)&local_d0[4] = 0;
    if (v65 != NULL) {
        sub_144d9c130(v65);
    }
    v84 = *(ptr_u *)&local_88[24];
    v85 = *(uint32_u *)&local_88[16];
    *(uint32_u *)local_d0 = 0;
    *(uint64_u *)&local_d0[8] = 0;
    if (v85 != 0) {
        v86 = 0;
        do {
            v87 = v84 + v86;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v87 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v87 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v87 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v87 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v87 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v87 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v87 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v87 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v87 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v87 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v87 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v87 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v87 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v87 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v87 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v86 = v86 + 272;
        } while ((uint64_t)v85 * 272 != v86);
    }
    if (v84 != NULL) {
        sub_144d9c130(v84);
    }
    v103 = *(ptr_u *)&local_88[8];
    v104 = *(uint32_u *)local_88;
    if (v104 != 0) {
        v105 = 0;
        do {
            v106 = v103 + v105;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v106 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v106 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v106 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v106 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v106 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v106 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v106 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v106 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v106 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v106 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v106 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v106 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v106 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v106 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v106 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v105 = v105 + 80;
        } while (((uint64_t)v104 << 4) + ((uint64_t)v104 << 6) != v105);
    }
    if (v103 != NULL) {
        sub_144d9c130(v103);
    }
    return;
}

struct s_142b34890_0 *sub_142b34890(struct s_142b34890_0 *a1, struct s_142b34890_1 *a2)
{
    uint32_t v1, v2, v3, v13, v18, v20, v24, v25;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v21, v26;
    void *v14, *v16, *v19, *v22;
    uint128_t v23;
    uint64_t local_80;
    uint8_t local_78[32];
    uint64_t local_58;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        local_80 = (uint64_t)a2;
        if (v13 != 0) {
            v14 = *(ptr_u *)(local_80 + 8);
            *(ptr_u *)&local_78[24] = v14 + (uint64_t)v13 * 272;
            do {
                v15 = 0;
                do {
                    v16 = v14 + v15;
                    if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b14;
                    v17 = (uint64_t)v14 + 16 + (v15 << 4);
                    *(uint64_u *)local_78 = *(uint64_u *)v17;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v17 + 8);
                    *(uint32_u *)&local_78[12] = 0;
                    sub_140e1e360(local_78, 16, &local_58);
                    v18 = local_58;
                    v19 = (void *)a1->f0x8_64;
                    v20 = a1->f0x0_32 - 1;
                    v21 = (v18 >> 7) & v20;
                    for (;;) {
                        v22 = v19 + v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v24 != 0) break;
                        v21 = ((uint32_t)v21 + 1) & v20;
                    }
                    v25 = ctz32(v24);
                    *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
                    *(uint128_u *)(v22 + (v25 << 4) + 16) = *(uint128_u *)v17;
                    *(uint8_t *)v16 = 128;
                continue_b14:
                    v15 = v15 + 1;
                } while (v15 != 16);
                v14 = v14 + 272;
            } while ((uint64_t)v14 != *(uint64_u *)&local_78[24]);
        }
        v26 = local_80 + 4;
        a1->f0x4_32 = *(uint32_u *)v26;
        *(uint32_u *)v26 = 0;
    }
    return a1;
}

void sub_142b34ac0(uint64_t a1, uint64_t a2)
{
    void *v1, *v9, *v15, *v26, *v41, *v43, *v48, *v56, *v57, *v60, *v71, *v74, *v75, *v77, *v80, *v85,
        *v89, *v90, *v93, *v103, *v106, *v107, *v109, *v112, *v115, *v119, *v122, *v123, *v125, *v126,
        *v129, *v130, *v132, *v133, *v135, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146,
        *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v29, v30, v31, v45, v46, v47, v52, v55, v58, v59, v61, v73, v79, v81, v82, v87, v91, v92,
        v94, v105, v111, v113, v117, v118, v120, v121, v127, v128, v136, v155;
    uint8_t v7, v54;
    uint128_t v10, v51, v86, v116;
    struct s_142b34ac0_35 *v14;
    struct s_142b34ac0_36 *v28;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v49, v50, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v72, v76, v78, v83, v84, v88, v95, v96, v97, v98, v99, v100, v101, v102, v104,
        v108, v110, v114, v124, v131, v134, v137, v156, v173;
    struct s_142b34ac0_32 *v44;
    uint16_t v53;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint64_t local_78;

    *(uint64_u *)&local_b8[24] = a2;
    local_f0 = a1;
    for (;;) {
        v1 = *(ptr_u *)&g_1492dff98;
        v2 = *(uint32_u *)&g_1492dff90;
        local_100 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_b8[24];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 1296;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + v13 * 80) != v6) goto continue_142b34b95;
                        v14 = (struct s_142b34ac0_35 *)local_f0;
                        v15 = (void *)local_100;
                        v16 = v2 << 4;
                        v17 = v13 | (v8 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v19 >> 4) * 1296 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b159;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b159:
                        v14->f0x8_32 = v16;
                        v14->f0xc_32 = v18;
                        v14->f0x10_8 = 0;
                        v14->f0x0_64 = (uint64_t)v15;
                        return;
                    continue_142b34b95:
                        v21 = (v12 - 1) & v12;
                        v12 = v21;
                    } while (v12 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
                v1 = (void *)local_100;
            }
            v23 = *(uint32_u *)&g_1492dff94;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                *(uint32_u *)&g_1492dff94 = *(uint32_u *)&g_1492dff94 + 1;
                v25 = (v8 << 4) | v24;
                v26 = *(ptr_u *)&g_1492dff98;
                v27 = *(uint32_u *)&g_1492dff90 << 4;
                if (v25 != v27) {
                    v28 = (struct s_142b34ac0_36 *)local_f0;
                    v29 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v29 >> 4) * 1296 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v27 == v30) {
                            v29 = v27;
                            break;
                        }
                        v29 = v30;
                    }
                } else {
                    v28 = (struct s_142b34ac0_36 *)local_f0;
                    v29 = v25;
                }
                v28->f0x0_64 = (uint64_t)v26;
                v28->f0x8_32 = v27;
                v28->f0xc_32 = v29;
                v28->f0x10_8 = 1;
                break;
            }
            v3 = v23;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 1296;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_1492dff98 = v39;
        *(uint32_u *)&g_1492dff90 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 1296;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (void *)local_100;
            *(ptr_u *)&local_b8[32] = v41 + (uint64_t)v4 * 1296;
            do {
                *(ptr_u *)&local_b8[48] = v41;
                *(ptr_u *)&local_b8[40] = v41 + 16;
                v42 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v41 + v42))) goto continue_b16;
                    v43 = *(ptr_u *)&local_b8[40];
                    *(uint64_u *)&local_b8[56] = v42;
                    v44 = v43 + v42 * 80;
                    v45 = v44->f0x0_32;
                    local_c0 = (uint64_t)&v44->f0x10_32;
                    v46 = *(uint32_u *)&g_1492dff90;
                    local_f8 = (uint64_t)v44;
                    local_d0 = (uint64_t)&v44->f0x20_32;
                    local_dc = ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & 0x7f);
                    local_c8 = (uint64_t)&v44->f0x14_32;
                    local_e8 = (uint64_t)&v44->f0x24_32;
                    v47 = (v46 - 1) & (v45 >> 7);
                    v48 = (void *)v44 + 32;
                    v49 = v46;
                    do {
                        v50 = *(uint64_u *)&g_1492dff98 + (uint64_t)v47 * 1296;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) {
                            v53 = v52;
                            goto continue_b145;
                        }
                        v54 = local_dc;
                        v55 = ctz32(v52);
                        local_d4 = v47;
                        local_d8 = v52;
                        *(uint8_t *)(v50 + v55) = v54;
                        v56 = (void *)(v50 + v55 * 80);
                        *(uint32_u *)(v56 + 16) = v44->f0x0_32;
                        *(uint8_t *)(v56 + 24) = v44->f0x8_8;
                        v57 = v56 + 32;
                        *(uint128_u *)v57 = 0;
                        v58 = v44->f0x14_32;
                        v59 = v44->f0x10_32;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(v56 + 36) = v58;
                            v44->f0x14_32 = 0;
                            *(uint64_u *)(v56 + 40) = v44->f0x18_64;
                            v60 = (void *)local_c0;
                            v44->f0x18_64 = 0;
                        } else {
                            if (v58 < 14) {
                                v61 = 1;
                            } else {
                                v62 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v61 = (((v67 >> 32) | v67) + 1) >> 4;
                            }
                            v68 = v61;
                            v69 = (v68 << 4) + (v68 << 6);
                            v70 = sub_144d9c140(16, v69);
                            v71 = v56 + 40;
                            *(uint64_u *)v71 = v70;
                            if (v70 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v61;
                            v72 = 0;
                            do {
                                *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 80;
                            } while (v69 != v72);
                            v44 = (struct s_142b34ac0_32 *)local_f8;
                            v48 = (void *)local_d0;
                            v73 = v44->f0x10_32;
                            if (v73 != 0) {
                                v74 = (void *)v44->f0x18_64;
                                v75 = v74;
                                do {
                                    v76 = 0;
                                    do {
                                        v77 = v75 + v76;
                                        if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b34;
                                        v78 = (uint64_t)v75 + (v76 << 2) + 16;
                                        v79 = *(uint32_u *)v78;
                                        v80 = *(ptr_u *)v71;
                                        v81 = *(uint32_u *)v57 - 1;
                                        v82 = (v79 >> 7) & v81;
                                        v83 = v82 * 80;
                                        v84 = v82;
                                        for (;;) {
                                            v85 = v80 + v83;
                                            v86 = *(uint128_t *)v85;
                                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                            if (v87 != 0) break;
                                            v84 = ((uint32_t)v84 + 1) & v81;
                                            v83 = v84 * 80;
                                        }
                                        v88 = ctz32(v87);
                                        *(uint8_t *)(v85 + v88) = (uint8_t)v79 & 0x7f;
                                        *(uint32_u *)(v85 + (v88 << 2) + 16) = *(uint32_u *)v78;
                                        *(uint8_t *)v77 = 128;
                                    continue_b34:
                                        v76 = v76 + 1;
                                    } while (v76 != 16);
                                    v75 = v75 + 80;
                                } while ((uint64_t)v75 != (uint64_t)v73 * 80 + (uint64_t)v74);
                            }
                            v60 = (void *)local_c8;
                            *(uint32_u *)(v56 + 36) = *(uint32_u *)v60;
                        }
                        v89 = (void *)local_e8;
                        *(uint32_u *)v60 = 0;
                        v90 = v56 + 48;
                        *(uint128_u *)v90 = 0;
                        v91 = *(uint32_u *)v48;
                        v92 = *(uint32_u *)v89;
                        if ((((v91 & 0xfffffff) == 0) & (v92 != 0)) != 1) {
                            *(uint32_u *)v90 = v91;
                            *(uint32_u *)(v56 + 52) = v92;
                            v44->f0x24_32 = 0;
                            *(uint64_u *)(v56 + 56) = v44->f0x28_64;
                            v44->f0x28_64 = 0;
                            v93 = v48;
                        } else {
                            if (v92 < 14) {
                                v94 = 1;
                            } else {
                                v95 = mulhi_u64((uint64_t)v92 * 100 + 86, 0x2f149902f149903) - 1;
                                v96 = (v95 >> 1) | v95;
                                v97 = (v96 >> 2) | v96;
                                v98 = (v97 >> 4) | v97;
                                v99 = (v98 >> 8) | v98;
                                v100 = (v99 >> 16) | v99;
                                v94 = (((v100 >> 32) | v100) + 1) >> 4;
                            }
                            v101 = (uint64_t)v94 * 272;
                            v102 = sub_144d9c140(16, v101);
                            v103 = v56 + 56;
                            *(uint64_u *)v103 = v102;
                            if (v102 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v90 = v94;
                            v104 = 0;
                            do {
                                *(uint64_u *)(v102 + v104) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v102 + v104) + 8) = 0x8080808080808080;
                                v104 = v104 + 272;
                            } while (v101 != v104);
                            v105 = *(uint32_u *)(local_f8 + 32);
                            if (v105 != 0) {
                                v106 = *(ptr_u *)(local_f8 + 40);
                                v107 = v106;
                                do {
                                    v108 = 0;
                                    do {
                                        v109 = v107 + v108;
                                        if (sub_overflow_s8(0, *(uint8_t *)v109)) goto continue_b52;
                                        v110 = (uint64_t)v107 + 16 + (v108 << 4);
                                        *(uint64_u *)local_b8 = *(uint64_u *)v110;
                                        *(uint32_u *)&local_b8[8] = *(uint32_u *)(v110 + 8);
                                        *(uint32_u *)&local_b8[12] = 0;
                                        sub_140e1e360(local_b8, 16, &local_78);
                                        v111 = local_78;
                                        v112 = *(ptr_u *)v103;
                                        v113 = *(uint32_u *)v90 - 1;
                                        v114 = (v111 >> 7) & v113;
                                        for (;;) {
                                            v115 = v112 + v114 * 272;
                                            v116 = *(uint128_t *)v115;
                                            v117 = movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0));
                                            if (v117 != 0) break;
                                            v114 = ((uint32_t)v114 + 1) & v113;
                                        }
                                        v118 = ctz32(v117);
                                        *(uint8_t *)(v115 + v118) = (uint8_t)v111 & 0x7f;
                                        *(uint128_u *)(v115 + (v118 << 4) + 16) = *(uint128_u *)v110;
                                        *(uint8_t *)v109 = 128;
                                    continue_b52:
                                        v108 = v108 + 1;
                                    } while (v108 != 16);
                                    v107 = v107 + 272;
                                } while ((uint64_t)v107 != (uint64_t)v105 * 272 + (uint64_t)v106);
                            }
                            v48 = (void *)local_e8;
                            v41 = *(ptr_u *)&local_b8[48];
                            v44 = (struct s_142b34ac0_32 *)local_f8;
                            v93 = (void *)local_d0;
                            *(uint32_u *)(v56 + 52) = *(uint32_u *)v48;
                        }
                        *(uint32_u *)v48 = 0;
                        v119 = v56 + 64;
                        *(uint128_u *)v119 = 0;
                        v120 = v44->f0x34_32;
                        v121 = v44->f0x30_32;
                        if (((v121 != 0) | (v120 == 0)) != 1) {
                            v122 = (void *)sub_144d9c140(4, (uint64_t)v120 << 4);
                            v123 = v56 + 72;
                            *(ptr_u *)v123 = v122;
                            if (v122 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v119 = v120;
                            memcpy(v122, v44->f0x38_64, (uint64_t)v44->f0x34_32 << 4);
                            v124 = *(uint64_u *)v123;
                            *(uint64_u *)v119 = v44->f0x30_64;
                            v44->f0x30_64 = 0;
                            if (v124 != 0) {
                                sub_144d9c130(v124);
                            }
                        } else {
                            *(uint32_u *)v119 = v121;
                            *(uint32_u *)(v56 + 68) = v120;
                            v44->f0x34_32 = 0;
                        }
                        v125 = v56 + 72;
                        *(uint64_u *)v125 = 0;
                        *(uint64_u *)v125 = v44->f0x38_64;
                        v44->f0x38_64 = 0;
                        v44->f0x30_32 = 0;
                        v126 = v56 + 80;
                        *(uint128_u *)v126 = 0;
                        v127 = v44->f0x44_32;
                        v128 = v44->f0x40_32;
                        if (((v128 != 0) | (v127 == 0)) != 1) {
                            v129 = (void *)sub_144d9c140(4, (uint64_t)v127 << 4);
                            v130 = v56 + 88;
                            *(ptr_u *)v130 = v129;
                            if (v129 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v126 = v127;
                            memcpy(v129, v44->f0x48_64, (uint64_t)v44->f0x44_32 << 4);
                            v131 = *(uint64_u *)v130;
                            *(uint64_u *)v126 = v44->f0x40_64;
                            v44->f0x40_64 = 0;
                            if (v131 != 0) {
                                sub_144d9c130(v131);
                            }
                        } else {
                            *(uint32_u *)v126 = v128;
                            *(uint32_u *)(v56 + 84) = v127;
                            v44->f0x44_32 = 0;
                        }
                        v132 = v56 + 88;
                        *(uint64_u *)v132 = 0;
                        v42 = *(uint64_u *)&local_b8[56];
                        v133 = (void *)local_c0;
                        *(uint64_u *)v132 = v44->f0x48_64;
                        *(uint8_t *)(v41 + v42) = 128;
                        v44->f0x34_32 = 0;
                        *(uint128_u *)(v133 + 48) = 0;
                        v134 = v44->f0x38_64;
                        if (v134 != 0) {
                            sub_144d9c130(v134);
                        }
                        v44->f0x30_32 = 0;
                        v44->f0x38_64 = 0;
                        v47 = local_d4;
                        v135 = (void *)v44->f0x28_64;
                        v136 = v44->f0x20_32;
                        if (v136 != 0) {
                            v137 = 0;
                            do {
                                v138 = v135 + v137;
                                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                    *(uint8_t *)v138 = 128;
                                }
                                v139 = v138 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                    *(uint8_t *)v139 = 128;
                                }
                                v140 = v138 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                    *(uint8_t *)v140 = 128;
                                }
                                v141 = v138 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                    *(uint8_t *)v141 = 128;
                                }
                                v142 = v138 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                    *(uint8_t *)v142 = 128;
                                }
                                v143 = v138 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                    *(uint8_t *)v143 = 128;
                                }
                                v144 = v138 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                    *(uint8_t *)v144 = 128;
                                }
                                v145 = v138 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                    *(uint8_t *)v145 = 128;
                                }
                                v146 = v138 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                    *(uint8_t *)v146 = 128;
                                }
                                v147 = v138 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                    *(uint8_t *)v147 = 128;
                                }
                                v148 = v138 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                    *(uint8_t *)v148 = 128;
                                }
                                v149 = v138 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                    *(uint8_t *)v149 = 128;
                                }
                                v150 = v138 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                    *(uint8_t *)v150 = 128;
                                }
                                v151 = v138 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                    *(uint8_t *)v151 = 128;
                                }
                                v152 = v138 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                    *(uint8_t *)v152 = 128;
                                }
                                v153 = v138 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                    *(uint8_t *)v153 = 128;
                                }
                                v137 = v137 + 272;
                            } while ((uint64_t)v136 * 272 != v137);
                            v135 = (void *)v44->f0x28_64;
                        }
                        *(uint32_u *)local_e8 = 0;
                        if (v135 != NULL) {
                            sub_144d9c130(v135);
                        }
                        v44->f0x20_32 = 0;
                        v44->f0x28_64 = 0;
                        v154 = (void *)v44->f0x18_64;
                        v155 = v44->f0x10_32;
                        if (v155 != 0) {
                            v156 = 0;
                            do {
                                v157 = v154 + v156;
                                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                    *(uint8_t *)v157 = 128;
                                }
                                v158 = v157 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                    *(uint8_t *)v158 = 128;
                                }
                                v159 = v157 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                    *(uint8_t *)v159 = 128;
                                }
                                v160 = v157 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                    *(uint8_t *)v160 = 128;
                                }
                                v161 = v157 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                    *(uint8_t *)v161 = 128;
                                }
                                v162 = v157 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                    *(uint8_t *)v162 = 128;
                                }
                                v163 = v157 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                    *(uint8_t *)v163 = 128;
                                }
                                v164 = v157 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = v157 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = v157 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = v157 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v168 = v157 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                    *(uint8_t *)v168 = 128;
                                }
                                v169 = v157 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                    *(uint8_t *)v169 = 128;
                                }
                                v170 = v157 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                    *(uint8_t *)v170 = 128;
                                }
                                v171 = v157 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                    *(uint8_t *)v171 = 128;
                                }
                                v172 = v157 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v156 = v156 + 80;
                            } while (((uint64_t)v155 << 4) + ((uint64_t)v155 << 6) != v156);
                            v154 = (void *)v44->f0x18_64;
                        }
                        *(uint32_u *)local_c8 = 0;
                        if (v154 != NULL) {
                            sub_144d9c130(v154);
                        }
                        v44->f0x10_32 = 0;
                        v44->f0x18_64 = 0;
                        v49 = *(uint32_u *)&g_1492dff90;
                        v53 = local_d8;
                        v48 = v93;
                    continue_b145:
                        v47 = (v47 + 1) & (uint32_t)(v49 - 1);
                    } while (v53 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 1296;
            } while ((uint64_t)v41 != *(uint64_u *)&local_b8[32]);
        }
        v173 = local_100;
        if (v173 != 0) {
            sub_144d9c130(v173);
        }
    }
    return;
}

void sub_142b35620(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a1) goto continue_142b3568e;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_142b32ea0(v2 + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24, a2); return;
            continue_142b3568e:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142b356e0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a1) goto continue_142b3574c;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_142b32e30(v2 + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24, a2, a3); return;
            continue_142b3574c:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

int8_t sub_142b357a0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v15;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v13;
    uint8_t v14;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return 0 & (uint8_t)a1;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != (uint32_t)a1) goto continue_142b35814;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0 & (uint8_t)a1;
                }
                v12 = (v10 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 1296);
                v13 = sub_142b32f00(*(uint32_u *)(v12 + 48), *(uint64_u *)(v12 + 56), a2, a3);
                v14 = 1;
                a1 = (uint32_t)v13;
                return v14 & (uint8_t)a1;
            continue_142b35814:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0 & (uint8_t)a1;
}

void sub_142b35870(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a1) goto continue_142b358db;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_142b331a0(v2 + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24); return;
            continue_142b358db:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142b35930(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v17, v21, v24, v25, v28, v29, v30, v31, v33, v36, v37,
        v38, v39, v41, v42, v43;
    void *v2, *v8, *v22, *v26, *v32, *v34, *v40;
    uint128_t v4, v5, v9, v23, v27, v35;
    uint64_t v14, v16, v18, v19, v20;
    bool v15;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a1) goto continue_142b359a9;
                v13 = (v7 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = v13 == -1;
                v16 = (v15 ? 0 : v14 + 16) + 8;
                if (v15) {
                    return;
                }
                local_58 = *(uint128_u *)a2;
                sub_145335670(&local_58, &local_78);
                v17 = *(uint32_u *)v16;
                if (v17 == 0) {
                    return;
                }
                v18 = local_78;
                v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = *(ptr_u *)(v14 + 32);
                v23 = (uint8_t)v21 & 0x7f;
                v24 = v21 >> 7;
                for (;;) {
                    v25 = v24 & (v17 - 1);
                    v26 = v22 + (uint64_t)v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(v26 + 16 + (uint64_t)v30 * 24) != v18) goto continue_142b35ac0;
                            if ((v30 | (v25 << 4)) == -1) {
                                return;
                            }
                            v31 = *(uint32_u *)&g_1492dff90;
                            if (v31 == 0) {
                                return;
                            }
                            v32 = *(ptr_u *)&g_1492dff98;
                            for (;;) {
                                v33 = v3 & (v31 - 1);
                                v34 = v32 + (uint64_t)v33 * 1296;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v5));
                                if (v36 != 0) {
                                    v37 = (uint16_t)v36;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(v34 + 16 + v38 * 80) != a1) goto continue_142b35b42;
                                        v39 = (v33 << 4) | v38;
                                        if (v39 == -1) {
                                            return;
                                        }
                                        v40 = v32 + (uint64_t)(v39 >> 4) * 1296 + (v38 & 0xf) * 80 + 24;
                                        sub_142b331a0(v40);
                                        local_68 = *(uint128_u *)a2;
                                        sub_145335670(&local_68, &local_70);
                                        sub_142b35be0(v13 != -1 ? v16 : 0, v40, local_70); return;
                                    continue_142b35b42:
                                        v41 = (v37 - 1) & v37;
                                        v37 = v41;
                                    } while (v37 != 0);
                                }
                                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                                    return;
                                }
                                v3 = v33 + 1;
                            }
                        continue_142b35ac0:
                            v42 = (v29 - 1) & v29;
                            v29 = v42;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return;
                    }
                    v24 = v25 + 1;
                }
            continue_142b359a9:
                v43 = (v11 - 1) & v11;
                v11 = v43;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142b35be0(struct s_142b35be0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v10, *v14, *v22, *v26, *v30, *v36, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57;
    uint64_t v2, v4, v7, v8, v25, v37, v41;
    uint32_t v3, v5, v6, v9, v12, v13, v16, v17, v18, v19, v24, v28, v29, v32, v33, v34, v35, v38, v40;
    uint128_t v11, v15, v27, v31;
    struct s_142b35be0_32 *v20;
    struct s_142b35be0_33 *v21;
    struct s_142b35be0_34 *v23;
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[17];

    *(uint128_t *)local_78 = 0;
    v1 = (void *)sub_144d9c140(8, 8);
    *(uint64_u *)v1 = a3;
    *(ptr_u *)&local_78[16] = a1;
    v2 = 1;
    v3 = 1;
    do {
        if (*(uint32_u *)&local_78[4] >= a1->f0x4_32) break;
        v2 = (uint32_t)v2 - 1;
        v4 = *(uint64_u *)(v1 + (v2 << 3));
        local_60 = v4;
        sub_141faa1d0(local_78, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            v5 = *(uint32_u *)&local_58[12];
            *(uint64_u *)((uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v5 & 0xf) << 3) + 16) = v4;
        }
        v6 = a1->f0x0_32;
        if (v6 == 0) goto L_b36;
        v7 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (void *)a1->f0x8_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v6 - 1);
            v14 = v10 + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v14 + 16 + (uint64_t)v18 * 24) != v4) goto continue_142b35d10;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto L_b36;
                    v20 = *(ptr_u *)(v10 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 32);
                    if (v20->f0x14_32 == 0) goto L_b36;
                    v21 = (struct s_142b35be0_33 *)v20->f0x18_64;
                    if (v21->f0xc_32 != 0) {
                        v22 = (void *)v21->f0x10_64;
                        do {
                            sub_142b32ea0(a2, *(uint32_u *)v22);
                            v22 = v22 + 4;
                        } while ((uint64_t)v22 != ((uint64_t)v21->f0xc_32 << 2) + v21->f0x10_64);
                    }
                    if (v21->f0x1c_32 == 0) goto L_b36;
                    v23 = (struct s_142b35be0_34 *)v21->f0x20_64;
                    for (;;) {
                        sub_142b32e30(a2, v23->f0x0_64, v23->f0x8_32);
                        v24 = *(uint32_u *)local_78;
                        if (v24 != 0) {
                            v25 = v23->f0x0_64;
                            v26 = *(ptr_u *)&local_78[8];
                            v27 = (uint8_t)v25 & 0x7f;
                            v28 = (uint32_t)v25 >> 7;
                            for (;;) {
                                v29 = v28 & (v24 - 1);
                                v30 = v26 + (uint64_t)v29 * 144;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v32 != 0) {
                                    v33 = (uint16_t)v32;
                                    do {
                                        v34 = ctz32(v33);
                                        if (*(uint64_u *)(v30 + ((uint64_t)v34 << 3) + 16) == v25) {
                                            if ((v34 | (v29 << 4)) != -1) goto continue_b35;
                                            goto break_b28;
                                        }
                                        v35 = (v33 - 1) & v33;
                                        v33 = v35;
                                    } while (v33 != 0);
                                }
                                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                                v28 = v29 + 1;
                            }
                        }
                    break_b28:
                        if ((uint32_t)v2 != v3) {
                            v36 = v1;
                            v37 = v3;
                        } else {
                            v37 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                            v36 = (void *)sub_144d9c140(8, v37 << 3);
                            if (v3 != 0) {
                                memcpy(v36, v1, (uint64_t)v3 << 3);
                            }
                            if (v1 != NULL) {
                                sub_144d9c130(v1);
                            }
                        }
                        *(uint64_u *)(v36 + ((uint64_t)(uint32_t)v2 << 3)) = v23->f0x0_64;
                        v2 = (uint32_t)v2 + 1;
                        v3 = v37;
                        v1 = v36;
                    continue_b35:
                        v23 = (void *)v23 + 16;
                        if ((uint64_t)v23 == ((uint64_t)v21->f0x1c_32 << 4) + v21->f0x20_64) goto L_b36;
                    }
                continue_142b35d10:
                    v38 = (v17 - 1) & v17;
                    v17 = v38;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b36:
        a1 = *(ptr_u *)&local_78[16];
    } while ((uint32_t)v2 != 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v39 = *(ptr_u *)&local_78[8];
    v40 = *(uint32_u *)local_78;
    if (v40 == 0) {
        if (v39 == NULL) {
            return;
        }
        sub_144d9c130(v39); return;
    }
    v41 = 0;
    do {
        v42 = v39 + v41;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v42 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v42 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v42 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v42 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v42 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v42 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v42 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v42 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v42 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v42 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v42 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v42 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v42 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v42 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v42 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v41 = v41 + 144;
    } while (((uint64_t)v40 << 4) + ((uint64_t)v40 << 7) != v41);
    if (v39 == NULL) {
        return;
    }
    sub_144d9c130(v39); return;
}

void sub_142b36000(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    sub_142b35870(a1);
    local_48 = *(uint128_u *)a2;
    sub_145335670(&local_48, &local_50);
    sub_142b356e0(a1, local_50, a3);
    local_38 = *(uint128_u *)a2;
    sub_142b35930(a1, &local_38);
    return;
}

int32_t sub_142b36060(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a1) goto continue_142b360ce;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return sub_142b33090(v2 + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24, a2);
            continue_142b360ce:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int32_t sub_142b36120(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_142b3618d;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return *(uint32_u *)(v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 28);
            continue_142b3618d:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v13 = 0;
            break;
        }
        v4 = v5 + 1;
    }
    return v13;
}

void sub_142b361e0(uint64_t a1)
{
    uint64_t v1, v8, v12, v16, v22, v24, v25, v26, v30, v32, v33, v34, v35, v37, v43, v50, v52, v55, v74,
        v91, v92, v95, v114, v131, v132, v135;
    struct s_142b361e0_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v14, v19, v20, v27, v28, v36, v39, v40, v46, v47, v54, v73, v94, v113,
        v133;
    void *v4, *v11, *v13, *v15, *v17, *v21, *v23, *v29, *v31, *v38, *v41, *v42, *v44, *v45, *v48, *v49,
        *v51, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71, *v72, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v90, *v93, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106,
        *v107, *v108, *v109, *v110, *v111, *v112, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130;
    struct s_142b361e0_33 *v9;
    uint8_t v18;
    struct s_142b361e0_34 *v134;
    uint8_t local_148[9];
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint8_t local_f8;
    uint8_t local_f0[16];
    uint8_t local_e0[72];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[17];

    *(uint64_u *)&local_e0[48] = a1;
    sub_141dfa1b0();
    v1 = *(uint64_u *)&g_1492dff98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&local_e0[48];
    *(uint64_u *)&g_1492dff98 = 0;
    *(uint32_u *)&g_1492dff90 = 0;
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf) * 48;
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 784) {
        return;
    }
    v9 = v4 + (v8 + 16);
    do {
        *(uint128_t *)local_88 = 0;
        v10 = v9->f0x14_32;
        if (v10 == 0) {
            *(uint64_u *)&local_e0[64] = 0;
        } else {
            v11 = (void *)v9->f0x18_64;
            v12 = (uint64_t)v10 << 2;
            v13 = (void *)sub_144d9c140(4, v12);
            *(ptr_u *)&local_88[8] = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_88 = v10;
            *(ptr_u *)&local_e0[64] = v13;
            memcpy(v13, v11, v12);
            *(uint32_u *)&local_88[4] = v10;
        }
        *(uint128_t *)local_98 = 0;
        v14 = v9->f0x24_32;
        if (v14 == 0) {
            *(uint64_u *)&local_e0[56] = 0;
        } else {
            v15 = (void *)v9->f0x28_64;
            v16 = (uint64_t)v14 << 4;
            v17 = (void *)sub_144d9c140(8, v16);
            *(ptr_u *)&local_98[8] = v17;
            if (v17 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v14;
            *(ptr_u *)&local_e0[56] = v17;
            memcpy(v17, v15, v16);
            *(uint32_u *)&local_98[4] = v14;
        }
        sub_142b327b0(&local_f8, local_88, local_98);
        v18 = local_f8;
        *(uint32_u *)local_148 = v9->f0x0_32;
        *(uint8_t *)&local_148[8] = v18;
        sub_1414e6bc0(local_138, local_f0);
        sub_142b34890(local_128, local_e0);
        v19 = *(uint32_u *)&local_e0[20];
        v20 = *(uint32_u *)&local_e0[16];
        *(uint128_u *)&local_128[16] = 0;
        if (((v20 != 0) | (v19 == 0)) != 1) {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v19 << 4);
            *(ptr_u *)&local_128[24] = v21;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = *(uint32_u *)&local_e0[20];
            v23 = *(ptr_u *)&local_e0[24];
            *(uint32_u *)&local_128[16] = v19;
            memcpy(v21, v23, v22 << 4);
            v24 = *(uint64_u *)&local_e0[16];
            v25 = *(uint64_u *)&local_128[24];
            *(uint64_u *)&local_e0[16] = 0;
            *(uint64_u *)&local_128[16] = v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        } else {
            *(uint32_u *)&local_128[16] = v20;
            *(uint32_u *)&local_128[20] = v19;
            *(uint32_u *)&local_e0[20] = 0;
        }
        v26 = *(uint64_u *)&local_e0[24];
        *(uint64_u *)&local_e0[24] = 0;
        *(uint32_u *)&local_e0[16] = 0;
        v27 = *(uint32_u *)&local_e0[36];
        *(uint64_u *)&local_128[24] = v26;
        v28 = *(uint32_u *)&local_e0[32];
        *(uint128_u *)&local_128[32] = 0;
        if (((v28 != 0) | (v27 == 0)) != 1) {
            v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 4);
            *(ptr_u *)&local_128[40] = v29;
            if (v29 == NULL) {
                __trap("bp");
            }
            v30 = *(uint32_u *)&local_e0[36];
            v31 = *(ptr_u *)&local_e0[40];
            *(uint32_u *)&local_128[32] = v27;
            memcpy(v29, v31, v30 << 4);
            v32 = *(uint64_u *)&local_e0[32];
            v33 = *(uint64_u *)&local_128[40];
            *(uint64_u *)&local_e0[32] = 0;
            *(uint64_u *)&local_128[32] = v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        } else {
            *(uint32_u *)&local_128[32] = v28;
            *(uint32_u *)&local_128[36] = v27;
            *(uint32_u *)&local_e0[36] = 0;
        }
        v34 = *(uint64_u *)&local_e0[40];
        *(uint64_u *)&local_e0[40] = 0;
        *(uint32_u *)&local_e0[32] = 0;
        *(uint64_u *)&local_128[40] = v34;
        sub_142b34ac0(local_70, local_148);
        if (*(uint8_t *)&local_70[16] != 1) {
            v35 = *(uint64_u *)&local_128[40];
            *(uint32_u *)&local_128[36] = 0;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        } else {
            v36 = *(uint32_u *)&local_70[12];
            v37 = (v36 & 0xf) * 80 + ((uint64_t)(v36 >> 4) * 1296 + *(uint64_u *)local_70);
            *(uint32_u *)(v37 + 16) = *(uint32_u *)local_148;
            *(uint8_t *)(v37 + 24) = *(uint8_t *)&local_148[8];
            sub_1414e6bc0(v37 + 32, local_138);
            sub_142b34890(v37 + 48, local_128);
            v38 = (void *)(v37 + 64);
            *(uint128_u *)v38 = 0;
            v39 = *(uint32_u *)&local_128[20];
            v40 = *(uint32_u *)&local_128[16];
            if (((v40 != 0) | (v39 == 0)) != 1) {
                v41 = (void *)sub_144d9c140(4, (uint64_t)v39 << 4);
                v42 = (void *)(v37 + 72);
                *(ptr_u *)v42 = v41;
                if (v41 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v38 = v39;
                memcpy(v41, *(uint64_u *)&local_128[24], (uint64_t)*(uint32_u *)&local_128[20] << 4);
                v43 = *(uint64_u *)v42;
                *(uint64_u *)v38 = *(uint64_u *)&local_128[16];
                *(uint64_u *)&local_128[16] = 0;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            } else {
                *(uint32_u *)v38 = v40;
                *(uint32_u *)(v37 + 68) = v39;
                *(uint32_u *)&local_128[20] = 0;
            }
            v44 = (void *)(v37 + 72);
            *(uint64_u *)v44 = 0;
            *(uint64_u *)v44 = *(uint64_u *)&local_128[24];
            *(uint64_u *)&local_128[24] = 0;
            *(uint32_u *)&local_128[16] = 0;
            v45 = (void *)(v37 + 80);
            *(uint128_u *)v45 = 0;
            v46 = *(uint32_u *)&local_128[36];
            v47 = *(uint32_u *)&local_128[32];
            if (((v47 != 0) | (v46 == 0)) != 1) {
                v48 = (void *)sub_144d9c140(4, (uint64_t)v46 << 4);
                v49 = (void *)(v37 + 88);
                *(ptr_u *)v49 = v48;
                if (v48 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v45 = v46;
                memcpy(v48, *(uint64_u *)&local_128[40], (uint64_t)*(uint32_u *)&local_128[36] << 4);
                v50 = *(uint64_u *)v49;
                *(uint64_u *)v45 = *(uint64_u *)&local_128[32];
                *(uint64_u *)&local_128[32] = 0;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
            } else {
                *(uint32_u *)v45 = v47;
                *(uint32_u *)(v37 + 84) = v46;
            }
            v51 = (void *)(v37 + 88);
            *(uint64_u *)v51 = 0;
            *(uint64_u *)v51 = *(uint64_u *)&local_128[40];
            *(uint32_u *)&local_128[36] = 0;
        }
        *(uint32_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0;
        *(uint32_u *)&local_128[20] = 0;
        v52 = *(uint64_u *)&local_128[24];
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint32_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = 0;
        v53 = *(ptr_u *)&local_128[8];
        v54 = *(uint32_u *)local_128;
        if (v54 != 0) {
            v55 = 0;
            do {
                v56 = v53 + v55;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v56 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v56 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v56 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v56 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v56 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v56 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v56 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v56 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v56 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v56 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v56 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v56 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v56 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v56 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v56 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v55 = v55 + 272;
            } while ((uint64_t)v54 * 272 != v55);
            v53 = *(ptr_u *)&local_128[8];
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v53 != NULL) {
            sub_144d9c130(v53);
        }
        *(uint32_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        v72 = *(ptr_u *)&local_138[8];
        v73 = *(uint32_u *)local_138;
        if (v73 != 0) {
            v74 = 0;
            do {
                v75 = v72 + v74;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v75 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v75 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v75 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v75 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v75 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v75 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v75 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v75 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v75 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v75 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v75 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v75 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v75 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v75 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v75 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v74 = v74 + 80;
            } while (((uint64_t)v73 << 4) + ((uint64_t)v73 << 6) != v74);
            v72 = *(ptr_u *)&local_138[8];
        }
        *(uint32_u *)&local_138[4] = 0;
        if (v72 != NULL) {
            sub_144d9c130(v72);
        }
        *(uint32_u *)&local_e0[36] = 0;
        *(uint32_u *)local_138 = 0;
        *(uint64_u *)&local_138[8] = 0;
        v91 = *(uint64_u *)&local_e0[40];
        if (v91 != 0) {
            sub_144d9c130(v91);
        }
        *(uint32_u *)&local_e0[32] = 0;
        *(uint64_u *)&local_e0[40] = 0;
        *(uint32_u *)&local_e0[20] = 0;
        v92 = *(uint64_u *)&local_e0[24];
        if (v92 != 0) {
            sub_144d9c130(v92);
        }
        *(uint32_u *)&local_e0[16] = 0;
        *(uint64_u *)&local_e0[24] = 0;
        v93 = *(ptr_u *)&local_e0[8];
        v94 = *(uint32_u *)local_e0;
        if (v94 != 0) {
            v95 = 0;
            do {
                v96 = v93 + v95;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v96 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v96 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = v96 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v96 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = v96 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = v96 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = v96 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = v96 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = v96 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = v96 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = v96 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = v96 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = v96 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = v96 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = v96 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v95 = v95 + 272;
            } while ((uint64_t)v94 * 272 != v95);
            v93 = *(ptr_u *)&local_e0[8];
        }
        *(uint32_u *)&local_e0[4] = 0;
        if (v93 != NULL) {
            sub_144d9c130(v93);
        }
        *(uint32_u *)local_e0 = 0;
        *(uint64_u *)&local_e0[8] = 0;
        v112 = *(ptr_u *)&local_f0[8];
        v113 = *(uint32_u *)local_f0;
        if (v113 != 0) {
            v114 = 0;
            do {
                v115 = v112 + v114;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = v115 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = v115 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = v115 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = v115 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = v115 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = v115 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = v115 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = v115 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = v115 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = v115 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = v115 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = v115 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = v115 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = v115 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = v115 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v114 = v114 + 80;
            } while (((uint64_t)v113 << 4) + ((uint64_t)v113 << 6) != v114);
            v112 = *(ptr_u *)&local_f0[8];
        }
        *(uint32_u *)&local_f0[4] = 0;
        if (v112 != NULL) {
            sub_144d9c130(v112);
        }
        v131 = *(uint64_u *)&local_e0[56];
        if (v131 != 0) {
            sub_144d9c130(v131);
        }
        v132 = *(uint64_u *)&local_e0[64];
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
        if (v6 == v5) {
            v133 = v5;
            goto continue_b213;
        }
        v133 = v6 + 1;
        for (;;) {
            if (v133 >= v5) {
                if (v133 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v133 >> 4) * 784 + (v133 & 0xf)))) goto continue_b213;
            v133 = v133 + 1;
        }
        v133 = v5;
    continue_b213:
        v134 = *(ptr_u *)&local_e0[48];
        v135 = (v133 & 0xf) * 48 + ((uint64_t)(v133 >> 4) * 784 + (uint64_t)v4);
        v9 = (struct s_142b361e0_33 *)(v135 + 16);
        v6 = v133;
    } while (v135 != (uint64_t)(v134->f0x0_32 & 0xfffffff) * 784 + v134->f0x8_64);
    return;
}
