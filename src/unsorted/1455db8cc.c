#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455db8cc.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057970.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090830.h"
#include "unsorted/1400fc310.h"
#include "unsorted/14042de80.h"
#include "unsorted/1409ef050.h"
#include "unsorted/141e0a320.h"
#include "unsorted/144e586f0.h"
#include "unsorted/1455e2768.h"
#include "unsorted/1455fa210.h"
#include "unsorted/145640510.h"
#include "unsorted/1456440f0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a1d54.h"
#include "unsorted/1456a2070.h"

void sub_1455db8cc(void *a1)
{
    EnterCriticalSection(&g_146e04e00);
    for (;;) {
        if (*(uint32_u *)a1 == 0) {
            *(uint32_u *)a1 = 0xffffffff;
            break;
        }
        if (*(uint32_u *)a1 != -1) {
            *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4) = *(uint32_u *)&g_1467e2000;
            break;
        }
        _Init_thread_wait(100);
    }
    LeaveCriticalSection(&g_146e04e00); return;
}

uint64_t sub_1455db934(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    EnterCriticalSection(&g_146e04e00);
    v1 = *(uint32_u *)&g_146e08b2c;
    v2 = *(uint32_u *)&g_1467e2000 + 1;
    *(uint32_u *)&g_1467e2000 = v2;
    *(uint32_u *)a1 = v2;
    *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + (v1 << 3)) + 4) = *(uint32_u *)&g_1467e2000;
    LeaveCriticalSection(&g_146e04e00);
    return _Init_thread_notify();
}

void sub_1455db994(void)
{
    sub_1455dd4f4(__noarg, 2); return;
}

void sub_1455db9b0(uint64_t a1)
{
    sub_1400fc310(a1); return;
}

uint64_t sub_1455db9c0(void *a1, void *a2)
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
    sub_144e586f0(a1 + 4336, a2, 16);
    return 0x3f1ba1a4;
}

uint64_t sub_1455dba30(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x17838f22;
    }
    if (a2 == NULL) {
        return 0xc30d2e1;
    }
    sub_144e586f0(a1 + 4336, a2, 16);
    return 0x24a187b9;
}

uint64_t sub_1455dbaa0(struct s_145646730_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v11;
    void *v2, *v8, *v10;
    uint64_t local_4070;
    uint8_t local_4068[16];
    uint8_t local_4058[16384];

    __chkstk();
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
            v2 = (void *)a1 + 4336;
            v3 = a3 >> 4;
            v4 = a3 >> 14;
            v5 = v4 << 10;
            v6 = v3 - v5;
            sub_144e586f0(local_4068, v2, 16);
            if (v4 != 0) {
                local_4070 = v4 * 0xffffffffffffc000 + a3;
                v7 = (uint64_t)local_4058 - (uint64_t)a2;
                do {
                    sub_144e586f0(v2, a2 + 0x3ff0, 16);
                    v8 = a2;
                    v9 = 1024;
                    do {
                        sub_145646730(v8, v8 + v7, a1);
                        v8 = v8 + 16;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    sub_145643140(local_4068, a2, 0x4000, local_4058, a4);
                    a4 = a4 + 0x4000;
                    sub_144e586f0(local_4068, v2, 16);
                    a2 = v8;
                    v7 = v7 - 0x4000;
                    v4 = v4 - 1;
                } while (v4 != 0);
                a3 = local_4070;
                a2 = v8;
            }
            if (v3 != v5) {
                sub_144e586f0(v2, a2 + (a3 - 16), 16);
                v10 = a2;
                v11 = v6;
                do {
                    sub_145646730(v10, v10 + ((uint64_t)local_4058 - (uint64_t)a2), a1);
                    v10 = v10 + 16;
                    v11 = v11 - 1;
                } while (v11 != 0);
                sub_145643140(local_4068, a2, v6 << 4, local_4058, a4);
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

uint64_t sub_1455dbcf0(struct s_145642c50_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v11;
    void *v2, *v8, *v10;
    uint64_t local_4070;
    uint8_t local_4068[16];
    uint8_t local_4058[16384];

    __chkstk();
    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (a2 == NULL) {
                return 0x6ba6afc6;
            }
            if (a4 == 0) {
                return 0x7033341e;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = (void *)a1 + 4336;
            v3 = a3 >> 4;
            v4 = a3 >> 14;
            v5 = v4 << 10;
            v6 = v3 - v5;
            sub_144e586f0(local_4068, v2, 16);
            if (v4 != 0) {
                local_4070 = v4 * 0xffffffffffffc000 + a3;
                v7 = (uint64_t)local_4058 - (uint64_t)a2;
                do {
                    sub_144e586f0(v2, a2 + 0x3ff0, 16);
                    v8 = a2;
                    v9 = 1024;
                    do {
                        sub_145642c50(v8, v8 + v7, a1);
                        v8 = v8 + 16;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    sub_145643140(local_4068, a2, 0x4000, local_4058, a4);
                    a4 = a4 + 0x4000;
                    sub_144e586f0(local_4068, v2, 16);
                    a2 = v8;
                    v7 = v7 - 0x4000;
                    v4 = v4 - 1;
                } while (v4 != 0);
                a3 = local_4070;
                a2 = v8;
            }
            if (v3 != v5) {
                sub_144e586f0(v2, a2 + (a3 - 16), 16);
                v10 = a2;
                v11 = v6;
                do {
                    sub_145642c50(v10, v10 + ((uint64_t)local_4058 - (uint64_t)a2), a1);
                    v10 = v10 + 16;
                    v11 = v11 - 1;
                } while (v11 != 0);
                sub_145643140(local_4068, a2, v6 << 4, local_4058, a4);
            }
            v1 = 0x24a187b9;
        } else {
            v1 = 0x71c88d87;
        }
    } else {
        v1 = 0x17838f22;
    }
    return v1;
}

uint64_t sub_1455dbf40(struct s_1455dbf40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x17838f22;
    }
    if (a2 == NULL) {
        return 0xc30d2e1;
    }
    if (a3 - 1 <= 15) {
        sub_144e586f0((void *)a1 + 4336, a2, 16);
        a1->f0x1100_8 = a3;
        sub_1409ef050((void *)a1 + 4353, 0, 16);
        a1->f0x1118_64 = 0;
        return 0x24a187b9;
    }
    return 0x565e3271;
}

uint64_t sub_1455dc010(struct s_1455dc010_0 *a1, void *a2, uint64_t a3, void *a4)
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
    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = a3 == 0;
        if (!v2) {
            if (a2 == NULL) {
                return 0x6ba6afc6;
            }
            if (a4 == NULL) {
                return 0x7033341e;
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
            return 0x24a187b9;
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
                    if (v13 > 15) goto continue_1455dc1c3;
                    v14 = (void *)a1 + 4351;
                    do {
                        v15 = *(uint8_t *)v14;
                        *(uint8_t *)v14 = v15 + 1;
                        if (v15 != 255) break;
                        v14 = v14 - 1;
                    } while ((int64_t)((uint64_t)v14 - (uint64_t)v10) >= v13);
                continue_1455dc1c3:
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
                v16 = (uint64_t)local_4048;
                v17 = v9;
                do {
                    sub_1456437c0(v16, v16, a1);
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
        v1 = 0x24a187b9;
    } else {
        v1 = 0x17838f22;
    }
    return v1;
}

uint64_t sub_1455dc410(void *a1, void *a2, void *a3)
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
        if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x5e864f50) {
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

void __std_reverse_trivially_swappable_8(void *a1, void *a2)
{
    uint64_t v1, v5, v9;
    void *v2, *v6;
    v256_t v3, v4;
    uint128_t v7, v8;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 >= 64 && (*(uint32_u *)&g_1467e2014 >> 5) & 1) {
        v2 = a1;
        do {
            v3 = *(v256_u *)v2;
            a2 = a2 - 32;
            v4 = *(v256_u *)a2;
            *(v256_u *)v2 = v_shuffle64x4(v4, v4, 3, 2, 1, 0);
            v2 = v2 + 32;
            *(v256_u *)a2 = v_shuffle64x4(v3, v3, 3, 2, 1, 0);
        } while ((uint64_t)v2 != ((v1 >> 1) & 0x7fffffffffffffe0) + (uint64_t)a1);
        a1 = v2;
    }
    v5 = (uint64_t)a2 - (uint64_t)a1;
    if (v5 >= 32) {
        v6 = a1;
        do {
            v7 = *(uint128_u *)v6;
            a2 = a2 - 16;
            v8 = *(uint128_u *)a2;
            *(uint128_u *)v6 = v_shuffle32x4(v8, v8, 2, 3, 0, 1);
            v6 = v6 + 16;
            *(uint128_u *)a2 = v_shuffle32x4(v7, v7, 2, 3, 0, 1);
        } while ((uint64_t)v6 != ((v5 >> 1) & 0x7ffffffffffffff0) + (uint64_t)a1);
        a1 = v6;
    }
    while (a1 != a2) {
        a2 = a2 - 8;
        if (a1 == a2) break;
        v9 = *(uint64_u *)a1;
        *(uint64_u *)a1 = *(uint64_u *)a2;
        *(uint64_u *)a2 = v9;
        a1 = a1 + 8;
    }
    return;
}

uint64_t sub_1455dc660(void *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v13, v15;
    uint128_t v2, v3;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14, *v16;
    uint32_t v8, v9, v10;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a2 == NULL) {
        return 0xc30d2e1;
    }
    if (a1 != NULL) {
        v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
        v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x4e3b9b8e) {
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
                    v1 = sub_1456406b0();
                    if ((uint32_t)v1 == 0x24a187b9) {
                        if (v16 != NULL) {
                            sub_144e586f0(v16 + 4336, a2, 16);
                            v1 = 0x24a187b9;
                        } else {
                            v1 = 0x17838f22;
                        }
                    }
                } else {
                    v1 = 0x1f6f4a79;
                }
            } else {
                v1 = 0x299b836;
            }
        } else {
            v1 = 0x72788da6;
        }
    } else {
        v1 = 0x660cb578;
    }
    return v1;
}

int32_t sub_1455dc7f4(uint64_t a1)
{
    struct s_1455dc7f4_33 *v1;
    struct s_1455dc7f4_34 *v2;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = (struct s_1455dc7f4_34 *)v1->f0x10_64;
    if (v2 != NULL) {
        if (v2->f0x0_32 != 30) goto L_b7;
        v2 = (struct s_1455dc7f4_34 *)malloc(256);
        free(0);
        if (v2 == NULL) {
            return 0xffffffff;
        }
        v2->f0x8_64 = v1->f0x10_64;
    } else {
        v2 = (void *)v1 + 32;
    }
    v2->f0x0_32 = 0;
    v1->f0x10_64 = (uint64_t)v2;
L_b7:
    *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)v2->f0x0_32 << 3) + 16) = a1;
    v2->f0x0_32 = v2->f0x0_32 + 1;
    return 0;
}

uint64_t sub_1455dc890(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v13, v15;
    uint128_t v2, v3;
    struct s_1455dc890_32 *v4, *v16;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14;
    uint32_t v8, v9, v10;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a2 != NULL) {
        if (a3 - 1 > 15) {
            v1 = 0x565e3271;
        } else if (a1 != NULL) {
            v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
            v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x2718ce5d) {
                if (a4 != NULL) {
                    v4 = (struct s_1455dc890_32 *)sub_140090830(4384);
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
                        v1 = sub_1456406b0();
                        if ((uint32_t)v1 == 0x24a187b9) {
                            if (v16 != NULL) {
                                sub_144e586f0((void *)v16 + 4336, a2, 16);
                                v16->f0x1100_8 = a3;
                                sub_1409ef050((void *)v16 + 4353, 0, 16);
                                v16->f0x1118_64 = 0;
                                v1 = 0x24a187b9;
                            } else {
                                v1 = 0x17838f22;
                            }
                        }
                    } else {
                        v1 = 0x1f6f4a79;
                    }
                } else {
                    v1 = 0x299b836;
                }
            } else {
                v1 = 0x72788da6;
            }
        } else {
            v1 = 0x660cb578;
        }
    } else {
        v1 = 0xc30d2e1;
    }
    return v1;
}

int8_t sub_1455dca58(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)sub_1455de048() < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455dcac0(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcb38(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455dcbb0(void)
{
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)sub_1455de048() >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t atexit(void *a1)
{
    uint32_t v1;

    v1 = -1 - (int32_t)-(int32_t)(_onexit(a1) != 0);
    return v1;
}

uint64_t sub_1455dcc30(struct s_1455fab90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v7;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v5, v9, v10;
    void *v6;
    struct s_1455dcc30_34 *v8;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1 == NULL || a2 == 0) {
        v1 = 0x80070057;
    } else {
        v2 = *(uint64_u *)sub_1455f6830(local_48);
        v3 = *(ptr_u *)&local_48[8];
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                v3->vt->vf0(v3);
                v5 = v3->f0xc_32;
                v3->f0xc_32 = v5 - 1;
                if (v5 == 1) {
                    v3->vt->vf1(v3);
                }
            }
        }
        if (v2 != 0) {
            v6 = *(ptr_u *)sub_1455fab90(a1, local_38);
            v7 = VCALL(v6, 0)(v6, a2, a3, a4);
            v8 = *(ptr_u *)&local_38[8];
            if (v8 != NULL) {
                v9 = v8->f0x8_32;
                v8->f0x8_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 0)(v8);
                    v10 = v8->f0xc_32;
                    v8->f0xc_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v8, 1)(v8);
                    }
                }
            }
            v1 = (uint32_t)v7;
        } else {
            v1 = 0x89235208;
        }
    }
    return v1;
}

int32_t sub_1455dcd58(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_28 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcdfc(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    if ((int32_t)sub_1455de048() < 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455dce7c(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcef0(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcf74(void)
{
    return sub_1455e2a70(0, 0);
}

void sub_1455dcf80(void)
{
    struct HINSTANCE__ *v1;
    struct HINSTANCE__ *v2;
    struct HINSTANCE__ *v3;

    AcquireSRWLockExclusive(&g_146e04e80);
    if (*(uint8_t *)&g_146e04e88 != 0 && *(uint8_t *)&g_146e04e89 == 0) {
        if (*(uint64_u *)&g_146e04ed8 != 0) {
            sub_1456a2070();
        }
    }
    v1 = *(ptr_u *)&g_146e04ea0;
    *(uint8_t *)&g_146e04e88 = 0;
    *(uint8_t *)&g_146e04e89 = 0;
    *(uint64_u *)&g_146e04eb0 = 0;
    *(uint64_u *)&g_146e04eb8 = 0;
    *(uint64_u *)&g_146e04ec0 = 0;
    *(uint64_u *)&g_146e04ec8 = 0;
    *(uint64_u *)&g_146e04ed0 = 0;
    *(uint64_u *)&g_146e04ed8 = 0;
    if (v1 != NULL) {
        FreeLibrary(v1);
        *(uint64_u *)&g_146e04ea0 = 0;
    }
    v2 = *(ptr_u *)&g_146e04e90;
    if (v2 != NULL) {
        FreeLibrary(v2);
        *(uint64_u *)&g_146e04e90 = 0;
    }
    v3 = *(ptr_u *)&g_146e04e98;
    if (v3 != NULL) {
        FreeLibrary(v3);
        *(uint64_u *)&g_146e04e98 = 0;
    }
    ReleaseSRWLockExclusive(&g_146e04e80); return;
}

int32_t sub_1455dd04c(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd0c4(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd13c(uint64_t a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd1d0(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd264(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd2d8(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd354(void)
{
    struct HINSTANCE__ *v1;
    void *v2, *v3, *v4;

    InitializeCriticalSectionAndSpinCount(&g_146e04e00, 4000);
    v1 = (struct HINSTANCE__ *)GetModuleHandleW(u"api-ms-win-core-synch-l1-2-0.dll");
    if (v1 == NULL) {
        v1 = (struct HINSTANCE__ *)GetModuleHandleW(u"kernel32.dll");
        if (v1 == NULL) {
            sub_1455e9bcc();
            __trap("bp");
        }
    }
    v2 = (void *)GetProcAddress(v1, "SleepConditionVariableCS");
    v3 = (void *)GetProcAddress(v1, "WakeAllConditionVariable");
    if (v2 == NULL || v3 == NULL) {
        v4 = (void *)CreateEventW(0, 1, 0, 0);
        *(ptr_u *)&g_146e04df8 = v4;
        if (v4 == NULL) {
            sub_1455e9bcc();
            __trap("bp");
        }
    } else {
        *(ptr_u *)&g_146e04e28 = v2;
        *(ptr_u *)&g_146e04e30 = v3;
    }
    if ((uint8_t)sub_1455dd708(0) == 0) {
        sub_1455e9bcc();
        __trap("bp");
    }
    atexit(__scrt_uninitialize_thread_safe_statics);
    return 0;
}

void _Init_thread_wait(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146e04e28;
    if (v1 == 0) {
        LeaveCriticalSection(&g_146e04e00);
        WaitForSingleObjectEx(*(uint64_u *)&g_146e04df8, a1, 0);
        EnterCriticalSection(&g_146e04e00); return;
    }
    ((fn_t)v1)(&g_146e04df0, &g_146e04e00, a1); return;
}

uint64_t _Init_thread_notify(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146e04e30;
    if (v1 == 0) {
        SetEvent(*(uint64_u *)&g_146e04df8);
        return ResetEvent(*(uint64_u *)&g_146e04df8);
    }
    return ((fn_t)v1)(&g_146e04df0);
}

void __scrt_uninitialize_thread_safe_statics(void)
{
    void *v1;

    DeleteCriticalSection(&g_146e04e00);
    v1 = *(ptr_u *)&g_146e04df8;
    if (v1 != NULL) {
        CloseHandle(v1);
    }
    return;
}

void sub_1455dd4f4(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 != 2) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8;
    if (*(uint8_t *)v1 == 1) {
        return;
    }
    *(uint8_t *)v1 = 1;
    for (v2 = (uint64_t)&g_146791968; (void *)v2 != &g_1467919e0; v2 = (uint64_t)v2 + 8) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            ((fn_t)v3)();
        }
    }
    return;
}

uint64_t _onexit(void *a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_146e04e50 != -1) {
        v1 = _register_onexit_function(&g_146e04e50, a1);
    } else {
        v1 = _crt_atexit(a1);
    }
    return (uint32_t)v1 == 0 ? (uint64_t)a1 : 0;
}

int8_t sub_1455dd598(void *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = (uint64_t)a1 + 0xfffffffec0000000;
    v2 = 0x140000180;
    v3 = 10;
    for (;;) {
        if (v2 == 0x140000310) {
            v2 = 0;
            break;
        }
        v4 = *(uint32_u *)(v2 + 12);
        if (v1 >= v4) {
            v3 = *(uint32_u *)(v2 + 8) + v4;
            if (v1 < v3) break;
        }
        v2 = v2 + 40;
    }
    if (v2 != 0) {
        if (*(int32_u *)(v2 + 36) > -1) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_1455dd630(void)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = sub_1455e9f20();
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_t __seg_gs *)0x30 + 8);
    do {
        v3 = *(uint64_u *)&g_146e04e40;
        v4 = v3 == 0;
        *(uint64_u *)&g_146e04e40 = v4 ? v2 : v3;
        v1 = v4 ? 0 : v3;
        if (-v3 == 0) {
            return 0;
        }
    } while (v2 != v1);
    return 1;
}

void sub_1455dd66c(uint8_t a1)
{
    if ((uint32_t)sub_1455e9f20() != 0 && a1 == 0) {
        *(uint64_u *)&g_146e04e40 = 0;
    }
    return;
}

int8_t sub_1455dd690(uint32_t a1)
{
    uint64_t v1, v2;

    *(uint8_t *)&g_146e04e48 = a1 == 0 ? 1 : (uint32_t)*(uint8_t *)&g_146e04e48;
    __isa_available_init();
    v1 = sub_1456a1fa0();
    if ((uint8_t)v1 != 0) {
        v2 = sub_1456a1fa0();
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        ((int8_t (*)(FD_ANYARGS))sub_1456a1fa0)(  &v1);
    }
    return 0;
}

int8_t sub_1455dd6dc(uint64_t a1, uint8_t a2)
{
    if (*(uint8_t *)&g_146e04e48 == 0 || a2 == 0) {
        sub_1456a1fa0();
        sub_1456a1fa0();
    }
    return 1;
}

int8_t sub_1455dd708(uint32_t a1)
{
    uint64_t rax;

    if (*(uint8_t *)&g_146e04e49 != 0) {
        return 1;
    }
    if (a1 > 1) {
        sub_1455e9bcc();
        __trap("bp");
    }
    if ((uint32_t)sub_1455e9f20() != 0 && a1 == 0) {
        rax = _initialize_onexit_table(&g_146e04e50);
        if ((uint32_t)rax == 0) {
            rax = _initialize_onexit_table(&g_146e04e68);
            if ((uint32_t)rax == 0) {
                *(uint8_t *)&g_146e04e49 = 1;
                return 1;
            }
        }
        return 0;
    }
    *(uint64_u *)&g_146e04e50 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_146e04e50 + 8) = 0xffffffffffffffff;
    *(uint64_u *)&g_146e04e60 = 0xffffffffffffffff;
    *(uint64_u *)&g_146e04e68 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_146e04e68 + 8) = 0xffffffffffffffff;
    *(uint64_u *)&g_146e04e78 = 0xffffffffffffffff;
    rax = 0xffffffffffffffff;
    *(uint8_t *)&g_146e04e49 = 1;
    return 1;
}

int32_t sub_1455dd794(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd820(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd8b0(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd938(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int8_t sub_1455dd9b0(uint64_t a1)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    if ((int32_t)sub_1455de048() < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

void sub_1455dda38(uint64_t a1)
{
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)sub_1455de048() >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455dda98(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_28 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455ddb3c(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int8_t sub_1455ddbe8(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_1455ddff0();
    if ((int32_t)sub_1455de048() < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455ddc5c(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455ddcd4(uint64_t a1)
{
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)sub_1455de048() >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455ddd30(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455ddda8(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dde50(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455ddec8(uint64_t a1)
{
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    if ((int32_t)sub_1455de048() >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455ddf48(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455ddff0(void)
{
    uint64_t local_18;
    uint64_t shadow_0;

    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((int32_t)sub_1455de048() >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455de048(void)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (*(uint8_t *)&g_146e04e88 == 0) {
        v1 = sub_1455e2a70(1, 0);
        if ((int32_t)v1 < 0) {
            return v1;
        }
    }
    v2 = (uint32_t)sub_1456a2070();
    if (v2 != 0x80040154) {
        v3 = v2;
    } else if (*(uint64_u *)&g_146e04ed0 == 0) {
        v3 = 0x89240107;
    } else {
        sub_1456a2070();
        v3 = 0x89240107;
    }
    return (uint64_t)v3;
}

int32_t sub_1455de0c8(void)
{
    uint32_t v1;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((int32_t)sub_1455de048() < 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455de140(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de1b8(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de230(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de2b0(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de330(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de3a8(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de420(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de4cc(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de548(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de5f4(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_28 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de690(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de6fc(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a9;
        local_38 = a8;
        local_40 = a7;
        local_48 = a6;
        local_50 = a5;
        local_58 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de7dc(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de858(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int8_t sub_1455de904(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    if ((int32_t)sub_1455de048() < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455de988(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void *sub_1455dea0c(void *a1)
{
    uint64_t v1;
    uint64_t local_b8;
    uint64_t local_b0;

    local_b0 = 0xfffffffffffffffe;
    local_b8 = 0;
    memset(a1, 0, 144);
    sub_1455ddff0();
    if ((int32_t)sub_1455de048() >= 0) {
        v1 = sub_1456a2070();
        *(uint128_u *)a1 = *(uint128_u *)v1;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(a1 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(a1 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(a1 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(a1 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(a1 + 96) = *(uint128_u *)(v1 + 96);
        *(uint128_u *)(a1 + 112) = *(uint128_u *)(v1 + 112);
        *(uint128_u *)(a1 + 128) = *(uint128_u *)(v1 + 128);
        sub_1456a2070();
    }
    return a1;
}

int32_t sub_1455deaf4(uint64_t a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)sub_1455de048();
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}
