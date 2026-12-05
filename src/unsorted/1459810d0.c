#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459810d0.h"
#include "unsorted/140031a00.h"
#include "unsorted/140886720.h"

int32_t sub_1459810d0(struct s_1459810d0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = (uint32_t)*(uint64_u *)((void *)a1 + v3 + 240) & 0x40;
            v2 = v4 >> 6;
            if (v4 != 0) {
                return v2;
            }
            v3 = v3 + 384;
        } while ((uint64_t)((uint32_t)v1 << 7) * 3 != v3);
    }
    return v2;
}
