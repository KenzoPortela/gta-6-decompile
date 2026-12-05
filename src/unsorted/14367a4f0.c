#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367a4f0.h"
#include "unsorted/140001000.h"

struct s_14367a4f0_0 *sub_14367a4f0(struct s_14367a4f0_0 *a1, uint32_t a2, struct s_14367a4f0_2 *a3, struct s_14367a4f0_3 *a4)
{
    uint32_t v1, v2;

    a1->f0x0_32 = a2;
    a1->f0x4_64 = 2;
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 3) {
            a1->f0x4_32 = v1;
        }
        memcpy((void *)a1 + 12, (void *)a3 + 8, (uint64_t)v1 << 3);
        a1->f0x8_32 = v1;
    }
    a1->f0x1c_64 = 8;
    v2 = a4->f0x4_32;
    if (v2 != 0) {
        if (v2 >= 9) {
            a1->f0x1c_32 = v2;
        }
        memcpy((void *)a1 + 36, (void *)a4 + 8, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
        a1->f0x20_32 = v2;
    }
    return a1;
}
