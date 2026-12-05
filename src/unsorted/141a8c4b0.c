#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8c4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140070440.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144fdb1c0.h"

void sub_141a8c4b0(struct s_141a8c4b0_0 *a1, struct s_144fdb1c0_1 *a2)
{
    struct s_141a8c4b0_32 *v1;
    struct s_141a8c4b0_33 *v2;

    v1 = (struct s_141a8c4b0_32 *)a1->f0x10_64;
    sub_144fdb1c0((void *)a1 + 784, a2);
    if (v1 != NULL && a2 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_141a8c4b0_33 *)sub_144e371c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x62_8 = 1;
        }
    }
    return;
}
