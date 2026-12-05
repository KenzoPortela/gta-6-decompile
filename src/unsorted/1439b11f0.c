#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439b11f0.h"
#include "unsorted/140544050.h"

int8_t sub_1439b11f0(struct s_1439b11f0_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x1c8_8;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0x1c8_8 = v3;
        v2 = v3;
    }
    return v2;
}
