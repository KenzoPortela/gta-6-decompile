#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba43f0.h"

int8_t sub_143ba43f0(void *a1, uint32_t a2)
{
    if (a2 > 18) {
        return 0;
    }
    return (*(uint8_t *)(a1 + (uint64_t)a2 * 12 + 232) & 2) >> 1;
}
