#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bc660.h"

uint64_t sub_1455bc660(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 & 0xfffffffe;
    if (a2 != 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 == 4) | (v1 == 2));
    } else if (a1 > 13) {
        v2 = 0;
    } else {
        v2 = (uint32_t)0x301c >> ((uint8_t)a1 & 0x1f);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
