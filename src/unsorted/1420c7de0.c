#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c7de0.h"
#include "unsorted/1414d8760.h"
#include "unsorted/144f62e80.h"

void class_1465e37c0__vf13(uint64_t a1, void *a2)
{
    struct s_1420c7de0_33 *v1;
    struct s_1420c7de0_34 *v2;

    v1 = (struct s_1420c7de0_33 *)sub_144f62e80(*(uint64_u *)(*(uint64_u *)a2 + 40));
    if (v1 != NULL) {
        v2 = (struct s_1420c7de0_34 *)v1->f0x30_64;
        if (v2 != NULL) {
            v2->f0x2ca_8 = v2->f0x2ca_8 & 0xf3;
        }
    }
    return;
}
