#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144df21b0.h"

void *sub_144df21b0(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | (1 << (a2 & 7));
    return a1;
}
