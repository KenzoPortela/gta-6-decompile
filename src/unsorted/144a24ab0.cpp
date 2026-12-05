#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a24ab0.h"
#include "unsorted/140168500.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140738060.h"
#include "unsorted/143a402d0.h"

int8_t class_1466c8430::vf5(float a2, struct s_140738440_1 *a3)
{
    uint16_t v1;
    void *v2, *v7, *v8;
    uint64_t v3, v5, v6;
    struct s_144a24ab0_32 *v4;
    struct s_144a24ab0_33 *v9;
    struct s_144a24ab0_34 *v10;
    uint128_t v11;

    v1 = this->f0x50_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1401774e0_33 *)(*(ptr_u *)(((char *)(v2)) + v3 + 16)));
        if (v4 == NULL || v4->f0x60_8 == 1) break;
        v3 = v3 + 24;
        if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) {
            return 0;
        }
    }
    v5 = 16;
    v6 = v1;
    do {
        v7 = (void *)this->f0x48_64;
        v8 = ((char *)(v7)) + v5;
        v9 = ((struct s_140168500_37 *)(*(ptr_u *)(((char *)(v8)) - 8)));
        if (v9 == NULL) goto continue_b12;
        v10 = ((struct s_143a46830_35 *)(*(ptr_u *)v8));
        if (v10 == NULL) {
            v11 = 0x3f800000;
        } else {
            if (v10->f0x60_8 != 1) goto continue_b12;
            v11 = v10->f0x58_32;
        }
        ((void (*)(FD_ANYARGS))sub_140738440)(insert128(v11, as_u32(as_f32((uint32_t)v11) * a2 * v9->f0x2c_f32 * this->f0x30_f32), 0, 32), a3, *(uint32_u *)(((char *)(v8)) - 16),   &v7);
    continue_b12:
        v5 = v5 + 24;
        v6 = v6 - 1;
    } while (v6 != 0);
    return 1;
}
