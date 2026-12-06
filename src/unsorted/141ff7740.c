#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff7740.h"
#include "unsorted/14008e810.h"
#include "unsorted/140462760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void sub_141ff7740(struct s_141ff7740_0 *a1, struct s_141ff7740_1 *a2)
{
    struct s_141ff7740_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141ff7740_1 *)a1->f0x7b0_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_141ff7740_1 *)a1->f0x7b0_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(v1, 64);
        }
    }
    a1->f0x7b0_64 = (uint64_t)a2;
    return;
}
