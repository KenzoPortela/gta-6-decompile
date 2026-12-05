#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428cffa0.h"
#include "unsorted/140004ce0.h"

void sub_1428cffa0(void *a1, struct s_1428cffa0_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    a2->f0x0_64 = (uint64_t)a1 + 4;
    a2->f0x8_32 = v1;
    return;
}
