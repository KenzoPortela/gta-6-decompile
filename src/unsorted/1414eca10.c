#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414eca10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140084d70.h"
#include "unsorted/140606b60.h"
#include "unsorted/140826460.h"
#include "unsorted/140860980.h"
#include "unsorted/1416b7c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1457658f0.h"

int8_t sub_1414eca10(struct s_1414eca10_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v10, v12, v13, v18, v23, v25, v26;
    uint64_t v2, v7, v9, v15, v16, v20, v22, v29;
    void *v3, *v4, *v6, *v8, *v14, *v17, *v19, *v21, *v27;
    struct s_1414eca10_32 *v11;
    struct s_1414eca10_33 *v24;
    struct s_1414eca10_34 *v28;
    uint8_t v30;

    v1 = a1->f0x12d4_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_1414ecfd0(*(uint64_u *)((void *)a1 + v2 + 4824), a1);
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) break;
        }
    }
    v3 = (void *)a1 + 4920;
    sub_140004b40(v3);
    v4 = (void *)a1->f0x1318_64;
    v5 = a1->f0x1320_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v6 = v4;
        v7 = (uint64_t)v5 << 2;
        while (*(uint32_u *)v6 == 0x1ffff) {
            if (v7 == 4) goto L_b5;
            v6 = v6 + 4;
            v7 = v7 - 4;
        }
    }
    v8 = v4 + ((uint64_t)v5 << 2);
    if (v6 == v8) {
        v9 = v5;
    } else {
        do {
            v10 = *(uint32_u *)v6;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_14abb6918;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = sub_1450bd950(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156));
                        if (v15 != 0) {
                            sub_1414ecf60(v15 + 1840, a1);
                        }
                    }
                }
            }
            v6 = v6 + 4;
            for (;;) {
                if (v6 == v8) {
                    v6 = v8;
                    break;
                }
                if (*(uint32_u *)v6 != 0x1ffff) break;
                v6 = v6 + 4;
            }
            v9 = a1->f0x1320_32;
        } while ((uint64_t)v6 != (v9 << 2) + a1->f0x1318_64);
    }
    if ((uint32_t)v9 == 0) goto L_b7;
L_b5:
    v16 = 0;
    do {
        *(uint32_u *)(a1->f0x1318_64 + (v16 << 2)) = 0x1ffff;
        v16 = v16 + 1;
    } while (v16 < a1->f0x1320_32);
L_b7:
    a1->f0x1324_32 = 0;
    v17 = (void *)a1->f0x1328_64;
    v18 = a1->f0x1330_32;
    if (v18 == 0) {
        v19 = v17;
    } else {
        v19 = v17;
        v20 = (uint64_t)v18 << 2;
        while (*(uint32_u *)v19 == 0x1ffff) {
            if (v20 == 4) goto L_b11;
            v19 = v19 + 4;
            v20 = v20 - 4;
        }
    }
    v21 = v17 + ((uint64_t)v18 << 2);
    if (v19 == v21) {
        v22 = v18;
    } else {
        do {
            v23 = *(uint32_u *)v19;
            if (v23 != 0x1ffff) {
                v24 = *(ptr_u *)&g_14abb6918;
                v25 = v23 & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v24->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                    v27 = (void *)v24->f0x0_64;
                    if (v27 != NULL) {
                        v28 = (struct s_1414eca10_34 *)sub_1450bd950(*(uint32_u *)(v27 + v25 * v24->f0x8_32 + 156));
                        if (v28 != NULL && (v28->f0x8_8 & 1) == 0) {
                            sub_1457658f0((void *)v28 + 1840, a1);
                        }
                    }
                }
            }
            v19 = v19 + 4;
            for (;;) {
                if (v19 == v21) {
                    v19 = v21;
                    break;
                }
                if (*(uint32_u *)v19 != 0x1ffff) break;
                v19 = v19 + 4;
            }
            v22 = a1->f0x1330_32;
        } while ((uint64_t)v19 != (v22 << 2) + a1->f0x1328_64);
    }
    if ((uint32_t)v22 == 0) goto L_b13;
L_b11:
    v29 = 0;
    do {
        *(uint32_u *)(a1->f0x1328_64 + (v29 << 2)) = 0x1ffff;
        v29 = v29 + 1;
    } while (v29 < a1->f0x1330_32);
L_b13:
    a1->f0x1334_32 = 0;
    sub_144d9dab0(v3);
    sub_1414ecd20((void *)a1 + 16, a2);
    sub_1414ece80((void *)a1 + 4608, a2);
    a1->f0x12d4_32 = 0;
    a1->f0x1358_8 = 0;
    a1->f0x135b_8 = 0;
    a1->f0x135c_8 = 0;
    a1->f0x135d_8 = 0;
    v30 = a1->f0x1359_8;
    a1->f0x1359_8 = 0;
    a1->f0x135a_8 = 0;
    return v30;
}

void sub_1414ecd20(struct s_1414ecd20_0 *a1, uint8_t a2)
{
    sub_1414ecd40(a1, a2);
    a1->f0x11e0_8 = 2;
    return;
}

void sub_1414ecd40(struct s_1414ecd40_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_1414ecd40_32 *v2;
    void *v4;
    uint64_t v5, v6, v7, v8;

    *(v256_u *)((void *)a1 + 4448) = v256(0, 0, 0, 0);
    if (a2 == 0) {
        sub_144ff6bb0((void *)a1 + 4480);
    }
    sub_144ff6bb0((void *)a1 + 4520);
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        do {
            if (sub_144eae720(v2) == 0) goto continue_b7;
            v3 = a1->f0x1154_32;
            if (v3 != 0) {
                v4 = (void *)a1->f0x1158_64;
                v5 = v2->f0x0_64;
                v6 = 0;
                for (;;) {
                    if (*(uint64_u *)(v4 + v6) == v5) goto continue_b7;
                    v6 = v6 + 40;
                    if (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) == v6) break;
                }
            }
            sub_1414ece70(*(uint64_u *)sub_144eae720(v2));
        continue_b7:
            v2 = (void *)v2 + 40;
        } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)v1 * 40 + 8);
    }
    a1->f0x1154_32 = 0;
    v7 = a1->f0x1158_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x1158_64 = 0;
    a1->f0x1150_32 = 0;
    a1->f0x0_64 = 100;
    a1->f0xfa8_64 = 100;
    a1->f0x1144_32 = 0;
    v8 = a1->f0x1148_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x1148_64 = 0;
    a1->f0x1140_32 = 0;
    a1->f0x11d4_8 = 255;
    a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfc;
    return;
}

void sub_1414ece70(struct s_1414ece70_0 *a1)
{
    a1->f0x86_8 = a1->f0x86_8 & 0xbf;
    return;
}

uint128_t sub_1414ece80(struct s_1414ece80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    v3 = a1->f0x28_64;
    a1->f0x24_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x68_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x28_64 = v256(0, 0, 0, 0);
    if (a2 == 0) {
        a1->f0x70_32 = 0x1ffff;
        *(uint64_u *)((void *)a1 + 128) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 136) = 0;
        *(uint64_u *)((void *)a1 + 144) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 152) = 0;
        *(uint64_u *)((void *)a1 + 160) = 0;
        *(uint64_u *)((void *)a1 + 168) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 176) = 0;
    }
    a1->f0xc4_16 = 255;
    return 0;
}

void sub_1414ecf60(struct s_1414ecf60_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1414ecf60_32 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 6368;
    sub_140004b40(v1);
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 64;
    v4 = 0;
    while (v3->f0x8_64 != (uint64_t)a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            sub_144d9dab0(v1); return;
        }
        v3 = (void *)v3 + 24;
    }
    sub_1416b8370(v3);
    sub_140860b10(a1, (uint8_t)v4);
    sub_144d9dab0(v1); return;
}

void sub_1414ecfd0(struct s_1414ecfd0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x12d4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 4824;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 3);
    if (v6 != v3) {
        *(uint64_u *)v3 = *(uint64_u *)v6;
        v5 = a1->f0x12d4_32 - 1;
    }
    a1->f0x12d4_32 = v5;
    return;
}
