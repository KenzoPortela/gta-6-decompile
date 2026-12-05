#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c62e0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1407625d0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144feae90.h"

void sub_1451c62e0(struct s_144da24a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1451c62e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1451c62e0_32 *)sub_144da24a0(a1, a3);
    v2 = sub_144feb2b0(v1->f0x10_64, (uint8_t)v1->f0x20_32);
    if (v2 != 0) {
        sub_144feb2d0(a1, a2, v2); return;
    }
    *(uint32_u *)a2 = 0x3fffff;
    return;
}
