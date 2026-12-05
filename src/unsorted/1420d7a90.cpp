#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d7a90.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144ead240.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/144fffa40.h"
#include "unsorted/145006230.h"

void class_1465f93a0::vf13(uint32_t a2, void *a3)
{
    uint64_t v1;
    uint16_t v2, v3;
    void *v4, *v5, *v6, *v7;
    uint128_t v8;
    v256_t v9, v10;
    uint8_t local_78[84];

    v1 = sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
    if ((uint32_t)v1 != 0) {
        v2 = this->f0x126_16;
        if (v2 != 0xffff) {
            sub_144fffa40(v2, 0x2aec43fb, (uint32_t)v1);
        }
    }
    v3 = this->f0xb4_16;
    if (v3 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0;
            v6 = *(ptr_u *)(((char *)(v5)) + 0x8ab8);
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * *(uint32_u *)&g_14ab73a88;
                v8 = (uint128_t)as_u64(f64_max_x86(this->f0x30_f64, (double)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + 0x8ac0) + this->f0x128_16 * *(uint32_u *)&g_14ab73a8c + 4) * 0.001));
                sub_144ead240(v7, v8);
                v9 = *(v256_u *)a3;
                v10 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_78[32] = v10;
                *(v256_u *)local_78 = v9;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v7)), a2, ((struct s_144ddab50_2 *)(local_78)));
                sub_145006230(((struct class_1465f9850 *)(this)));
            }
        }
    }
    return;
}
