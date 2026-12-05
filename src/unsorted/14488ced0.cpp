#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488ced0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14488cd80.h"

void class_1466843e0::vf43()
{
    struct s_14488ced0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v12;
    uint64_t v6, v7, v8;
    float v9, v10, v11;

    this->f0x108_64 = 0x4cbebc2000000000;
    v1 = (struct s_14488ced0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x50_64;
    v3 = v1->f0x48_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    v9 = 0.0f;
    v10 = 100000000.0f;
    do {
        v11 = *(float_u *)(((char *)(v2)) + v8 + 4);
        if (v11 >= v9) {
            this->f0x108_f32 = v11;
            v9 = v11;
        }
        if (v10 >= v11) {
            this->f0x10c_f32 = v11;
            v10 = v11;
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b20;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto continue_b20;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b20:
        v8 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
        v4 = v12;
    } while (v8 != v6 + 16);
    return;
}
