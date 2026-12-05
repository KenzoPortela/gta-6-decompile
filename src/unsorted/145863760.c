#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863760.h"
#include "unsorted/140032130.h"
#include "unsorted/1400b1370.h"
#include "unsorted/1458637d0.h"

void sub_145863760(struct s_145863760_0 *a1, struct s_1458637d0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x34_32;
    if (v1 == a1->f0x30_32) {
        return;
    }
    a1->f0x34_32 = v1 + 1;
    v2 = (void *)a1 + ((uint64_t)v1 << 4);
    *(uint64_u *)(v2 + 64) = 0;
    sub_1458637d0(v2 + 56, a2); return;
}
