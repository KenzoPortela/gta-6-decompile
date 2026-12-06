#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3dfc0.h"
#include "unsorted/141b3dff0.h"

void sub_141b3dfc0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint8_t local_4[4];

    v1 = *(uint8_t *)&g_14ab7a3f2;
    *(uint16_u *)local_4 = *(uint16_u *)&g_14ab7a3f0;
    *(uint8_t *)&local_4[2] = v1;
    *(uint8_t *)&local_4[3] = 0;
    sub_141b3dff0(local_4, v1);
    return;
}
