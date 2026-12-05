#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c71b30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/145d12480.h"
#include "unsorted/145dac0a0.h"

void sub_143c71b30(struct s_143c71b30_0 *a1)
{
    struct s_143c71b30_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (struct s_143c71b30_32 *)a1->f0x0_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = (void *)v1 + 24 + (v4 << 3);
        if (*(uint64_u *)v5 == v3) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    sub_145dac0a0((void *)v1 + 16, v5);
    sub_145d12480((void *)v1 + 576, (void *)v1 + v4 * 368 + 592); return;
}
