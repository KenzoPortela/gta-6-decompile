#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d56300.h"
#include "unsorted/140001000.h"
#include "unsorted/143d562d0.h"

void sub_143d56300(struct s_143d56300_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if ((int16_t)v1 < 0) {
        a1->f0x10_32 = v1 & 0xffff7fff;
        a1->f0x48_32 = a2 != 0 ? (uint32_t)(a3 + *(uint32_u *)&g_14abbef40 + 3000) : 0;
    }
    return;
}
