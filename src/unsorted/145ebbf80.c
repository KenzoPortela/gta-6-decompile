#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebbf80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140c3dbf0.h"
#include "unsorted/144d9a260.h"

struct s_145ebbf80_0 *sub_145ebbf80(struct s_145ebbf80_0 *a1, struct s_140c3dbf0_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 4;
    sub_140c3dbf0(a1, a2);
    return a1;
}
