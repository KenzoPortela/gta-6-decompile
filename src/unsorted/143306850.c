#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143306850.h"
#include "unsorted/1407cb700.h"
#include "unsorted/14154ba50.h"

void sub_143306850(struct s_143306850_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x14_32;
    if ((v1 >> 30) & 1) {
        sub_14154baa0(a1, 0, (uint8_t)((v1 >> 25) & 1));
    }
    VCALL(a1, 32)(a1, 0); return;
}
