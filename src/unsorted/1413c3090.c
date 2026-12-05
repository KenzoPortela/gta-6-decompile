#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c3090.h"
#include "unsorted/140279eb0.h"
#include "unsorted/144dcc370.h"

void sub_1413c3090(struct s_1413c3090_0 *a1, struct s_1413c3090_1 *a2, int32_t a3)
{
    uint32_t v1, v3;
    uint16_t v2;

    if ((int32_t)a2->f0x7e4_32 >= a3) {
        return;
    }
    a2->f0x7e4_32 = a3;
    if (a2->f0x7c8_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint16_u *)(sub_144dccae0(*(uint16_u *)((void *)a2 + ((int64_t)(int32_t)v1 << 1) + 1064)) + 24);
            sub_1413c3090(a1, a1->f0x14_32 <= v2 ? 0 : (uint64_t)v2 * 2080 + a1->f0x18_64, (uint32_t)(a3 + 1));
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < a2->f0x7c8_32);
    }
    return;
}
