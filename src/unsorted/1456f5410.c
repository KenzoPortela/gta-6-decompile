#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f5410.h"

int8_t sub_1456f5410(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = ~(uint8_t)((uint32_t)1 << (a2 & 0x1f));
    *(uint8_t *)a1 = *(uint8_t *)a1 & v1;
    return v1;
}
