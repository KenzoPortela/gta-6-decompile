#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208e170.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/143ceb320.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_14208e170(uint32_t a1)
{
    uint32_t v1, v8, v12, v19;
    int32_t v2, v13;
    uint64_t v3, v4, v6, v16;
    int64_t v5, v17;
    void *v7, *v10, *v11, *v14, *v18, *v20, *v21;
    struct s_14208e170_33 *v9, *v15;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = *(uint32_u *)&g_1492defd4;
    if (v1 != 0) {
        v2 = v1 - 1;
        if (v2 >= 0) {
            v3 = *(uint64_u *)&g_1492defd8;
            v4 = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 5);
            v5 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v6 = v3 + v4;
                if (*(uint32_u *)(v6 + 8) == a1) {
                    v7 = (void *)*(uint64_t __seg_gs *)0x58;
                    v8 = *(uint32_u *)(v6 + 4);
                    v9 = *(ptr_u *)v7;
                    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v10 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v9->f0x1458_32 << 3)) + 136);
                    sub_140004b40(v10);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v11 = (void *)v9->f0x1470_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v11 = (void *)v9->f0x1470_64;
                    }
                    sub_140c18c80(v11 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v9->f0x1458_32 << 3)) + 129) & 1);
                    sub_144d9dab0(v10);
                    sub_14208e410(*(uint64_u *)&g_1492defd8 + v4);
                    v3 = *(uint64_u *)&g_1492defd8;
                }
                if (v5 < 2) break;
                v4 = v4 - 48;
                v5 = v5 - 1;
            }
        }
    }
    v12 = *(uint32_u *)&g_1492df2e4;
    if (v12 == 0) {
        sub_140644920(local_48);
        return;
    }
    v13 = v12 - 1;
    if (v13 < 0) {
        sub_140644920(local_48);
        return;
    }
    v14 = *(ptr_u *)&g_1492df2e8;
    v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_50 = (uint64_t)&v15->f0x1470_64;
    v16 = (uint64_t)(uint32_t)v13 * 56;
    v17 = (uint64_t)(uint32_t)v13 + 1;
    for (;;) {
        v18 = v14 + v16;
        if (*(uint32_u *)(v18 + 20) != a1) goto continue_b16;
        v19 = *(uint32_u *)(v18 + 16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v15->f0x1458_32 << 3)) + 136);
        sub_140004b40(v20);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(ptr_u *)local_50;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v21 = *(ptr_u *)local_50;
        }
        sub_140c18c80(v21 + 5512, v19, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v15->f0x1458_32 << 3)) + 129) & 1);
        sub_144d9dab0(v20);
        sub_143cebfe0(*(uint64_u *)&g_1492df2e8 + v16);
        v14 = *(ptr_u *)&g_1492df2e8;
    continue_b16:
        if (v17 > 1) {
            v16 = v16 - 56;
            v17 = v17 - 1;
        } else {
            break;
        }
    }
    sub_140644920(local_48);
    return;
}

void *sub_14208e410(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct s_14208e410_32 *v3;
    uint32_t v6;

    v1 = *(uint32_u *)&g_1492defd4;
    v2 = *(ptr_u *)&g_1492defd8;
    v3 = a1 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 32;
            *(uint32_u *)((void *)v3 - 40) = v3->f0x8_32;
            *(uint64_u *)((void *)v3 - 48) = v3->f0x0_64;
            sub_140d957a0(v5);
            sub_14192d780(v5, (void *)v3 + 16);
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_1492defd4;
        v2 = *(ptr_u *)&g_1492defd8;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1492defd4 = v6;
    sub_140d95680(v2 + (uint64_t)v6 * 48 + 16);
    return a1;
}
