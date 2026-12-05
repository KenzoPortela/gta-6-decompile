#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb4f20.h"
#include "unsorted/140005970.h"
#include "unsorted/14002d460.h"
#include "unsorted/1401044c0.h"
#include "unsorted/1451cf650.h"

void sub_144cb4f20(struct s_144cb4f20_0 *a1, struct s_144cb4f20_1 *a2, uint32_t a3)
{
    struct s_144cb4f20_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4f20_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(v1->f0x148_16);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
