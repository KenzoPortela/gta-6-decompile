#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142639250.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14088add0.h"
#include "unsorted/141ab0690.h"
#include "unsorted/144f857b0.h"

void sub_142639250(struct s_142639250_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_144f862d0() == 0) {
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)(*(uint64_u *)&g_149e24d98 + 352);
            v3 = 0;
            do {
                sub_141ab0880(0x367d8a76, v2, *(uint32_u *)(a1->f0x8_64 + (v3 << 3)), 0, 0, 0, 0, a2, 0, a3);
                v3 = v3 + 1;
            } while (v1 != v3);
        }
    }
    return;
}
