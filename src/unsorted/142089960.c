#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142089960.h"
#include "unsorted/14006afe0.h"
#include "unsorted/141502e00.h"
#include "unsorted/1419038e0.h"

void sub_142089960(struct s_142089960_0 *a1, struct s_142089960_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x50c_32;
    if (v1 == 0) {
        sub_141504200((void *)a1 + 1288, a2); return;
    }
    v2 = (void *)a1->f0x510_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (*(uint32_u *)v4 == a2->f0x0_32) break;
        v3 = v3 + 64;
        if ((uint64_t)v1 << 6 == v3) {
            sub_141504200((void *)a1 + 1288, a2); return;
        }
    }
    v5 = v4 + 20;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return;
}
