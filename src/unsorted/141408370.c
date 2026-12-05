#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141408370.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/141636520.h"

uint64_t sub_141408370(struct s_141408370_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + 136 + (uint64_t)*(uint8_t *)((void *)a1 + v2 + 12) * 56;
        if (*(uint32_u *)(v3 + 20) == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    return sub_141637000(*(uint32_u *)(v3 + 16));
}
