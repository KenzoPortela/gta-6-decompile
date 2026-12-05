#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145418bc0.h"

uint128_t sub_145418bc0(uint8_t a1, uint128_t a2)
{
    if ((a1 & 0x10) == 0) {
        return 0xbf800000;
    }
    return a2;
}
