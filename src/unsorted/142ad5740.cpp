#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad5740.h"
#include "unsorted/140007b80.h"
#include "unsorted/142ad56b0.h"

void class_14632df10::vf5(struct s_140007b80_0 *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v11;
    uint64_t v6, v7, v8, v9, v10;

    v1 = this->f0x30_32;
    v2 = (void *)this->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        v11 = ((char *)(v2)) + v8;
        if (v9 == 0) {
            ((fn_t)v10)(v11);
        } else {
            ((fn_t)v10)(v9, v11);
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b19;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 528 + (v12 & 0xf)))) goto continue_b19;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b19:
        v8 = (uint64_t)(v12 >> 4) * 528 + ((v12 & 0xf) << 5) + 16;
        v4 = v12;
    } while (v8 != v6 + 16);
    return;
}
