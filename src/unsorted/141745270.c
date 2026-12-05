#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141745270.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401611e0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406fdb00.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140f602d0.h"
#include "unsorted/141745bf0.h"
#include "unsorted/14178bbf0.h"
#include "unsorted/141de8cf0.h"
#include "unsorted/1420810f0.h"
#include "unsorted/143bf40e0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/14519f120.h"

int8_t sub_141745270(struct s_141745270_0 *a1)
{
    uint64_t v1, v15, v16, v21, v27, v37, v43, v53;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v28, v35, v44, v46, v47, v48, v49, v54, v56, v57;
    void *v4, *v8, *v18, *v39, *v50, *v51;
    uint128_t v5, v9, v42;
    struct s_141745270_32 *v14;
    uint16_t v17, v29;
    struct s_141745270_33 *v19, *v24, *v26, *v31, *v34, *v36;
    struct s_141745270_34 *v20, *v22, *v32;
    struct class_146600350 *v23, *v33;
    struct s_141745270_35 *v25;
    struct s_141745270_37 *v30;
    struct s_1417459f0_0 *v38;
    v256_t v40;
    struct s_141745270_38 *v41;
    struct s_141745270_41 *v45;
    struct s_141745270_40 *v52;
    struct s_141745270_39 *v55;
    uint8_t local_4a9;
    uint64_t local_4a8;
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[48];
    uint8_t local_418[32];
    uint8_t local_3f8[48];
    uint8_t local_3c8[16];
    uint8_t local_3b8[337];
    uint8_t local_188[64];
    uint8_t local_148[258];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0 || (int8_t)a1->f0x2c1_8 > -1) {
        sub_1417458e0(a1);
        return 0;
    }
    v2 = a1->f0x280_32;
    if (v2 == 0) {
        sub_1417458e0(a1);
        return 0;
    }
    v3 = *(uint32_u *)&g_1492ab2e0;
    if (v3 == 0) {
        sub_1417458e0(a1);
        return 0;
    }
    v4 = *(ptr_u *)&g_1492ab2e8;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v2) goto continue_141745310;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_1417458e0(a1);
                    return 0;
                }
                v14 = *(ptr_u *)(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    sub_1417458e0(a1);
                    return 0;
                }
                v15 = sub_141745900(v14->f0x38_32);
                v16 = *(uint64_u *)&g_14ab56e38;
                local_450 = v15;
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v16);
                sub_144ed0120(local_148, 1, v1);
                v17 = v14->f0x48_16;
                if (v17 == 0) {
                    sub_14015e250(a1);
                    sub_1417458e0(a1);
                    return 0;
                }
                local_460 = v1;
                v18 = (void *)v14->f0x40_64;
                local_470 = (uint64_t)v14;
                local_4a8 = (uint64_t)a1;
                *(uint64_u *)local_4a0 = 0;
                local_488 = 0;
                local_480 = 0;
                local_490 = 0;
                local_458 = (uint64_t)v18 + ((uint64_t)v17 << 3);
                v19 = NULL;
                v20 = NULL;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)v18;
                    if (v22 == NULL) goto continue_b24;
                    v23 = (struct class_146600350 *)v22->f0x40_64;
                    if (v23 != NULL) {
                        if ((uint8_t)sub_14519fae0(v23, local_148) == 0) goto continue_b24;
                    }
                    v24 = (struct s_141745270_33 *)sub_141745900(v22->f0x3c_32);
                    v25 = (struct s_141745270_35 *)v22->f0x30_64;
                    v26 = (struct s_141745270_33 *)(v24 == NULL ? local_450 : (uint64_t)v24);
                    v27 = VCALL(v25, 1)(v25, 0xdfba74c5);
                    if ((uint8_t)v27 != 0) {
                        v28 = v25->f0x8_32;
                        local_4a9 = v27;
                        if (v28 == 0) goto continue_b24;
                        if (sub_140f602d0(local_4a8, v28) == 0) goto continue_b24;
                        v29 = *(uint16_u *)(local_470 + 72);
                        local_478 = v29;
                        if (v29 == 0) goto continue_b24;
                        v30 = (struct s_141745270_37 *)local_470;
                        local_498 = 0;
                        local_468 = v30->f0x40_64;
                        local_478 = (uint32_t)local_478 << 3;
                        do {
                            v31 = (struct s_141745270_33 *)local_468;
                            v32 = *(ptr_u *)((void *)v31 + (local_498 << 3));
                            if (v32 != NULL) {
                                v33 = (struct class_146600350 *)v32->f0x40_64;
                                if (v33 != NULL) {
                                    v31 = (struct s_141745270_33 *)sub_14519fae0(v33, local_148);
                                    if ((uint8_t)(uint64_t)v31 == 0) goto continue_b45;
                                }
                                v31 = (struct s_141745270_33 *)sub_141745900(v32->f0x3c_32);
                                v34 = v31 == NULL ? v26 : v31;
                                if (v34 != NULL) {
                                    v35 = v34->f0x58_32;
                                    v31 = (struct s_141745270_33 *)(((uint64_t)v31 & 0xffffffffffffff00) | 1);
                                    *(ptr_u *)local_4a0 = v31;
                                    if (v35 != 0x7fffffff) {
                                        v31 = (struct s_141745270_33 *)(uint64_t)(uint32_t)v21;
                                        v36 = (struct s_141745270_33 *)sub_1417459f0(local_4a8, v34, (uint32_t)v21, local_498);
                                        if ((uint8_t)(uint64_t)v36 == 0) {
                                            v31 = v36;
                                        } else {
                                            local_480 = local_498;
                                            local_490 = (uint64_t)v22;
                                            local_488 = (uint64_t)v31;
                                            v20 = v32;
                                            v19 = v34;
                                        }
                                    }
                                }
                            }
                        continue_b45:
                            local_498 = local_498 + 1;
                            v37 = local_478;
                            local_478 = v37 - 8;
                            v27 = ((uint64_t)v31 & 0xffffffffffffff00) | local_4a9;
                        } while (v37 != 8);
                    }
                    if (((v26 == NULL) | (uint8_t)v27) == 0) {
                        if (v26->f0x58_32 == 0x7fffffff) {
                            *(uint64_u *)local_4a0 = (v27 & 0xffffffffffffff00) | 1;
                        } else {
                            v38 = (struct s_1417459f0_0 *)local_4a8;
                            *(uint64_u *)local_4a0 = (v27 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_1417459f0(v38, v26, (uint32_t)v21, 0) != 0) {
                                local_490 = 0;
                                local_480 = 0;
                                local_488 = (uint32_t)v21;
                                v19 = v26;
                                v20 = v22;
                                goto continue_b24;
                            }
                        }
                    }
                continue_b24:
                    v18 = v18 + 8;
                    v21 = (v21 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v21 + 1);
                } while ((uint64_t)v18 != local_458);
                if (v19 != NULL && v20 != NULL) {
                    sub_1406fdb00(local_448);
                    if (local_490 != 0) {
                        v39 = (void *)local_490;
                        v40 = *(v256_u *)v39;
                        *(v256_u *)&local_448[16] = *(v256_u *)(v39 + 16);
                        *(v256_u *)local_448 = v40;
                    }
                    sub_1420810f0(local_3f8, local_448, v20);
                    sub_14178bbf0(local_188, local_460, local_3f8);
                    sub_140d23550(local_3c8);
                    if ((uint8_t)sub_143bf4d40(local_4a8, local_3c8, v19, local_188, (uint8_t)local_488, (uint8_t)local_480) != 0) {
                        v41 = (struct s_141745270_38 *)local_4a8;
                        v41->f0x154_8 = local_488;
                        v41->f0x155_8 = local_480;
                        sub_144dd57c0(local_418, 0, sub_143bf52d0, 0, 0);
                        *(ptr_u *)&local_418[24] = (void *)sub_140644000;
                        v42 = *(uint128_u *)local_418;
                        v43 = *(uint64_u *)&local_418[24];
                        *(uint64_u *)&local_3b8[304] = *(uint64_u *)&local_418[16];
                        *(uint64_u *)&local_3b8[312] = v43;
                        *(uint128_u *)&local_3b8[288] = v42;
                        *(uint32_u *)&local_3b8[320] = 0x1ffff;
                        *(uint64_u *)&local_3b8[328] = 0;
                        *(uint8_t *)&local_3b8[336] = 0;
                        v44 = v41->f0x158_32;
                        if (v44 != 0x1ffff) {
                            v45 = *(ptr_u *)&g_14a9b3f48;
                            v46 = v44 & 0x1ffff;
                            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                            if ((v44 ^ v47) <= 0x1ffff) {
                                v48 = v45->f0x30_32;
                                v49 = v47 & v48;
                                if (v49 == v48) {
                                    v50 = (void *)v45->f0x0_64;
                                    if (v50 != NULL) {
                                        v51 = v50 + v46 * v45->f0x8_32;
                                        if ((uint8_t)VCALL(v51, 1)(v51, 0xed54a967, v49)   != 0) {
                                            ((void (*)(FD_ANYARGS))sub_140d23b80)(v51, local_3c8,   &v52);
                                            return 1;
                                        }
                                        sub_14015e250(local_4a8);
                                    }
                                }
                            }
                        }
                        v53 = sub_141de8cf0(local_3b8, local_3c8, 0x5d040c4d);
                        if (v53 == 0) {
                            v54 = 0x1ffff;
                        } else {
                            v55 = *(ptr_u *)&g_14a9b3f48;
                            v56 = (uint32_t)((v53 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                            v54 = (*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                        }
                        v52 = (struct s_141745270_40 *)local_4a8;
                        v52->f0x158_32 = v54;
                        return 1;
                    }
                }
                a1 = (struct s_141745270_0 *)local_4a8;
                sub_14015e250(a1);
                if ((*(uint8_t *)local_4a0 & 1) != 0) {
                    return 1;
                }
                sub_1417458e0(a1);
                return 0;
            continue_141745310:
                v57 = (v11 - 1) & v11;
                v11 = v57;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_1417458e0(a1);
    return 0;
}

int8_t class_146535fb0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa2f59bd1) | (a2 == 0x93280908);
}

void sub_1417458e0(struct s_1417458e0_0 *a1)
{
    sub_14015e250(a1);
    a1->f0x2c1_8 = a1->f0x2c1_8 & 0x7f;
    return;
}

void *sub_141745900(uint32_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_141745900_32 *v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto L_1417459b7;
        v6 = v5->f0x208_32;
        if (v6 == 0) goto L_1417459b7;
        v7 = (void *)v5->f0x210_64;
        v8 = a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = v7 + (uint64_t)v9 * 1680;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 104) != a1) goto continue_141745991;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_1417459b7;
                    return v7 + (uint64_t)(v15 >> 4) * 1680 + (uint64_t)(v14 & 0xf) * 104 + 24;
                continue_141745991:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_1417459b7:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return NULL;
}

int32_t sub_1417459f0(struct s_1417459f0_0 *a1, struct s_1417459f0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1417459f0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v7;
    void *v4;
    struct s_1417459f0_33 *v5;
    uint8_t local_160[24];
    uint8_t local_148[258];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141745bf0(a1) != 0) {
        return 0;
    }
    if ((a2->f0x5c_8 & 1) == 0 && (a1->f0x2b8_8 & 2) == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a2->f0x0_64 != 0) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, v1);
        sub_144ed0120(local_148, 1, v2);
        if ((uint8_t)sub_14519fae0(a2->f0x0_64, local_148) == 0) {
            return 0;
        }
    }
    v3 = a1->f0xc4_32;
    v4 = (void *)a1->f0xc8_64;
    v5 = (struct s_1417459f0_33 *)sub_141745bb0(v3, v4, (uint8_t)a3, a4);
    if (v2 != 0 && v5 != NULL) {
        if (sub_144de6230(v5->f0x9c_32) == v2) {
            return 0;
        }
    }
    v6 = sub_143bf5770(v3, v4, a2, v1, (uint8_t)a3, a4);
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v6 != 0) {
        return v7;
    }
    if ((a2->f0x5c_8 & 0x1c) == 0 && a2->f0x10_16 != 0) {
        v8 = sub_1450ab0d0(v1->f0x9c_32);
        if (v8 != 0) {
            *(ptr_u *)local_160 = a2;
            *(ptr_u *)&local_160[8] = v1;
            *(uint8_t *)local_148 = 0;
            *(ptr_u *)&local_160[16] = local_148;
            sub_143bf5af0(v8 + 400, local_160);
            if (*(uint8_t *)local_148 != 0) {
                return v7;
            }
        }
    }
    return 0;
}

void *sub_141745bb0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_141745bb0_32 *v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2->f0x88_8 == a3 && v2->f0xa0_8 == a4) {
            v3 = (void *)v2->f0xf8_64;
            break;
        }
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}
