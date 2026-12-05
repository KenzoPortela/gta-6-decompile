#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144801d90.h"

void sub_144801d90(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 144 + 12;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x210;
    return;
}
