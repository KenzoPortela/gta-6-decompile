#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebe260.h"
#include "unsorted/1428eccb0.h"

void sub_145ebe260(void)
{
    uint32_t local_4;

    local_4 = 0x7fc00000;
    if ((uint16_t)_fdtest(&local_4)   != 2) {
        sub_1428eccb0();
    }
    return;
}
