#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2ae20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145bf1cb0.h"

void sub_145f2ae20(struct s_145f2ae20_0 *a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 4) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        v4 = a2 + 8;
        *(uint64_u *)a2 = *(uint64_u *)v3;
        sub_144fefc00(v4, v3 + 8);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    sub_144fefc30(v1 + (v2 << 4) + 8);
    return;
}
