#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c29c60.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/140f190c0.h"
#include "unsorted/1451f20f0.h"

void sub_143c29c60(struct s_143c29c60_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(local_18);
        if (v3 != 0) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_140f190c0(v3, 1, 1, 0, 0);
            sub_1451f29f0(v3, v4); return;
        }
    }
    return;
}
