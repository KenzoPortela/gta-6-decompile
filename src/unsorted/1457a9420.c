#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a9420.h"
#include "unsorted/140095400.h"
#include "unsorted/14237fc30.h"
#include "unsorted/142dd2ad0.h"
#include "unsorted/144d9a260.h"

void sub_1457a9420(struct s_1457a9420_0 *a1)
{
    struct s_14237fc30_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14237fc30_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14237fc30(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_14237fc30_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
