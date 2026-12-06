#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e32150.h"
#include "unsorted/140007d30.h"
#include "unsorted/14019a000.h"
#include "unsorted/140327f80.h"
#include "unsorted/14067aab0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e32130.h"

void sub_144e32150(struct s_144e32150_0 *a1, struct s_144e32150_1 *a2)
{
    struct s_140993d40_0 *v1;
    uint64_t v2;

    v1 = (struct s_140993d40_0 *)a1->f0x8_64;
    if (a2->f0x40_64 == (uint64_t)v1) {
        return;
    }
    if (v1 != NULL && a1->f0x18_8 != 0) {
        sub_140993d40(v1);
        sub_144d9c130(v1, 224);
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2, 64);
        }
    }
    a1->f0x8_64 = a2->f0x40_64;
    a1->f0x10_64 = sub_144e32130(a2);
    a1->f0x18_8 = 0;
    return;
}
