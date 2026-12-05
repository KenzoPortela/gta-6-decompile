#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144036d50.h"
#include "unsorted/140007b80.h"
#include "unsorted/141d0ac10.h"

void sub_144036d50(struct s_144036d50_0 *a1, struct s_144036d50_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7;
    uint32_t v2;
    void *v6;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        v6 = (void *)a1 + 40 + a1->f0x10_32 * (uint32_t)v3;
        if (v4 == 0) {
            v7 = ((fn_t)v5)(v1, v6);
        } else {
            v7 = ((fn_t)v5)(v4, v1, v6);
        }
        if ((uint32_t)v7 == 1) break;
        if (v2 - 1 != (uint32_t)v3) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    return;
}
