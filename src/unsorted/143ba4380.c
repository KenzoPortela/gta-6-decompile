#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba4380.h"

void sub_143ba4380(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a2 <= 18) {
        v1 = (uint64_t)a1 + (uint64_t)a2 * 12 + 232;
        *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | a3;
    }
    return;
}
