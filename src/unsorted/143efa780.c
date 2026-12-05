#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efa780.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/143ed7dc0.h"
#include "unsorted/144d9e2f0.h"

void sub_143efa780(struct s_143efa780_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_143efa780_32 *v3;
    uint64_t local_18;

    *(uint128_u *)a2 = 0;
    v1 = a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143efa780_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v4 = (v2 << 3) + (v2 << 6);
    while (v3->f0x40_32 != 0x9a7b6e6d) {
        if (v4 == 72) {
            return;
        }
        v3 = (void *)v3 + 72;
        v4 = v4 - 72;
    }
    sub_140092750(&local_18, sub_144d9e2f0(v3, 0x9a7b6e6d));
    sub_143ed86d0(local_18, a2);
    return;
}
