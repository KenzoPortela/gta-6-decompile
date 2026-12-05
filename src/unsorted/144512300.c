#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144512300.h"
#include "unsorted/1400546e0.h"

void sub_144512300(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(uint8_t *)(v1 + 67) = a2;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}
