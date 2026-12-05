#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14498f160.h"

int8_t sub_14498f160(uint32_t a1, void *a2, void *a3)
{
    uint8_t v1;

    v1 = ((uint8_t)a1 >> 5) & 1;
    *(uint8_t *)a2 = v1;
    *(uint8_t *)a3 = (uint8_t)(a1 >> 28) & 1;
    return v1;
}
