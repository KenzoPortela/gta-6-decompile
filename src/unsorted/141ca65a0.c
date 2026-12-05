#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca65a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400580f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140a60570.h"
#include "unsorted/140a8e210.h"
#include "unsorted/140a8f0e0.h"
#include "unsorted/1413baf90.h"
#include "unsorted/141417770.h"
#include "unsorted/1414dc520.h"
#include "unsorted/141a760d0.h"
#include "unsorted/141bec3a0.h"
#include "unsorted/14211f2e0.h"
#include "unsorted/142440e90.h"
#include "unsorted/14246caa0.h"
#include "unsorted/14246cad0.h"
#include "unsorted/142aa4720.h"
#include "unsorted/1440f1df0.h"
#include "unsorted/14454ffe0.h"
#include "unsorted/1448588e0.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145bb6960.h"

void sub_141ca65a0(struct s_141ca65a0_0 *a1)
{
    uint64_t v1, v4, v7, v8, v12, v13, v14, v15;
    uint16_t v2, v6;
    void *v3, *v5;
    struct s_1450cb0e0_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;

    sub_141ca6830(a1);
    a1->f0x1b4_32 = 0;
    v1 = a1->f0x1b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    sub_141ca67a0((void *)a1 + 408);
    v2 = a1->f0x192_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x188_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 48;
        } while ((uint64_t)((uint32_t)v2 << 4) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v6 = a1->f0x182_16;
    if (v6 != 0) {
        v7 = a1->f0x178_64;
        v8 = 0;
        do {
            sub_1448593e0(v7 + v8);
            v8 = v8 + 4;
        } while ((uint32_t)v6 << 2 != v8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    a1->f0x140_64 = 6;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a1 + 312);
    }
    a1->f0x138_64 = 0;
    v10 = (struct s_1452e2b10_0 *)a1->f0x100_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, a1->f0xf8_16);
    }
    a1->f0x100_64 = 0;
    v11 = (struct s_1452e2b10_0 *)a1->f0xf0_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, a1->f0xe8_16);
    }
    a1->f0xf0_64 = 0;
    if (a1->f0x8a_16 != 0) {
        v12 = a1->f0x80_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x72_16 != 0) {
        v13 = a1->f0x68_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v14 = a1->f0x50_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = a1->f0x20_64;
    if (v15 != 0) {
        sub_144d9c130(v15); return;
    }
    return;
}

void sub_141ca67a0(struct s_141ca67a0_0 *a1)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    struct s_1414dc5d0_0 *v5;
    uint64_t v6;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = v2;
        do {
            sub_140a8f0e0(a1, v3);
            v3 = v3 - 1;
        } while (v3 != -1);
        v4 = a1->f0x4_32;
    } else {
        v4 = v1;
    }
    v5 = (struct s_1414dc5d0_0 *)a1->f0x8_64;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 4;
        do {
            sub_1414dc5c0(v5);
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v5 = (struct s_1414dc5d0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141ca6830(struct s_141ca6830_0 *a1)
{
    uint64_t v1, v2, v10, v11, v12, v17, v21, v22, v25, v35;
    void *v3, *v8, *v9, *v13, *v15, *v16, *v30, *v34;
    struct s_14454ffe0_0 *v4;
    uint32_t v5, v6, v26, v28, v29, v32, v33;
    uint16_t v7, v14;
    struct s_141ca6830_32 *v18;
    struct s_141ca6830_34 *v19;
    struct s_141ca6830_33 *v20;
    int32_t v23;
    int64_t v24;
    struct s_141ca6830_35 *v27;
    struct s_141ca6830_36 *v31;

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_144859450(a1);
    sub_1448779f0(a1->f0x0_32);
    sub_144877960(a1->f0x0_32);
    if (a1->f0x70_16 != 0) {
        v1 = 0;
        do {
            sub_145bb6960(*(uint32_u *)(a1->f0x68_64 + (v1 << 2)), 1, a1->f0x78_32);
            v1 = v1 + 1;
        } while (v1 < a1->f0x70_16);
    }
    a1->f0x70_16 = 0;
    if (a1->f0x88_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x80_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b9;
            v4 = (struct s_14454ffe0_0 *)VCALL(v3, 45)(v3);
            if (v4 != NULL) {
                sub_14454ffe0(v4, a1->f0x0_32);
            }
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < a1->f0x88_16);
    }
    a1->f0x88_16 = 0;
    sub_142aa9f30(a1->f0x0_32);
    if (a1->f0x98_32 != 0 || a1->f0x9c_32 != 0 || a1->f0xa0_32 != 0) {
        v5 = 0;
        do {
            if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v5 >> 5) << 2) + 152) >> (v5 & 0x1f)) & 1) {
                sub_144859480(v5, 0);
            }
            v5 = v5 + 1;
        } while (v5 != 85);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    v6 = a1->f0x108_32;
    if (v6 != 0) {
        sub_142440e90(v6);
        a1->f0x108_32 = 0;
    }
    sub_1448594d0(a1);
    v7 = a1->f0x182_16;
    v8 = (void *)a1->f0x178_64;
    if (v7 != 0) {
        v9 = v8;
        v10 = (uint32_t)v7 << 2;
        for (;;) {
            sub_1448593e0(v9);
            if (v10 == 4) break;
            v9 = v9 + 4;
            v10 = v10 - 4;
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    if (a1->f0x190_16 != 0) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(a1->f0x188_64 + v11);
            VCALL(v13, 1)(v13);
            v12 = v12 + 1;
            v11 = v11 + 48;
        } while (v12 < a1->f0x190_16);
    }
    v14 = a1->f0x192_16;
    v15 = (void *)a1->f0x188_64;
    if (v14 != 0) {
        v16 = v15;
        v17 = (uint64_t)((uint32_t)v14 << 4) * 3;
        for (;;) {
            VCALL(v16, 0)(v16, 0);
            if (v17 == 48) break;
            v16 = v16 + 48;
            v17 = v17 - 48;
        }
    }
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    sub_140a8efa0((void *)a1 + 408);
    v18 = *(ptr_u *)&g_14ab56e38;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v20 = (struct s_141ca6830_33 *)sub_144da6540(v18->f0x9c_32);
        if (v20 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_141ca6830_34 *)v20->f0x1070_64;
        }
    }
    v21 = a1->f0xf0_64;
    if (v21 != 0) {
        if (v19 != NULL && v19->f0x158_64 == v21) {
            sub_1450bc1b0((void *)v19 + 336, 0);
        }
        sub_1450bc1b0((void *)a1 + 232, 0);
    }
    v22 = a1->f0x100_64;
    if (v22 != 0) {
        if (v19 != NULL && v19->f0x120_64 == v22) {
            sub_1440f2160(v19, 0, 0.0, 0.0);
        }
        sub_1413bbbb0((void *)a1 + 248, 0);
    }
    v23 = a1->f0x1b4_32 - 1;
    if (v23 >= 0) {
        v24 = (uint64_t)(uint32_t)v23 + 1;
        for (;;) {
            v25 = v24 << 2;
            v26 = *(uint32_u *)(a1->f0x1b8_64 + v25 - 4);
            if (v26 == 0x1ffff) goto continue_b50;
            v27 = *(ptr_u *)&g_14abb6918;
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) goto continue_b50;
            if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b50;
            v30 = (void *)v27->f0x0_64;
            if (v30 == NULL) goto continue_b50;
            v31 = (struct s_141ca6830_36 *)sub_140a60af0(v30 + v28 * v27->f0x8_32, 0);
            if (v31 == NULL) goto continue_b50;
            v31->f0x4a_8 = v31->f0x4a_8 & 0xf7;
            v32 = a1->f0x1b4_32;
            if ((uint32_t)v24 == v32) {
                v33 = v24;
            } else {
                v34 = (void *)a1->f0x1b8_64;
                *(uint32_u *)(v34 + v25 - 4) = *(uint32_u *)(v34 + ((uint64_t)(v32 - 1) << 2));
                v33 = a1->f0x1b4_32;
            }
            a1->f0x1b4_32 = v33 - 1;
        continue_b50:
            if (v24 > 1) {
                v24 = v24 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x1b4_32 = 0;
    v35 = a1->f0x1b8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x1b8_64 = 0;
    a1->f0x1b0_32 = 0;
    sub_141bec3a0(*(uint64_u *)&g_14ab73228 + 304, a1->f0x0_32);
    sub_14246caa0(0);
    sub_14246cad0(1);
    sub_141a760f0(a1);
    sub_14211f2e0((void *)a1 + 8);
    sub_14211f2e0((void *)a1 + 56);
    a1->f0x0_32 = 0;
    a1->f0x94_8 = a1->f0x94_8 & 0xfe;
    return;
}
