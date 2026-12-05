#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a7a0.h"
#include "unsorted/140040480.h"

int32_t sub_14415a7a0(struct s_14415a7a0_0 *a1)
{
    uint32_t v1, v2, v3;
    bool v4;

    for (;;) {
        v1 = a1->f0x24_32;
        if (v1 == 0) {
            v2 = v1;
            break;
        }
        v3 = a1->f0x24_32;
        v4 = v1 == v3;
        a1->f0x24_32 = v4 ? v1 - 1 : v3;
        if (v1 == v3) {
            v2 = v4 ? (uint64_t)v1 : (uint64_t)v3;
            break;
        }
    }
    return v2;
}
