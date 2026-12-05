#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419dabf0.h"
#include "unsorted/14553b7c0.h"

void sub_1419dabf0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3;

    v1 = a6;
    v2 = a5;
    v3 = (uint16_t)sub_14553b7c0(a1, a2, a3, a4);
    if (v3 != 0xffff) {
        *(uint8_t *)(a2 + (uint64_t)v3 * 2000 + 1990) = v2 != 0 ? v1 : 1;
    }
    return;
}
