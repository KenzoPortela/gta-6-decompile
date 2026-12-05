#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144690750.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140632430.h"

void sub_144690750(struct s_144690750_0 *a1)
{
    v256_t v1;
    void *v2;
    uint8_t local_48[64];

    v1 = *(v256_u *)a1;
    v2 = (void *)(a1->f0x40_64 + 0x7680);
    *(v256_u *)&local_48[32] = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)local_48 = v1;
    sub_140632430(v2, local_48);
    return;
}
