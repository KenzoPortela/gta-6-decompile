#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff9480.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/145122560.h"

int32_t sub_141ff9480(struct s_141ff9480_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a1->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = sub_145122560(a1->f0x8_64 + v1);
            v2 = v2 + 1;
            v3 = v3 + (uint8_t)v4;
            if (v2 >= a1->f0x10_16) {
                return v3;
            }
            v1 = v1 + 28;
        }
    }
    return 0;
}
