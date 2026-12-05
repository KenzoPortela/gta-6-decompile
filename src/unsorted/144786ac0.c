#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144786ac0.h"
#include "unsorted/140006000.h"
#include "unsorted/140f9dc70.h"

void sub_144786ac0(void *a1, struct s_144786ac0_1 *a2, uint64_t a3)
{
    struct s_144786ac0_32 *v1;

    v1 = (struct s_144786ac0_32 *)a2->f0x98_64;
    sub_140f9dc70(a2->f0x90_64, v1->f0x0_64, v1->f0x30_32, a3 >> 32, (uint32_t)a3, *(uint32_u *)a1);
    return;
}
