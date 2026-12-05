#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435382f0.h"
#include "unsorted/1403f7e30.h"

int8_t sub_1435382f0(struct s_1435382f0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint8_t v2;

    a1->f0x64_32 = a2;
    v1 = a1->f0x60_32;
    v2 = (v1 >= a2) | (v1 == -1);
    if (v2 == 0) {
        a1->f0x60_32 = a2;
    }
    a1->f0xa4_8 = 1;
    return v2;
}
