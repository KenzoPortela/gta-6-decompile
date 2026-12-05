#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e2ed0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14026b700.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/1404246d0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1405758b0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/1413ac080.h"
#include "unsorted/141956c40.h"
#include "unsorted/141957040.h"
#include "unsorted/141d8e890.h"
#include "unsorted/1431b9160.h"
#include "unsorted/1431b9220.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455ba9c0.h"
#include "unsorted/1455baa30.h"
#include "unsorted/1455baaa0.h"
#include "unsorted/145d3f8a0.h"
#include "unsorted/145d3f8c0.h"
#include "unsorted/145d3f8e0.h"
#include "unsorted/145d3f900.h"
#include "unsorted/145d3f920.h"
#include "unsorted/145d3f940.h"
#include "unsorted/145d3f960.h"
#include "unsorted/145d3f980.h"

void sub_1457e2ed0(struct s_1457e3150_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_1457e3090((void *)a1 + 1584);
    sub_140cb9ac0((void *)a1 + 1600);
    sub_140cb9ac0((void *)a1 + 1616);
    sub_140cb9ac0((void *)a1 + 1632);
    sub_1457e3150(a1);
    sub_1457e31d0((void *)a1 + 144);
    sub_1457e3250((void *)a1 + 288);
    sub_1457e32d0((void *)a1 + 432);
    sub_141956c40((void *)a1 + 576);
    sub_1457e3350((void *)a1 + 720);
    sub_1457e33d0((void *)a1 + 864);
    sub_1457e34f0((void *)a1 + 1152);
    sub_1457e3450((void *)a1 + 1008);
    sub_1457e30d0((void *)a1 + 1296);
    sub_1457e30d0((void *)a1 + 1440);
    *(uint32_u *)&g_14800a25c = 0;
    v1 = *(uint64_u *)&g_14800a260;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14800a260 = 0;
    *(uint32_u *)&g_14800a258 = 0;
    sub_14087d240(&g_14800a268);
    *(uint32_u *)&g_14800a284 = 0;
    *(uint16_u *)&g_14800a278 = 0;
    v2 = *(uint64_u *)&g_14800a288;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148010bac = 0;
    *(uint64_u *)&g_14800a288 = 0;
    *(uint32_u *)&g_14800a280 = 0;
    v3 = *(uint64_u *)&g_148010bb0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_148010bb0 = 0;
    *(uint32_u *)&g_148010ba8 = 0;
    sub_14087d240(&g_148010bb8);
    *(uint32_u *)&g_148010bd4 = 0;
    *(uint8_t *)&g_148010bc8 = 0;
    *(uint8_t *)&g_148010bc9 = 0;
    v4 = *(uint64_u *)&g_148010bd8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_148010bd8 = 0;
    *(uint32_u *)&g_148010bd0 = 0;
    return;
}

void sub_1457e3090(struct s_1457e3090_0 *a1)
{
    uint64_t v1;

    sub_1457e3610(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1457e30d0(struct s_1457e30d0_0 *a1)
{
    void *v1;
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        v1 = (void *)a1 + 16;
        sub_145d3f8a0(local_90);
        sub_140324570(local_78, v1, 1);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3150(struct s_1457e3150_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f980(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431df090(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e31d0(struct s_1457e31d0_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f960(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431df090(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3250(struct s_1457e3250_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f940(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431df090(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e32d0(struct s_1457e32d0_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f920(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431deb60(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3350(struct s_1457e3350_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f900(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431ded60(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e33d0(struct s_1457e33d0_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f8e0(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431deb60(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3450(struct s_1457e3450_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f8c0(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431de770(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e34d0(struct s_1457e34d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ac51d8;
    return;
}

void sub_1457e34f0(struct s_1457e34f0_0 *a1)
{
    struct s_1457e34f0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_a0[9];
    uint8_t local_88[88];

    if (a1->f0x88_8 == 0) {
        return;
    }
    sub_1431de970(local_a0);
    sub_140324570(local_88, (void *)a1 + 16, 1);
    v1 = (struct s_1457e34f0_32 *)a1->f0x10_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b8;
            v5 = v5 + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = (uint32_t)v4;
        do {
            sub_1431de990(v3 + (v6 << 5) + 16);
            if ((uint32_t)v4 == v2) {
                v6 = v2;
                v7 = v2;
                goto continue_b11;
            }
            v7 = (uint32_t)v4 + 1;
            for (;;) {
                if (v7 >= v2) {
                    if (v7 == v2) break;
                } else {
                    v6 = v7;
                    if (*(uint32_u *)(v3 + (v6 << 5)) != 0) goto continue_b11;
                }
                v7 = v7 + 1;
            }
            v6 = v2;
            v7 = v2;
        continue_b11:
            v4 = v7;
        } while ((v6 << 5) + (uint64_t)v3 != ((uint64_t)v1->f0x0_32 << 5) + v1->f0x8_64);
    }
L_b8:
    sub_1431deaf0(v1);
    sub_140324490(local_88);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 8;
    sub_140107cf0(local_a0, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1457e3610(struct s_1457e3610_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            if (*(uint16_u *)(v4 + 42) != 0) {
                v5 = *(uint64_u *)(v4 + 32);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            if (*(uint16_u *)(v4 + 74) != 0) {
                v7 = *(uint64_u *)(v4 + 64);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            if (*(uint16_u *)(v4 + 106) != 0) {
                v9 = *(uint64_u *)(v4 + 96);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            if (*(uint16_u *)(v4 + 138) != 0) {
                v11 = *(uint64_u *)(v4 + 128);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            if (*(uint16_u *)(v4 + 170) != 0) {
                v13 = *(uint64_u *)(v4 + 160);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            if (*(uint16_u *)(v4 + 202) != 0) {
                v15 = *(uint64_u *)(v4 + 192);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            if (*(uint16_u *)(v4 + 234) != 0) {
                v17 = *(uint64_u *)(v4 + 224);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            if (*(uint16_u *)(v4 + 266) != 0) {
                v19 = *(uint64_u *)(v4 + 256);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            if (*(uint16_u *)(v4 + 298) != 0) {
                v21 = *(uint64_u *)(v4 + 288);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            if (*(uint16_u *)(v4 + 330) != 0) {
                v23 = *(uint64_u *)(v4 + 320);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            if (*(uint16_u *)(v4 + 362) != 0) {
                v25 = *(uint64_u *)(v4 + 352);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            if (*(uint16_u *)(v4 + 394) != 0) {
                v27 = *(uint64_u *)(v4 + 384);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            if (*(uint16_u *)(v4 + 426) != 0) {
                v29 = *(uint64_u *)(v4 + 416);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            if (*(uint16_u *)(v4 + 458) != 0) {
                v31 = *(uint64_u *)(v4 + 448);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            if (*(uint16_u *)(v4 + 490) != 0) {
                v33 = *(uint64_u *)(v4 + 480);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        v34 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            if (*(uint16_u *)(v4 + 522) != 0) {
                v35 = *(uint64_u *)(v4 + 512);
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            }
        }
        v3 = v3 + 528;
        if ((uint64_t)v1 * 528 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}
