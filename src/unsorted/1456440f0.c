#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456440f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090830.h"
#include "unsorted/1409ef050.h"
#include "unsorted/144e586f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145640510.h"
#include "unsorted/145647140.h"

uint64_t sub_1456440f0(struct s_1456453b0_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (a2 == NULL) {
                return 0x55df922;
            }
            if (a4 == 0) {
                return 0x409ffb5b;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = a3 >> 4;
            v3 = a2;
            while (v2 != 0) {
                sub_1456453b0(v3, v3 + (a4 - (uint64_t)a2), a1);
                v3 = v3 + 16;
                v2 = v2 - 1;
            }
            v1 = 0x3f1ba1a4;
        } else {
            v1 = 0x7964ef24;
        }
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

uint64_t sub_1456441a0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v13, v15;
    uint128_t v2, v3;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14, *v16;
    uint32_t v8, v9, v10;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a2 == NULL) {
        return 0x5d3b8edc;
    }
    if (a1 != NULL) {
        v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
        v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x6f24ab44) {
            if (a3 != NULL) {
                v4 = sub_140090830(4352);
                *(uint64_u *)a3 = v4;
                if (v4 != 0) {
                    v5 = 0;
                    v6 = a1 + 4;
                    do {
                        v7 = (void *)(v4 + (v5 << 2));
                        *(uint32_u *)v7 = 0;
                        v8 = *(uint8_t *)v6;
                        *(uint32_u *)v7 = v8;
                        v9 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | v8;
                        *(uint32_u *)v7 = v9;
                        v10 = ((uint32_t)*(uint8_t *)(v6 + 2) << 16) | v9;
                        *(uint32_u *)v7 = v10;
                        v11 = v6 + 4;
                        *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v6 + 3) << 24) | v10;
                        v5 = v5 + 1;
                        v6 = v11;
                    } while (v5 < 60);
                    v12 = (void *)(v4 + 240);
                    v13 = 16;
                    do {
                        v14 = v11;
                        v15 = 256;
                        do {
                            *(uint8_t *)v12 = 0;
                            v11 = v14 + 1;
                            *(uint8_t *)v12 = *(uint8_t *)v14;
                            v12 = v12 + 1;
                            v14 = v11;
                            v15 = v15 - 1;
                        } while (v15 != 0);
                        v13 = v13 - 1;
                    } while (v13 != 0);
                    v16 = *(ptr_u *)a3;
                    v1 = sub_145643e40();
                    if ((uint32_t)v1 == 0x3f1ba1a4) {
                        if (v16 != NULL) {
                            sub_144e586f0(v16 + 4336, a2, 16);
                            v1 = 0x3f1ba1a4;
                        } else {
                            v1 = 0x425ead7a;
                        }
                    }
                } else {
                    v1 = 0x74c862a5;
                }
            } else {
                v1 = 0x2f62196c;
            }
        } else {
            v1 = 0x2c3cbb02;
        }
    } else {
        v1 = 0x4d439805;
    }
    return v1;
}

uint64_t sub_145644340(struct s_145644340_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5;
    bool v2;
    void *v3, *v6;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x425ead7a;
    }
    v2 = a3 == 0;
    if (!v2) {
        if (a2 == 0) {
            return 0x55df922;
        }
        if (a4 == NULL) {
            return 0x409ffb5b;
        }
    }
    if (((uint8_t)a3 & 0xf) != 0) {
        return 0x7964ef24;
    }
    if (!v2) {
        v3 = a4 + 1;
        v4 = ((a3 - 1) >> 4) + 1;
        do {
            v5 = a2 - (uint64_t)a4 + (uint64_t)v3;
            v6 = v3 - 1;
            *(uint8_t *)v6 = *(uint8_t *)(v5 - 1) ^ a1->f0x10f0_8;
            *(uint8_t *)v3 = *(uint8_t *)v5 ^ a1->f0x10f1_8;
            *(uint8_t *)(v3 + 1) = *(uint8_t *)(v5 + 1) ^ a1->f0x10f2_8;
            *(uint8_t *)(v3 + 2) = *(uint8_t *)(v5 + 2) ^ a1->f0x10f3_8;
            *(uint8_t *)(v3 + 3) = *(uint8_t *)(v5 + 3) ^ a1->f0x10f4_8;
            *(uint8_t *)(v3 + 4) = *(uint8_t *)(v5 + 4) ^ a1->f0x10f5_8;
            *(uint8_t *)(v3 + 5) = *(uint8_t *)(v5 + 5) ^ a1->f0x10f6_8;
            *(uint8_t *)(v3 + 6) = *(uint8_t *)(v5 + 6) ^ a1->f0x10f7_8;
            *(uint8_t *)(v3 + 7) = *(uint8_t *)(v5 + 7) ^ a1->f0x10f8_8;
            *(uint8_t *)(v3 + 8) = *(uint8_t *)(v5 + 8) ^ a1->f0x10f9_8;
            *(uint8_t *)(v3 + 9) = *(uint8_t *)(v5 + 9) ^ a1->f0x10fa_8;
            *(uint8_t *)(v3 + 10) = *(uint8_t *)(v5 + 10) ^ a1->f0x10fb_8;
            *(uint8_t *)(v3 + 11) = *(uint8_t *)(v5 + 11) ^ a1->f0x10fc_8;
            *(uint8_t *)(v3 + 12) = *(uint8_t *)(v5 + 12) ^ a1->f0x10fd_8;
            *(uint8_t *)(v3 + 13) = *(uint8_t *)(v5 + 13) ^ a1->f0x10fe_8;
            *(uint8_t *)(v3 + 14) = *(uint8_t *)(v5 + 14) ^ a1->f0x10ff_8;
            sub_145645890(v6, v6, a1);
            sub_144e586f0((void *)a1 + 4336, v6, 16);
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0x3f1ba1a4;
}

uint64_t sub_145644530(struct s_145644530_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x425ead7a;
    }
    if (a2 == NULL) {
        return 0x5d3b8edc;
    }
    if (a3 - 1 <= 15) {
        sub_144e586f0((void *)a1 + 4336, a2, 16);
        a1->f0x1100_8 = a3;
        sub_1409ef050((void *)a1 + 4353, 0, 16);
        a1->f0x1118_64 = 0;
        return 0x3f1ba1a4;
    }
    return 0x220a03ac;
}

uint64_t sub_145644600(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v13, v15;
    uint128_t v2, v3;
    struct s_145644600_32 *v4, *v16;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14;
    uint32_t v8, v9, v10;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a2 != NULL) {
        if (a3 - 1 > 15) {
            v1 = 0x220a03ac;
        } else if (a1 != NULL) {
            v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
            v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x57aa38aa) {
                if (a4 != NULL) {
                    v4 = (struct s_145644600_32 *)sub_140090830(4384);
                    *(ptr_u *)a4 = v4;
                    if (v4 != NULL) {
                        v5 = 0;
                        v6 = a1 + 4;
                        do {
                            v7 = (void *)v4 + (v5 << 2);
                            *(uint32_u *)v7 = 0;
                            v8 = *(uint8_t *)v6;
                            *(uint32_u *)v7 = v8;
                            v9 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | v8;
                            *(uint32_u *)v7 = v9;
                            v10 = ((uint32_t)*(uint8_t *)(v6 + 2) << 16) | v9;
                            *(uint32_u *)v7 = v10;
                            v11 = v6 + 4;
                            *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v6 + 3) << 24) | v10;
                            v5 = v5 + 1;
                            v6 = v11;
                        } while (v5 < 60);
                        v12 = (void *)v4 + 240;
                        v13 = 16;
                        do {
                            v14 = v11;
                            v15 = 256;
                            do {
                                *(uint8_t *)v12 = 0;
                                v11 = v14 + 1;
                                *(uint8_t *)v12 = *(uint8_t *)v14;
                                v12 = v12 + 1;
                                v14 = v11;
                                v15 = v15 - 1;
                            } while (v15 != 0);
                            v13 = v13 - 1;
                        } while (v13 != 0);
                        v16 = *(ptr_u *)a4;
                        v1 = sub_145643e40();
                        if ((uint32_t)v1 == 0x3f1ba1a4) {
                            if (v16 != NULL) {
                                sub_144e586f0((void *)v16 + 4336, a2, 16);
                                v16->f0x1100_8 = a3;
                                sub_1409ef050((void *)v16 + 4353, 0, 16);
                                v16->f0x1118_64 = 0;
                                v1 = 0x3f1ba1a4;
                            } else {
                                v1 = 0x425ead7a;
                            }
                        }
                    } else {
                        v1 = 0x74c862a5;
                    }
                } else {
                    v1 = 0x2f62196c;
                }
            } else {
                v1 = 0x2c3cbb02;
            }
        } else {
            v1 = 0x4d439805;
        }
    } else {
        v1 = 0x5d3b8edc;
    }
    return v1;
}

uint64_t sub_1456447d0(struct s_1456447d0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v6, v8, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v24, v26, v31, v32;
    bool v2;
    void *v4, *v7, *v10, *v14, *v25, *v28;
    int64_t v13;
    uint8_t v15;
    uint32_t v23;
    v256_t v27, v29, v30;
    uint8_t local_4098[72];
    uint8_t local_4048[32];
    uint8_t local_4028[32];
    uint8_t local_4008[16320];

    __chkstk();
    *(uint64_u *)&local_4098[48] = a3;
    *(ptr_u *)&local_4098[64] = a1;
    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = a3 == 0;
        if (!v2) {
            if (a2 == NULL) {
                return 0x55df922;
            }
            if (a4 == NULL) {
                return 0x409ffb5b;
            }
        }
        v3 = a1->f0x1118_64;
        if (v3 != 0) {
            if (v3 >= a3) {
                if (v2) {
                    v3 = a3;
                    goto L_b13;
                }
                v3 = a3;
            }
            v4 = a2;
            v5 = v3;
            do {
                *(uint8_t *)(a4 - (uint64_t)a2 + (uint64_t)v4) = *(uint8_t *)((void *)a1 - (uint64_t)a2 + (uint64_t)v4 + 4353) ^ *(uint8_t *)v4;
                v4 = v4 + 1;
                v5 = v5 - 1;
            } while (v5 != 0);
        L_b13:
            v6 = a1->f0x1118_64;
            a3 = a3 - v3;
            *(uint64_u *)&local_4098[48] = a3;
            if (v6 > v3) {
                v7 = (void *)a1 + 4353;
                sub_144e586f0(v7, v7 + v3, v6 - v3);
            }
            a1->f0x1118_64 = a1->f0x1118_64 - v3;
            a4 = a4 + v3;
            a2 = a2 + v3;
        }
        v8 = (a3 + 15) >> 4;
        *(uint64_u *)&local_4098[40] = v8;
        if (a3 == 0) {
            return 0x3f1ba1a4;
        }
        do {
            v9 = v8 > 1024 ? 1024 : v8;
            if (v9 != 0) {
                v10 = (void *)a1 + 4336;
                v11 = (uint64_t)local_4048;
                v12 = v9;
                do {
                    sub_144e586f0(v11, v10, 16);
                    v13 = 16 - (uint64_t)a1->f0x1100_8;
                    if (v13 > 15) goto continue_145644983;
                    v14 = (void *)a1 + 4351;
                    do {
                        v15 = *(uint8_t *)v14;
                        *(uint8_t *)v14 = v15 + 1;
                        if (v15 != 255) break;
                        v14 = v14 - 1;
                    } while ((int64_t)((uint64_t)v14 - (uint64_t)v10) >= v13);
                continue_145644983:
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
                v16 = (uint64_t)local_4048;
                v17 = v9;
                do {
                    sub_145645d70(v16, v16, a1);
                    v16 = v16 + 16;
                    v17 = v17 - 1;
                } while (v17 != 0);
                a3 = *(uint64_u *)&local_4098[48];
                v8 = *(uint64_u *)&local_4098[40];
            }
            v18 = v9 << 4;
            v19 = a3 <= v18 ? a3 : v18;
            if (v19 == 0) {
                v20 = a3;
            } else {
                if (v19 < 8) {
                    v21 = 0;
                } else {
                    v22 = (uint64_t)a4 - 1 + v19;
                    if (((uint64_t)a4 > (uint64_t)local_4098 + v19 + 79 || v22 < (uint64_t)local_4048) && ((uint64_t)a4 > (uint64_t)a2 - 1 + v19 || v22 < (uint64_t)a2)) {
                        if (v19 < 128) {
                            v21 = 0;
                        } else {
                            v23 = (uint32_t)v19 & 0x7f;
                            *(ptr_u *)&local_4098[56] = (void *)local_4008 - (uint64_t)a4;
                            v24 = *(uint64_u *)&local_4098[56];
                            a3 = *(uint64_u *)&local_4098[48];
                            v25 = a4 + 32;
                            v21 = 0;
                            do {
                                v26 = (uint64_t)v25 + ((uint64_t)local_4048 - (uint64_t)a4);
                                v27 = *(v256_u *)v26;
                                v28 = v25 + ((uint64_t)a2 - (uint64_t)a4);
                                *(v256_u *)(v25 - 32) = xor256(*(v256_u *)(v26 - 32), *(v256_u *)(v28 - 32));
                                v29 = *(v256_u *)(v25 + ((uint64_t)local_4028 - (uint64_t)a4));
                                *(v256_u *)v25 = xor256(v27, *(v256_u *)v28);
                                v30 = *(v256_u *)(v25 + v24);
                                *(v256_u *)(v25 + 32) = xor256(v29, *(v256_u *)(v28 + 32));
                                v21 = v21 + 128;
                                *(v256_u *)(v25 + 64) = xor256(v30, *(v256_u *)(v28 + 64));
                                v25 = v25 + 128;
                            } while (v21 < v19 - v23);
                            a1 = *(ptr_u *)&local_4098[64];
                            if (v23 < 8) goto L_b40;
                        }
                        do {
                            *(uint64_u *)(a4 + v21) = *(uint64_u *)(a2 + v21) ^ *(uint64_u *)(local_4098 + v21 + 80);
                            v21 = v21 + 8;
                        } while (v21 < (v19 & 0xfffffffffffffff8));
                    L_b40:
                        if (v21 >= v19) goto L_b43;
                    } else {
                        v21 = 0;
                    }
                }
                do {
                    v31 = (uint64_t)local_4048 + v21;
                    v21 = v21 + 1;
                    *(uint8_t *)(a4 - (uint64_t)local_4048 + v31) = *(uint8_t *)(a2 - (uint64_t)local_4048 + v31) ^ *(uint8_t *)v31;
                } while (v21 < v19);
            L_b43:
                v8 = *(uint64_u *)&local_4098[40];
                v20 = a3;
            }
            if (v8 == v9) {
                v32 = v18 - v20;
                a1->f0x1118_64 = v32;
                sub_144e586f0((void *)a1 + 4353, local_4048 + v20, v32);
            }
            v8 = v8 - v9;
            a3 = v20 - v19;
            *(uint64_u *)&local_4098[40] = v8;
            *(uint64_u *)&local_4098[48] = a3;
            a4 = a4 + v19;
            a2 = a2 + v19;
        } while (v20 != v19);
        v1 = 0x3f1ba1a4;
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

uint64_t sub_145644bd0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v13, v15;
    uint128_t v2, v3;
    struct s_145644bd0_32 *v4, *v16;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14;
    uint32_t v8, v9, v10;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a2 != NULL) {
        if (a3 - 1 > 15) {
            v1 = 0x220a03ac;
        } else if (a1 != NULL) {
            v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
            v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x3ff44bfb) {
                if (a4 != NULL) {
                    v4 = (struct s_145644bd0_32 *)sub_140090830(4384);
                    *(ptr_u *)a4 = v4;
                    if (v4 != NULL) {
                        v5 = 0;
                        v6 = a1 + 4;
                        do {
                            v7 = (void *)v4 + (v5 << 2);
                            *(uint32_u *)v7 = 0;
                            v8 = *(uint8_t *)v6;
                            *(uint32_u *)v7 = v8;
                            v9 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | v8;
                            *(uint32_u *)v7 = v9;
                            v10 = ((uint32_t)*(uint8_t *)(v6 + 2) << 16) | v9;
                            *(uint32_u *)v7 = v10;
                            v11 = v6 + 4;
                            *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v6 + 3) << 24) | v10;
                            v5 = v5 + 1;
                            v6 = v11;
                        } while (v5 < 60);
                        v12 = (void *)v4 + 240;
                        v13 = 16;
                        do {
                            v14 = v11;
                            v15 = 256;
                            do {
                                *(uint8_t *)v12 = 0;
                                v11 = v14 + 1;
                                *(uint8_t *)v12 = *(uint8_t *)v14;
                                v12 = v12 + 1;
                                v14 = v11;
                                v15 = v15 - 1;
                            } while (v15 != 0);
                            v13 = v13 - 1;
                        } while (v13 != 0);
                        v16 = *(ptr_u *)a4;
                        v1 = sub_145643e40();
                        if ((uint32_t)v1 == 0x3f1ba1a4) {
                            if (v16 != NULL) {
                                sub_144e586f0((void *)v16 + 4336, a2, 16);
                                v16->f0x1100_8 = a3;
                                sub_1409ef050((void *)v16 + 4353, 0, 16);
                                v16->f0x1118_64 = 0;
                                v1 = 0x3f1ba1a4;
                            } else {
                                v1 = 0x425ead7a;
                            }
                        }
                    } else {
                        v1 = 0x74c862a5;
                    }
                } else {
                    v1 = 0x2f62196c;
                }
            } else {
                v1 = 0x2c3cbb02;
            }
        } else {
            v1 = 0x4d439805;
        }
    } else {
        v1 = 0x5d3b8edc;
    }
    return v1;
}

uint64_t sub_145644da0(struct s_145644da0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v6, v8, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v24, v26, v31, v32;
    bool v2;
    void *v4, *v7, *v10, *v14, *v25, *v28;
    int64_t v13;
    uint8_t v15;
    uint32_t v23;
    v256_t v27, v29, v30;
    uint8_t local_4098[72];
    uint8_t local_4048[32];
    uint8_t local_4028[32];
    uint8_t local_4008[16320];

    __chkstk();
    *(uint64_u *)&local_4098[48] = a3;
    *(ptr_u *)&local_4098[64] = a1;
    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = a3 == 0;
        if (!v2) {
            if (a2 == NULL) {
                return 0x55df922;
            }
            if (a4 == NULL) {
                return 0x409ffb5b;
            }
        }
        v3 = a1->f0x1118_64;
        if (v3 != 0) {
            if (v3 >= a3) {
                if (v2) {
                    v3 = a3;
                    goto L_b13;
                }
                v3 = a3;
            }
            v4 = a2;
            v5 = v3;
            do {
                *(uint8_t *)(a4 - (uint64_t)a2 + (uint64_t)v4) = *(uint8_t *)((void *)a1 - (uint64_t)a2 + (uint64_t)v4 + 4353) ^ *(uint8_t *)v4;
                v4 = v4 + 1;
                v5 = v5 - 1;
            } while (v5 != 0);
        L_b13:
            v6 = a1->f0x1118_64;
            a3 = a3 - v3;
            *(uint64_u *)&local_4098[48] = a3;
            if (v6 > v3) {
                v7 = (void *)a1 + 4353;
                sub_144e586f0(v7, v7 + v3, v6 - v3);
            }
            a1->f0x1118_64 = a1->f0x1118_64 - v3;
            a4 = a4 + v3;
            a2 = a2 + v3;
        }
        v8 = (a3 + 15) >> 4;
        *(uint64_u *)&local_4098[40] = v8;
        if (a3 == 0) {
            return 0x3f1ba1a4;
        }
        do {
            v9 = v8 > 1024 ? 1024 : v8;
            if (v9 != 0) {
                v10 = (void *)a1 + 4336;
                v11 = (uint64_t)local_4048;
                v12 = v9;
                do {
                    sub_144e586f0(v11, v10, 16);
                    v13 = 16 - (uint64_t)a1->f0x1100_8;
                    if (v13 > 15) goto continue_145644f53;
                    v14 = (void *)a1 + 4351;
                    do {
                        v15 = *(uint8_t *)v14;
                        *(uint8_t *)v14 = v15 + 1;
                        if (v15 != 255) break;
                        v14 = v14 - 1;
                    } while ((int64_t)((uint64_t)v14 - (uint64_t)v10) >= v13);
                continue_145644f53:
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
                v16 = (uint64_t)local_4048;
                v17 = v9;
                do {
                    sub_145646250(v16, v16, a1);
                    v16 = v16 + 16;
                    v17 = v17 - 1;
                } while (v17 != 0);
                a3 = *(uint64_u *)&local_4098[48];
                v8 = *(uint64_u *)&local_4098[40];
            }
            v18 = v9 << 4;
            v19 = a3 <= v18 ? a3 : v18;
            if (v19 == 0) {
                v20 = a3;
            } else {
                if (v19 < 8) {
                    v21 = 0;
                } else {
                    v22 = (uint64_t)a4 - 1 + v19;
                    if (((uint64_t)a4 > (uint64_t)local_4098 + v19 + 79 || v22 < (uint64_t)local_4048) && ((uint64_t)a4 > (uint64_t)a2 - 1 + v19 || v22 < (uint64_t)a2)) {
                        if (v19 < 128) {
                            v21 = 0;
                        } else {
                            v23 = (uint32_t)v19 & 0x7f;
                            *(ptr_u *)&local_4098[56] = (void *)local_4008 - (uint64_t)a4;
                            v24 = *(uint64_u *)&local_4098[56];
                            a3 = *(uint64_u *)&local_4098[48];
                            v25 = a4 + 32;
                            v21 = 0;
                            do {
                                v26 = (uint64_t)v25 + ((uint64_t)local_4048 - (uint64_t)a4);
                                v27 = *(v256_u *)v26;
                                v28 = v25 + ((uint64_t)a2 - (uint64_t)a4);
                                *(v256_u *)(v25 - 32) = xor256(*(v256_u *)(v26 - 32), *(v256_u *)(v28 - 32));
                                v29 = *(v256_u *)(v25 + ((uint64_t)local_4028 - (uint64_t)a4));
                                *(v256_u *)v25 = xor256(v27, *(v256_u *)v28);
                                v30 = *(v256_u *)(v25 + v24);
                                *(v256_u *)(v25 + 32) = xor256(v29, *(v256_u *)(v28 + 32));
                                v21 = v21 + 128;
                                *(v256_u *)(v25 + 64) = xor256(v30, *(v256_u *)(v28 + 64));
                                v25 = v25 + 128;
                            } while (v21 < v19 - v23);
                            a1 = *(ptr_u *)&local_4098[64];
                            if (v23 < 8) goto L_b40;
                        }
                        do {
                            *(uint64_u *)(a4 + v21) = *(uint64_u *)(a2 + v21) ^ *(uint64_u *)(local_4098 + v21 + 80);
                            v21 = v21 + 8;
                        } while (v21 < (v19 & 0xfffffffffffffff8));
                    L_b40:
                        if (v21 >= v19) goto L_b43;
                    } else {
                        v21 = 0;
                    }
                }
                do {
                    v31 = (uint64_t)local_4048 + v21;
                    v21 = v21 + 1;
                    *(uint8_t *)(a4 - (uint64_t)local_4048 + v31) = *(uint8_t *)(a2 - (uint64_t)local_4048 + v31) ^ *(uint8_t *)v31;
                } while (v21 < v19);
            L_b43:
                v8 = *(uint64_u *)&local_4098[40];
                v20 = a3;
            }
            if (v8 == v9) {
                v32 = v18 - v20;
                a1->f0x1118_64 = v32;
                sub_144e586f0((void *)a1 + 4353, local_4048 + v20, v32);
            }
            v8 = v8 - v9;
            a3 = v20 - v19;
            *(uint64_u *)&local_4098[40] = v8;
            *(uint64_u *)&local_4098[48] = a3;
            a4 = a4 + v19;
            a2 = a2 + v19;
        } while (v20 != v19);
        v1 = 0x3f1ba1a4;
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

uint64_t sub_1456451a0(void *a1, void *a2)
{
    uint64_t v1, v4, v13, v15;
    uint128_t v2, v3;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14;
    uint32_t v8, v9, v10, v16;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x4d439805;
    }
    v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
    v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x2cc463a2) {
        if (a2 != NULL) {
            v4 = sub_140090830(4336);
            *(uint64_u *)a2 = v4;
            if (v4 != 0) {
                v5 = 0;
                v6 = a1 + 4;
                do {
                    v7 = (void *)(v4 + (v5 << 2));
                    *(uint32_u *)v7 = 0;
                    v8 = *(uint8_t *)v6;
                    *(uint32_u *)v7 = v8;
                    v9 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | v8;
                    *(uint32_u *)v7 = v9;
                    v10 = ((uint32_t)*(uint8_t *)(v6 + 2) << 16) | v9;
                    *(uint32_u *)v7 = v10;
                    v11 = v6 + 4;
                    *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v6 + 3) << 24) | v10;
                    v5 = v5 + 1;
                    v6 = v11;
                } while (v5 < 60);
                v12 = (void *)(v4 + 240);
                v13 = 16;
                for (;;) {
                    v14 = v11;
                    v15 = 256;
                    do {
                        *(uint8_t *)v12 = 0;
                        v11 = v14 + 1;
                        *(uint8_t *)v12 = *(uint8_t *)v14;
                        v12 = v12 + 1;
                        v14 = v11;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    if (v13 == 1) {
                        v16 = 0x3f1ba1a4;
                        return v16;
                    }
                    v13 = v13 - 1;
                }
            }
            v16 = 0x74c862a5;
        } else {
            v16 = 0x2f62196c;
        }
    } else {
        v16 = 0x2c3cbb02;
    }
    return v16;
}

uint64_t sub_145645300(struct s_145646c20_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (a2 == NULL) {
                return 0x55df922;
            }
            if (a4 == 0) {
                return 0x409ffb5b;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = a3 >> 4;
            v3 = a2;
            while (v2 != 0) {
                sub_145646c20(v3, v3 + (a4 - (uint64_t)a2), a1);
                v3 = v3 + 16;
                v2 = v2 - 1;
            }
            v1 = 0x3f1ba1a4;
        } else {
            v1 = 0x7964ef24;
        }
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

void sub_1456453b0(void *a1, void *a2, struct s_1456453b0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    void *v5;
    uint64_t v8;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460b6be0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460b6ce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460b6de0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460b6ee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460b6fe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460b70e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460b71e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460b72e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460b73e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460b74e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460b75e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460b76e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460b77e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460b78e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460b79e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460b7ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_1460b8fe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460ba3e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460b7be0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460bb7e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v11 = *(uint32_u *)(g_1460bb3e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460b9fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460b8be0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460b87e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v12 = *(uint32_u *)(g_1460bafe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460b83e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460b9be0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460b97e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v13 = *(uint32_u *)(g_1460b93e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460b7fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460babe0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460ba7e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v1 = *(uint32_u *)(g_1460b8fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460ba3e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460b7be0 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_1460bb7e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460bb3e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460b9fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460b8be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460b87e0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460b7fe0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_1460b93e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460babe0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460ba7e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460b83e0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_1460bafe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460b9be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460b97e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v14;
        v5 = v5 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 4080);
    return;
}

void sub_145645890(void *a1, void *a2, struct s_145645890_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    void *v5;
    uint64_t v8;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460bbbe0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460bbce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460bbde0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460bbee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460bbfe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460bc0e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460bc1e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460bc2e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460bc3e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460bc4e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460bc5e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460bc6e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460bc7e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460bc8e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460bc9e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460bcae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_1460bdfe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460bf3e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460bcbe0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460c07e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v11 = *(uint32_u *)(g_1460c03e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460befe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460bdbe0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460bd7e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v12 = *(uint32_u *)(g_1460bffe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460bd3e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460bebe0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460be7e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v13 = *(uint32_u *)(g_1460be3e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460bcfe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460bfbe0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460bf7e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v1 = *(uint32_u *)(g_1460bdfe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460bf3e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460bcbe0 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_1460c07e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460c03e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460befe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460bdbe0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460bd7e0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460bcfe0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_1460be3e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460bfbe0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460bf7e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460bd3e0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_1460bffe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460bebe0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460be7e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v14;
        v5 = v5 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 4080);
    return;
}

void sub_145645d70(void *a1, void *a2, struct s_145645d70_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    void *v5;
    uint64_t v8;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460c0be0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460c0ce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460c0de0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460c0ee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460c0fe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460c10e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460c11e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460c12e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460c13e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460c14e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460c15e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460c16e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460c17e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460c18e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460c19e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460c1ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_1460c2fe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460c43e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460c1be0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460c57e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v11 = *(uint32_u *)(g_1460c53e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460c3fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460c2be0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460c27e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v12 = *(uint32_u *)(g_1460c4fe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460c23e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460c3be0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460c37e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v13 = *(uint32_u *)(g_1460c33e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460c1fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460c4be0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460c47e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v1 = *(uint32_u *)(g_1460c2fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460c43e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460c1be0 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_1460c57e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460c53e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460c3fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460c2be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460c27e0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460c1fe0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_1460c33e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460c4be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460c47e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460c23e0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_1460c4fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460c3be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460c37e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v14;
        v5 = v5 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 4080);
    return;
}

void sub_145646250(void *a1, void *a2, struct s_145646250_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    void *v5;
    uint64_t v8;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460c5be0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460c5ce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460c5de0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460c5ee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460c5fe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460c60e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460c61e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460c62e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460c63e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460c64e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460c65e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460c66e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460c67e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460c68e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460c69e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460c6ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_1460c7fe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460c93e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460c6be0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460ca7e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v11 = *(uint32_u *)(g_1460ca3e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460c8fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460c7be0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460c77e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v12 = *(uint32_u *)(g_1460c9fe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460c73e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460c8be0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460c87e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v13 = *(uint32_u *)(g_1460c83e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460c6fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460c9be0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460c97e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v1 = *(uint32_u *)(g_1460c7fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460c93e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460c6be0 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_1460ca7e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460ca3e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460c8fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460c7be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460c77e0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460c6fe0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_1460c83e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460c9be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460c97e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460c73e0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_1460c9fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460c8be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460c87e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v14;
        v5 = v5 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 4080);
    return;
}

void sub_145646730(void *a1, void *a2, struct s_145646730_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13;
    void *v6;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460cabe0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460cace0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460cade0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460caee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460cafe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460cb0e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460cb1e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460cb2e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460cb3e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460cb4e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460cb5e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460cb6e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460cb7e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460cb8e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460cb9e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460cbae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_1460ce3e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460cefe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460cbbe0 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460cd7e0 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v11 = *(uint32_u *)(g_1460cbfe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460cf3e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460ccbe0 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_1460ce7e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v12 = *(uint32_u *)(g_1460ccfe0 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_1460cc3e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460cdbe0 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460cf7e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v13 = *(uint32_u *)(g_1460cdfe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460cd3e0 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_1460cebe0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460cc7e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v5 = *(uint32_u *)(g_1460cbfe0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_1460cf3e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460ccbe0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460ce7e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_1460cd3e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460cdfe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460cebe0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460cc7e0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_1460cc3e0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_1460ccfe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460cdbe0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460cf7e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_1460ce3e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460cefe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460cbbe0 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_1460cd7e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v14;
        v6 = v6 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 4080);
    return;
}

void sub_145646c20(void *a1, void *a2, struct s_145646c20_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13;
    void *v6;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460cfbe0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460cfce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460cfde0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460cfee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460cffe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460d00e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460d01e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460d02e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460d03e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460d04e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460d05e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460d06e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460d07e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460d08e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460d09e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460d0ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_1460d33e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460d3fe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460d0be0 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460d27e0 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v11 = *(uint32_u *)(g_1460d0fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460d43e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460d1be0 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_1460d37e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v12 = *(uint32_u *)(g_1460d1fe0 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_1460d13e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460d2be0 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460d47e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v13 = *(uint32_u *)(g_1460d2fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460d23e0 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_1460d3be0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460d17e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v5 = *(uint32_u *)(g_1460d0fe0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_1460d43e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460d1be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460d37e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_1460d23e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460d2fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460d3be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460d17e0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_1460d13e0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_1460d1fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460d2be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460d47e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_1460d33e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460d3fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460d0be0 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_1460d27e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v14;
        v6 = v6 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 4080);
    return;
}
