#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141abe600.h"
#include "unsorted/140031a00.h"

void sub_141abe600(struct s_141abe600_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 384) break;
            v2 = v2 + 384;
            v3 = v3 - 384;
        }
    }
    a1->f0x1_8 = 0;
    return;
}
