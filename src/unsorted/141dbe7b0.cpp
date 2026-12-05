#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbe7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14016d020.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140445590.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/141985c90.h"
#include "unsorted/1419bce10.h"
#include "unsorted/141b37530.h"
#include "unsorted/141c9b050.h"
#include "unsorted/141db8120.h"
#include "unsorted/142847620.h"
#include "unsorted/1428479e0.h"
#include "unsorted/142847b20.h"
#include "unsorted/142847be0.h"
#include "unsorted/142847c10.h"
#include "unsorted/142848550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fdec90.h"
#include "unsorted/145168730.h"
#include "unsorted/1451cce80.h"
#include "unsorted/1451cceb0.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/145953540.h"
#include "unsorted/145bb90c0.h"
#include "unsorted/145cd0b70.h"

void sub_141dbe7b0(uint32_t a1)
{
    struct class_1462f7e48 *v1;
    struct s_141985c90_0 *v2;
    void *v3, *v4, *v10;
    struct s_141dbe7b0_32 *v5;
    uint64_t v6, v7, v14, v15, v16;
    struct s_141dbe7b0_34 *v8;
    uint32_t v9, v11, v12, v13, v17;
    uint32_t local_34;

    if (a1 != 32) {
        if (a1 == 2) {
            v1 = (struct class_1462f7e48 *)sub_144f97130(440);
            ((struct class_1462f7e48 *)(v1))->ctor();
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(ptr_u *)&g_14a94b7a8 = v1;
            sub_141985c90(v2, 89, v1);
            v3 = *(ptr_u *)&g_14a94b7a8;
            sub_141dbeaf0(((struct s_141dbeaf0_0 *)(((char *)(v3)) + 8)), ((struct class_1462f7e48 *)(v3)));
            v4 = *(ptr_u *)&g_14a94b7a8;
            sub_141dbebe0(((struct s_141dbeaf0_0 *)(((char *)(v4)) + 152)), ((struct class_1462f7e48 *)(v4)));
            *(uint64_u *)(*(uint64_u *)&g_14a94b7a8 + 320) = 0;
            sub_141dbecd0(); return;
        }
    } else {
        v5 = ((struct s_141dbe7b0_32 *)(*(ptr_u *)&g_14a94b7a8));
        v5->f0x138_32 = 0;
        v5->f0x13c_16 = 0;
        v5->f0x190_16 = 0;
        v6 = sub_141dbe9c0(0xab1347a3, 0x36faf163);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_34);
        v7 = sub_1451cce80((uint32_t)v6 + local_34, 36);
        v8 = ((struct s_141dbe7b0_34 *)(*(ptr_u *)&g_14a94b7a8));
        v8->f0x17c_32 = v7;
        *(uint64_u *)(((char *)((void *)v8)) + 384) = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 392) = 100;
        v8->f0x194_32 = 1;
        v8->f0x178_32 = 0;
        v9 = v8->f0x148_32;
        v10 = (void *)v8->f0x150_64;
        v11 = v9 << 4;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf)))) break;
                v13 = v12 + 1;
                if (v11 == v13) {
                    v12 = v11;
                    break;
                }
                v12 = v13;
            }
        }
        v14 = (uint64_t)(v9 & 0xfffffff) * 5904;
        v15 = (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf) * 368;
        if (v15 == v14) {
            return;
        }
        v16 = v15 + 16;
        do {
            sub_141dbe9f0(((struct s_141dbe9f0_0 *)(((char *)(v10)) + 8 + v16)));
            if (v12 == v11) {
                v17 = v11;
                goto continue_b13;
            }
            v17 = v12 + 1;
            for (;;) {
                if (v17 >= v11) {
                    if (v17 == v11) {
                        v17 = v11;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v17 >> 4) * 5904 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b13:
            v16 = (uint64_t)(v17 >> 4) * 5904 + (v17 & 0xf) * 368 + 16;
            v12 = v17;
        } while (v16 != v14 + 16);
    }
    return;
}

int32_t sub_141dbe9c0(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = 0;
    sub_1451ccf10(&local_c, a1, a2);
    return local_c;
}

void sub_141dbe9f0(struct s_141dbe9f0_0 *a1)
{
    uint64_t v1, v5, v6;
    uint128_t v2;
    uint32_t v3;
    struct s_141dbe9f0_34 *v4;
    struct s_141dbe9f0_33 *v7;
    uint32_t local_24;

    a1->f0x154_8 = 0;
    v1 = sub_141dbe9c0(0xb3d8d3f0, 0xfe43b607);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_24);
    ((void (*)(FD_ANYARGS))sub_1419bce10)((uint32_t)v1 + local_24,   &v2);
    a1->f0x144_32 = v2;
    a1->f0x148_32 = 0;
    a1->f0x14c_8 = 0;
    a1->f0x140_32 = 0;
    sub_142847620(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 344)));
    v3 = a1->f0x8_32;
    if (v3 == 1) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v4 == NULL) {
            return;
        }
        v5 = sub_142847be0(v4->f0x9c_32);
        sub_142847b20(((char *)((void *)a1)) + 168, (uint32_t)v5);
    } else {
        if (v3 != 0) {
            return;
        }
        v6 = sub_1428479e0(a1->f0xc_32);
        sub_142847b20(((char *)((void *)a1)) + 168, (uint32_t)v6);
        v7 = (struct s_141dbe9f0_33 *)sub_145168730(a1->f0xc_32);
        if (v7 == NULL) {
            return;
        }
        v4 = (struct s_141dbe9f0_34 *)sub_144fdec90(((struct s_14012eab0_0 *)(v7->f0x38_64)));
        if (v4 == NULL) {
            return;
        }
    }
    sub_142847c10(a1, v4); return;
}

void sub_141dbeaf0(struct s_141dbeaf0_0 *a1, struct class_1462f7e48 *a2)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_141db8120_0 *v5;
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (a1->f0x88_8 != 0) {
        return;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x88_16 = 0;
    v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
    v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (!v3) {
        *(ptr_u *)v2 = a1;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_14284f3a0;
    *(ptr_u *)&local_81[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_81[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0xbe85553d08b66d56, ((struct s_14006be10_32 *)(local_90)));
    v4 = *(uint64_u *)&local_81[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_149e58218));
    if (!v3) {
        *(ptr_u *)v2 = a1;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_14284f510;
    *(ptr_u *)&local_81[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_81[81] = (void *)sub_145955790;
    sub_141db8120(v5, 0xbe85553d08b66d56, ((struct s_14006be10_32 *)(local_90)));
    v6 = *(uint64_u *)&local_81[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}

void sub_141dbebe0(struct s_141dbebe0_0 *a1, struct class_1462f7e48 *a2)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_141db8120_0 *v5;
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (a1->f0x88_8 != 0) {
        return;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x88_16 = 0;
    v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
    v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (!v3) {
        *(ptr_u *)v2 = a1;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_14284f1c0;
    *(ptr_u *)&local_81[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_81[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0x66ffc6f25cf885be, ((struct s_14006be10_32 *)(local_90)));
    v4 = *(uint64_u *)&local_81[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_149e58218));
    if (!v3) {
        *(ptr_u *)v2 = a1;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_14284f330;
    *(ptr_u *)&local_81[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_81[81] = (void *)sub_145955790;
    sub_141db8120(v5, 0x66ffc6f25cf885be, ((struct s_14006be10_32 *)(local_90)));
    v6 = *(uint64_u *)&local_81[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}

int32_t sub_141dbecd0(void)
{
    struct s_141dbecd0_32 *v1, *v12;
    uint32_t v2, v4, v5, v6, v9, v11;
    void *v3, *v14, *v17;
    uint64_t v7, v8, v10, v15, v18;
    struct s_141dbecd0_33 *v13, *v16;

    v1 = ((struct s_141dbecd0_32 *)(*(ptr_u *)&g_14a94b7a8));
    v2 = v1->f0x148_32;
    v3 = (void *)v1->f0x150_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v8 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v8 == v7) {
        v9 = v2;
    } else {
        v10 = v8 + 16;
        do {
            sub_14284efa0(((char *)(v3)) + 24 + v10);
            if (v5 == v4) {
                v11 = v4;
                goto continue_b16;
            }
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 5904 + (v11 & 0xf)))) goto continue_b16;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b16:
            v10 = (uint64_t)(v11 >> 4) * 5904 + (v11 & 0xf) * 368 + 16;
            v5 = v11;
        } while (v10 != v7 + 16);
        v1 = ((struct s_141dbecd0_32 *)(*(ptr_u *)&g_14a94b7a8));
        v9 = v1->f0x148_32;
        v3 = (void *)v1->f0x150_64;
    }
    if (v9 == 0) {
        v12 = v1;
    } else {
        v13 = ((struct s_140003fc0_0 *)(((char *)(v3)) + 368));
        v14 = v3;
        do {
            v15 = 0;
            v16 = v13;
            do {
                v17 = ((char *)(v14)) + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b25;
                *(uint8_t *)v17 = 128;
                sub_142847620(v16);
                v18 = v16->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                v16->f0x0_32 = 0;
                v16->f0x8_64 = 0;
                sub_145cd0b70(((struct s_145cd0b70_0 *)(((char *)((void *)v16)) - 328)));
            continue_b25:
                v15 = v15 + 1;
                v16 = ((struct s_140003fc0_0 *)(((char *)((void *)v16)) + 368));
            } while (v15 != 16);
            v14 = ((char *)(v14)) + 5904;
            v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 5904));
        } while ((uint64_t)v14 != (uint64_t)v9 * 5904 + (uint64_t)v3);
        v12 = ((struct s_141dbecd0_32 *)(*(ptr_u *)&g_14a94b7a8));
    }
    v1->f0x14c_32 = 0;
    v12->f0x17c_64 = 36;
    v12->f0x184_32 = 0;
    v12->f0x194_32 = 1;
    return 0;
}
