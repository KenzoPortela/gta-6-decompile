#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e14cd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14007a980.h"
#include "unsorted/144f97130.h"

int8_t class_1465f7340::vf1(uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_145e14cd0_32 *v4;
    void *v5;
    uint32_t v6;

    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    if (a2 == 0) {
        return 1;
    }
    v1 = f32_to_i64_trunc(f32_round_ceil(this->f0x2b8_f32 * 48000.0f));
    v2 = (int64_t)v1 << 2;
    v3 = 0;
    do {
        if (!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8) >> (v3 & 0x3f)) & 1)) goto continue_b3;
        v4 = (struct s_145e14cd0_32 *)sub_144f97130(32);
        if (v4 != NULL) {
            v4->f0x0_32 = v1;
            v4->f0x10_32 = 0;
            v4->f0x18_64 = v1;
            v5 = (void *)sub_144f97130(v1 > -1 ? v2 : 0xffffffffffffffff);
            v4->f0x8_64 = (uint64_t)v5;
            memset(v5, 0, v2);
        }
        *(ptr_u *)(((char *)((void *)this)) + 32 + (int64_t)(int32_t)v3 * 40) = v4;
    continue_b3:
        v6 = (uint32_t)v3 + 1;
        v3 = v6;
    } while (a2 != v6);
    return 1;
}
