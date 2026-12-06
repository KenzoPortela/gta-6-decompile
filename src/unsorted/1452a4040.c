#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a4040.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14156d150.h"

void sub_1452a4040(struct s_1452a4040_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_30;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            local_30 = *(uint64_u *)(v2 + v4);
            sub_140c31030(&local_30);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    return;
}
