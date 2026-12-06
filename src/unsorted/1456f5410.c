#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f5410.h"

void sub_1456f5410(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 & ~(uint8_t)((uint32_t)1 << (a2 & 0x1f));
    return;
}
