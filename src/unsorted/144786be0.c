#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144786be0.h"
#include "unsorted/140006000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/140f9dc70.h"
#include "unsorted/144dc9ca0.h"

void sub_144786be0(struct s_144dc9cb0_0 *a1, struct s_144786be0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144786be0_32 *v1;
    uint32_t local_14;

    if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_14) != 0) {
        v1 = (struct s_144786be0_32 *)a2->f0x98_64;
        sub_140f9dc70(a2->f0x90_64, v1->f0x0_64, v1->f0x30_32, a4 >> 32, (uint32_t)a4, local_14);
    }
    return;
}
