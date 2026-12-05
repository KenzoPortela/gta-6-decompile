#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ab2c0.h"
#include "unsorted/144db65a0.h"

void sub_1420ab2c0(void *a1, uint16_t a2)
{
    if (a2 != 0xffff) {
        *(uint32_u *)(a1 + ((uint32_t)a2 << 5) + 24) = (uint32_t)sub_144db65a0() + 3;
    }
    return;
}
