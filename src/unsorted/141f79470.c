#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f79470.h"
#include "unsorted/140003ab0.h"
#include "unsorted/144e96580.h"

void sub_141f79470(struct s_141f79470_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_c[12];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)local_c = a2;
    *(uint32_u *)&local_c[4] = a3;
    *(uint32_u *)&local_c[8] = a4;
    sub_144e96580(v1, local_c, 3, 0);
    return;
}
