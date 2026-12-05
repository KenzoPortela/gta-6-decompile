#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cb930.h"
#include "unsorted/14507f790.h"

void *sub_1455cb930(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1455cb930_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + v1);
        v3 = *(uint64_u *)(v2->f0x0_64 + 120);
        if (v3 != (uint64_t)sub_14507f790) {
            if ((uint8_t)((fn_t)v3)(v2, 10)   != 0) break;
            a3 = (uint32_t)a3;
        } else if (v2->f0x28_32 == 10 && v2->f0x60_32 == (uint32_t)a3) break;
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) {
            return NULL;
        }
    }
    v4 = v2->f0x20_64;
    return (void *)(v4 == 0 ? v4 : (uint64_t)v2);
}
