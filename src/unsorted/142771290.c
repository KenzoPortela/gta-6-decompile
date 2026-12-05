#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142771290.h"
#include "unsorted/144d9a260.h"

void sub_142771290(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(40);
    if (v1 != 0) {
        *(uint8_t *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
