#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b55f0.h"
#include "unsorted/144d9a260.h"

void sub_1447b55f0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(32);
    if (v1 != 0) {
        *(uint8_t *)v1 = 1;
        *(uint128_t *)(v1 + 16) = 0;
    }
    return;
}
