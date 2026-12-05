#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c02b30.h"
#include "unsorted/144ef6280.h"

int8_t sub_141c02b30(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    v2 = 1;
    if ((a2 & 4) != 0) {
        return v2;
    }
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 69) & 2) == 0) {
        v2 = (*(uint8_t *)(v1 + 209) & 2) >> 1;
    }
    return v2;
}
