#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c3c90.h"
#include "unsorted/144da28f0.h"

int32_t sub_1413c3c90(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    if (a2 == 17 || a2 == 15) {
        return 0;
    }
    if (a2 != 2 || a3 != 0) {
        return 1;
    }
    return 0;
}
