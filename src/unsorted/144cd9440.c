#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9440.h"
#include "unsorted/140005970.h"
#include "unsorted/14002d460.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1451cf650.h"

void sub_144cd9440(struct s_144cd9440_0 *a1, struct s_144cd9440_1 *a2, uint32_t a3)
{
    struct s_144cd9440_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd9440_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x131_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
