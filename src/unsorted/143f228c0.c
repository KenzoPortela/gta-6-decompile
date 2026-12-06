#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f228c0.h"
#include "unsorted/140007210.h"
#include "unsorted/1401516f0.h"
#include "unsorted/143bfe9d0.h"

void sub_143f228c0(struct s_143f228c0_0 *a1, struct s_143f228c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    sub_143c03530(a2);
    a2->f0x8_64 = 0;
    return;
}
