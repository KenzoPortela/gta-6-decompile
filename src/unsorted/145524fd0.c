#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145524fd0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140391380.h"
#include "unsorted/140a8c070.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140c21050.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141653e90.h"
#include "unsorted/141653ee0.h"
#include "unsorted/1416540e0.h"
#include "unsorted/141922710.h"
#include "unsorted/141a95990.h"
#include "unsorted/141bd72c0.h"
#include "unsorted/141d206f0.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427cc380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf600.h"
#include "unsorted/145647140.h"
#include "unsorted/1457947b0.h"

void sub_145524fd0(struct s_145524fd0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v8, v9, v10, v12, v19, v20, v27;
    bool v2;
    uint64_t v5, v6, v13, v15, v22, v28, v29;
    void *v7, *v11, *v14, *v18, *v21;
    struct s_145524fd0_32 *v16, *v17;
    struct s_145524fd0_33 *v23;
    struct s_1427cc510_0 *v24;
    struct s_144faf600_0 *v25;
    struct s_1415e6800_0 *v26;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((void *)a1 != &g_14a9d7b58) {
        if (*(uint16_u *)&g_14a9d7b60 != a1->f0x8_16) {
            sub_141a95990(*(uint64_u *)&g_14a9d7b58, *(uint16_u *)&g_14a9d7b62);
        }
        sub_1416540e0(a1);
    }
    sub_1457947b0((void *)a1 + 16);
    sub_141bd72c0(&g_14a9d7b40);
    v1 = *(uint32_u *)&g_14a9d7b60;
    v2 = (uint16_t)v1 == 0;
    v3 = (uint16_t)(v1 + v2);
    *(uint32_u *)&local_78[52] = v3;
    v4 = v3 * 324;
    *(uint64_u *)&local_78[40] = v4;
    __chkstk();
    v5 = (uint64_t)local_78 - ((v4 + 15) & 0xfffffff0);
    if (!v2) {
        v6 = 0;
        do {
            v7 = (void *)(v6 * 176 + *(uint64_u *)&g_14a9d7b58);
            sub_141653e90(v7);
            v8 = *(uint32_u *)&g_14a9d7b48;
            if (v8 != 0) {
                v9 = v8;
            } else {
                sub_141922710(&g_14a9d7b40);
                v9 = *(uint32_u *)&g_14a9d7b48;
            }
            v10 = *(uint32_u *)&g_14a9d7b50 + 1;
            *(uint32_u *)&g_14a9d7b50 = v10;
            if (v10 != v9 || *(uint8_t *)&g_14a9d7b57 == 0) {
                v11 = *(ptr_u *)&g_14a9d7b40;
            } else {
                v12 = (uint32_t)sub_1400f6200(v9);
                v13 = (uint64_t)v12 << 3;
                v11 = (void *)sub_144f97130((int32_t)v12 < 0 ? 0xffffffffffffffff : v13);
                memset(v11, 0, v13);
                v14 = *(ptr_u *)&g_14a9d7b40;
                if (v9 != 0) {
                    v15 = 0;
                    do {
                        v16 = *(ptr_u *)(v14 + (v15 << 3));
                        while (v16 != NULL) {
                            v17 = (struct s_145524fd0_32 *)v16->f0x8_64;
                            v18 = v11 + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                            v16->f0x8_64 = *(uint64_u *)v18;
                            *(ptr_u *)v18 = v16;
                            v16 = v17;
                        }
                        v15 = v15 + 1;
                    } while (v15 != v9);
                }
                *(uint32_u *)&g_14a9d7b48 = v12;
                if (v14 == NULL) {
                    v19 = v12;
                } else {
                    sub_144d9c130(v14);
                    v19 = *(uint32_u *)&g_14a9d7b48;
                }
                *(ptr_u *)&g_14a9d7b40 = v11;
                v9 = v19;
            }
            v20 = *(uint32_u *)v7;
            v21 = v11 + ((uint64_t)(v20 % v9) << 3);
            v22 = *(uint64_u *)v21;
            v23 = (struct s_145524fd0_33 *)sub_144f97130(16);
            if (v23 != NULL) {
                v23->f0x0_32 = v20;
                v23->f0x4_32 = v6;
                v23->f0x8_64 = v22;
            }
            *(ptr_u *)v21 = v23;
            sub_141653ee0(v6 * 324 + v5, v7);
            v6 = v6 + 1;
        } while (v6 < *(uint16_u *)&g_14a9d7b60);
    }
    v24 = *(ptr_u *)&g_14a9d7ba0;
    if (v24 != NULL) {
        sub_1427cc510(v24);
        sub_144d9c130(v24);
    }
    v25 = *(ptr_u *)&g_14a9d7b98;
    if (v25 != NULL) {
        sub_144faf600(v25);
    }
    v26 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v26 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v26 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v26);
    *(ptr_u *)&g_14a9d7ba0 = v26;
    v27 = *(uint32_u *)&local_78[52];
    *(uint32_u *)(v5 - 8) = 0;
    v28 = v5 - 16;
    *(uint64_u *)v28 = 0;
    sub_141d20d40(v26, 3, v27, 16, __unset(stack_28), __unset(stack_30));
    v29 = *(uint64_u *)&local_78[40];
    *(uint8_t *)&g_1478abb80 = 1;
    *(uint64_u *)local_78 = v5;
    *(uint64_u *)&local_78[8] = v29;
    *(uint128_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)v28 = 0;
    *(uint8_t *)(v5 - 24) = 0;
    *(uint8_t *)(v5 - 40) = 0;
    *(uint8_t *)(v5 - 32) = 45;
    *(uint32_u *)(v5 - 48) = 8;
    *(uint64_u *)&g_14a9d7b98 = sub_140ad0ad0(v27, 324, 0, local_78, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return;
}
