#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c89a0.h"

int8_t sub_1455c89a0(void *a1, uint16_t a2)
{
    uint64_t v1;
    uint16_t v2;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 20 + 14;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 - 1;
    return v2 == 1;
}
