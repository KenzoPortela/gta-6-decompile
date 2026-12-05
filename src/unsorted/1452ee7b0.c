#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ee7b0.h"

void *sub_1452ee7b0(struct s_1452ee7b0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0xc_16 + (uint64_t)a1;
    v3 = 0;
    for (;;) {
        v4 = (void *)(v2 + (v3 << 3));
        if ((a2 & 0x3fffffff) == *(uint32_u *)v4 >> 2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}
