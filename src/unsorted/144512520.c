#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144512520.h"
#include "unsorted/1400546e0.h"

void sub_144512520(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 88) = a2;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}
