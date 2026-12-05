#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458130a0.h"
#include "unsorted/141a5bf80.h"

int32_t sub_1458130a0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2 == 1 ? a1 : 0;
    return sub_141a5bf80((uint8_t)v1);
}
