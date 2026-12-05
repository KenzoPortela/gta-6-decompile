#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8d1b0.h"
#include "unsorted/144eae470.h"

uint64_t sub_141a8d1b0(uint32_t a1, uint8_t a2)
{
    if (a1 < 4096 || (a2 & 1) == 0) {
        return 0;
    }
    return sub_144eae910(a1);
}
