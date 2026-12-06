#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d5b0.h"

void sub_143c8d5b0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    if (a3 < a1) {
        *(uint32_u *)(a2 + (uint64_t)a3 * 36 + 28) = a4;
    }
    return;
}
