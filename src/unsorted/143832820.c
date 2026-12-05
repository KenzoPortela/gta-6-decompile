#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143832820.h"
#include "unsorted/14001cc30.h"

int32_t sub_143832820(struct s_143832820_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    if (v1 == 3) {
        v2 = 1;
    } else {
        if (v1 != 4) {
            a1->f0x0_32 = 0;
        }
        v2 = 0;
    }
    a1->f0x8_32 = v2;
    return v2;
}
