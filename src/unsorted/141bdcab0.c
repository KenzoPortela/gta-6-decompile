#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bdcab0.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591410.h"
#include "unsorted/14148f720.h"
#include "unsorted/141601e70.h"
#include "unsorted/141b14a60.h"
#include "unsorted/142a2c580.h"
#include "unsorted/14551c790.h"

void sub_141bdcab0(struct class_146310f80 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v14;
    struct s_141bdcab0_32 *v10;
    uint8_t v12;
    struct s_141bdcab0_33 *v13;
    uint64_t local_28;

    v1 = a1->f0x158_32;
    v2 = (void *)a1->f0x160_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    for (;;) {
        v9 = v2 + v8;
        v10 = *(ptr_u *)(v9 + 8);
        if (v10->f0x0_32 == a2) break;
        if (v4 == v3) {
            v11 = v3;
            goto continue_b15;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (v11 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto continue_b15;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b15:
        v8 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
        if (v8 == v6 + 16) {
            return;
        }
        v4 = v11;
    }
    sub_141601e70(v10);
    v12 = *(uint8_t *)(v9 + 16);
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)v9;
    local_28 = (uint64_t)v13;
    v14 = sub_1405918f0(a1->f0x16c_32, a1->f0x170_64, v13);
    if (v12 == 4) {
        sub_142a2e5c0(a1, v13, (uint32_t)v14, 20);
    } else {
        sub_14148f720(a1, v13, (uint32_t)v14, v12 | 0x10);
        if ((v12 & 8) != 0) {
            v13->f0x134_32 = 0;
            sub_14551c790((void *)a1 + 424, &local_28);
        }
    }
    return;
}
