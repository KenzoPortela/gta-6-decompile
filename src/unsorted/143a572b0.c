#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a572b0.h"
#include "unsorted/14170d360.h"

void sub_143a572b0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e44800 + ((uint64_t)a1 << 4);
    *(uint32_u *)(v1 + 8) = 0;
    *(uint8_t *)(v1 + 12) = 1;
    return;
}
