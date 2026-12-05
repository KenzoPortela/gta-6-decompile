#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d560.h"

uint64_t sub_143c8d560(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a3;
    if (a3 < a1) {
        *(uint32_u *)(a2 + v1 * 36 + 24) = a4;
        v1 = v1 * 9;
    }
    return v1;
}
