#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144786f80.h"
#include "unsorted/1400189b0.h"

void sub_144786f80(struct s_144786f80_0 *a1, struct s_144786f80_1 *a2)
{
    struct s_144786f80_0 *v1;
    uint32_t v2;

    v1 = (struct s_144786f80_0 *)a2->f0x48_64;
    if (v1 == a1) {
        return;
    }
    if (a1 != NULL) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v1 = (struct s_144786f80_0 *)a2->f0x48_64;
    }
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a2->f0x48_64 = (uint64_t)a1;
    return;
}
