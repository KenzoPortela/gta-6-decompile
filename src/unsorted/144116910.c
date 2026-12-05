#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144116910.h"

void sub_144116910(void *a1, uint32_t a2)
{
    *(uint8_t *)(a1 + (a2 & 0x1ffff)) = 1;
    return;
}
