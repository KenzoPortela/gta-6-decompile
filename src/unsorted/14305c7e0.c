#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305c7e0.h"
#include "unsorted/140094900.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/1430303c0.h"

void sub_14305c7e0(struct s_14305c7e0_0 *a1, struct s_14305c7e0_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    uint32_t v4;

    a1->f0x0_64 = 16;
    v1 = a2->f0x140_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a2->f0x138_64 + (v2 << 2));
        if (v4 != 0) {
            sub_1430303c0(a1, v4);
            v3 = a2->f0x140_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
