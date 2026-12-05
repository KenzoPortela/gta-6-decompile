#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6f170.h"
#include "unsorted/144e23f30.h"

int8_t sub_141f6f170(uint32_t a1)
{
    bool v1;

    v1 = (*(uint8_t *)(sub_144e23f30(a1) + 4) & 0xf) != 3;
    return v1;
}
