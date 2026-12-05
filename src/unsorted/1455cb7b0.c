#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cb7b0.h"
#include "unsorted/140003340.h"
#include "unsorted/1443703d0.h"

struct s_1455cb7b0_0 *sub_1455cb7b0(struct s_1455cb7b0_0 *a1, struct s_1455cb7b0_1 *a2)
{
    struct s_1455cb7b0_32 *v1;
    struct s_1455cb7b0_33 *v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = (struct s_1455cb7b0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    v2 = (struct s_1455cb7b0_33 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    a1->f0x18_8 = a2->f0x18_8;
    return a1;
}
