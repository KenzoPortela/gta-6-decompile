#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f83d20.h"
#include "unsorted/1450e0d10.h"

int8_t sub_141f83d20(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 != 0) {
        v1 = sub_1450e1330(a1, 243);
        v2 = (a2 == 5) & (uint8_t)v1;
    } else {
        v2 = 1;
    }
    return v2;
}
