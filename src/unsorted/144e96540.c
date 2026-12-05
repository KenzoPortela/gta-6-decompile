#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e96540.h"
#include "unsorted/140003ab0.h"
#include "unsorted/144e96580.h"

void sub_144e96540(struct s_144e96540_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a5;
    *(uint32_u *)local_18 = a2;
    *(uint32_u *)&local_18[4] = a3;
    *(uint32_u *)&local_18[8] = a4;
    *(uint32_u *)&local_18[12] = v2;
    sub_144e96580(v1, local_18, 4, 0);
    return;
}
