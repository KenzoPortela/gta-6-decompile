#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb5d30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1405e0460.h"
#include "unsorted/1409df920.h"
#include "unsorted/141795170.h"
#include "unsorted/141923e80.h"
#include "unsorted/141d6c3b0.h"
#include "unsorted/141d9a190.h"
#include "unsorted/143169a00.h"
#include "unsorted/143170130.h"
#include "unsorted/1431ad220.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145538d80.h"
#include "unsorted/1455db8cc.h"

void sub_145bb5d30(void *a1)
{
    sub_145bb5d40(a1); return;
}

void sub_145bb5d40(void *a1)
{
    struct s_145bb5d40_35 *v1;
    uint32_t v2, v7;
    void *v3, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24;
    struct s_1405e0460_1 *v4;
    int32_t v5;
    uint64_t v8, v25, v26;
    uint8_t local_60[32];
    uint8_t local_38[32];

    if (*(uint16_u *)&g_148009568 != 0) {
        sub_1431ae400();
    }
    ((struct class_14667d140 *)((struct class_14667d140 *)local_38))->ctor();
    *(uint8_t *)&local_38[19] = *(uint8_t *)&local_38[19] | 0x80;
    if ((uint8_t)sub_145bb5fc0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1) != 0) {
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        *(uint128_u *)&local_60[16] = 0;
        sub_145538d80(((struct s_1405e0540_0 *)(local_60)), 1);
        if (*(uint16_u *)&g_148009568 != 0) {
            v1 = (struct s_145bb5d40_35 *)&g_148009558;
            v2 = 0;
            for (;;) {
                v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
                if (v3 != NULL) {
                    v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)v3));
                    if (v4 != NULL) {
                        sub_1405e0460(((struct s_1405e0540_0 *)(local_60)), v4);
                    }
                }
                v5 = v2 + 1;
                if (v5 < v1->f0x10_16) {
                    v2 = v5;
                } else {
                    v2 = 0;
                    v1 = NULL;
                }
                if (v2 != 0) continue;
                if (v1 == NULL) break;
            }
        }
        sub_141923e80(((struct s_1405e0540_0 *)(local_60)));
        v6 = *(ptr_u *)&local_60[24];
        v7 = *(uint32_u *)&local_60[16];
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = ((char *)(v9)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v9)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v9)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v9)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v9)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v9)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v9)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v9)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v9)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v9)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v9)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v9)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v9)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v9)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v9)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v8 = v8 + 272;
            } while ((uint64_t)v7 * 272 != v8);
            v6 = *(ptr_u *)&local_60[24];
        }
        *(uint32_u *)&local_60[20] = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[24] = 0;
        if (*(uint16_u *)&local_60[10] != 0) {
            v25 = *(uint64_u *)local_60;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        }
    }
    *(ptr_u *)local_38 = (void *)&g_14667d140;
    v26 = *(uint64_u *)&local_38[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v26;
    return;
}

int32_t sub_145bb5fc0(struct s_144079490_0 *a1, void *a2)
{
    return sub_141795170(a1, a2, ((void *)("meta")), sub_145bb6000(), ((uint64_t)(&g_148009558)));
}

struct class_14659e650 *sub_145bb6000(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abfd28));
}
