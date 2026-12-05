#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce71f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/142ce7170.h"
#include "unsorted/144a2e290.h"

struct class_1466c8b00 *class_146359f50::vf20(struct s_14055b390_1 *a2)
{
    struct s_142ce71f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466c8b00 *v8;
    float v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466c8b00 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466c8b00 *)(v8))->ctor(((struct s_1404e9720_34 *)(a2->f0x108_64 + 64)), this->f0x20_32, 1);
            *(uint8_t *)(((char *)((void *)v8)) + 340) = 1;
            v9 = this->f0x24_f32;
            if (v9 >= 0.0f) {
                *(float_u *)(((char *)((void *)v8)) + 332) = v9;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
