#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa2a40.h"
#include "unsorted/1401881b0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1408b1720.h"
#include "unsorted/140ad6430.h"
#include "unsorted/1416cf400.h"
#include "unsorted/1456ecdc0.h"
#include "unsorted/1456ecf50.h"
#include "unsorted/145ce04d0.h"

void sub_142aa2a40(struct s_142aa2a40_0 *a1)
{
    float v1, v2, v6;
    uint64_t v3, v4, v10;
    void *v5;
    uint16_t v7;
    uint32_t v8;
    struct s_1408b19b0_0 *v9;

    v1 = a1->f0x1dc_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a1->f0x1e0_f32;
    if (v1 == v2) {
        return;
    }
    if (a1->f0x30_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_145ce04d0(a1->f0x28_64 + v3);
            v4 = v4 + 1;
            v3 = v3 + 224;
        } while (v4 < a1->f0x30_16);
    }
    sub_1456ece00(a1);
    v5 = (void *)a1->f0x108_64;
    if (v5 == NULL || (*(uint8_t *)(v5 + 69) == 0 && *(uint8_t *)(v5 + 70) != 1)) {
        a1->f0x1e4_32 = 0xffffffff;
        v6 = a1->f0x1dc_f32;
        v7 = a1->f0x30_16;
        if (v7 == 0) {
            a1->f0x1e0_f32 = v6;
            return;
        }
        v8 = a1->f0x1c0_32;
        v9 = (struct s_1408b19b0_0 *)a1->f0x28_64;
        v10 = 0;
        do {
            if ((uint32_t)sub_1416cf780(v9, v8) == 0) {
                if ((uint32_t)sub_140add8c0(v9, v8) == 0) goto continue_b16;
            }
            if (!(v6 > (float)(int32_t)sub_1456ecf80(v9, v8))) goto continue_b16;
            if ((float)(int64_t)(uint64_t)(uint32_t)sub_140add8c0(v9, v8) > v6) {
                a1->f0x219_8 = a1->f0x219_8 | 1;
                a1->f0x1e0_f32 = v6;
                return;
            }
            a1->f0x1e4_32 = v10;
        continue_b16:
            v10 = v10 + 1;
            v9 = (void *)v9 + 224;
        } while (v7 != v10);
    } else {
        a1->f0x1e4_32 = 0;
        a1->f0x219_8 = a1->f0x219_8 | 1;
        v6 = a1->f0x1dc_f32;
    }
    a1->f0x1e0_f32 = v6;
    return;
}
