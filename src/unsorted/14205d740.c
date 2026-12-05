#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205d740.h"
#include "unsorted/140007210.h"
#include "unsorted/144e4f2e0.h"

int8_t sub_14205d740(struct s_14205d740_0 *a1, uint32_t a2)
{
    struct s_14205d740_32 *v1;
    uint8_t v2;

    v1 = (struct s_14205d740_32 *)sub_144e4f2e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL && a2 == 0) {
        v2 = (v1->f0xd8_64 != 0) & (v1->f0x121_8 >> 2);
    } else {
        v2 = 0;
    }
    return v2;
}
