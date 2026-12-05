#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a812b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14225ee90.h"
#include "unsorted/144d9dab0.h"

void sub_142a812b0(struct s_142a812b0_0 *a1, struct s_142a812b0_1 *a2)
{
    void *v1, *v3, *v11;
    uint32_t v2, v4, v5, v6, v13;
    uint64_t v7, v8, v9, v12;
    struct s_142a812b0_1 *v10;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(v1); return;
    }
    v9 = v8 + 16;
    v10 = a2;
    do {
        v11 = *(ptr_u *)(v3 + v9 + 8);
        VCALL(v11, 1)(v11, v10);
        v12 = ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v11);
        VCALL(v11, 2)(v11);
        if ((uint8_t)v12 != 0) break;
        if (v5 == v4) {
            v13 = v4;
            goto continue_b17;
        }
        v13 = v5 + 1;
        for (;;) {
            if (v13 >= v4) {
                if (v13 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b17;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b17:
        v10 = (struct s_142a812b0_1 *)(uint64_t)(uint8_t)(v13 << 4);
        v9 = (uint64_t)(v13 >> 4) * 272 + (uint64_t)v10 + 16;
        v5 = v13;
    } while (v9 != v7 + 16);
    sub_144d9dab0(v1); return;
}
