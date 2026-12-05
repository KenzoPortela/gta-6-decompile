#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141acfbc0.h"
#include "unsorted/140031a00.h"

void *sub_141acfbc0(struct s_141acfbc0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        if (*(uint64_u *)((void *)a1 + v2 + 368) == a2) {
            v3 = (void *)a1 + 16 + v2;
            break;
        }
        v2 = v2 + 384;
        if ((uint64_t)((uint32_t)v1 << 7) * 3 == v2) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}
