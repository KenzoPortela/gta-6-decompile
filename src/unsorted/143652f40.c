#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143652f40.h"
#include "unsorted/140001000.h"

void sub_143652f40(struct s_143652f40_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x4_32;
    if (a2 != 0) {
        v2 = 1;
    } else {
        if (v1 == 0) {
            return;
        }
        v2 = 0xffffffff;
    }
    a1->f0x4_32 = v1 + v2;
    return;
}
