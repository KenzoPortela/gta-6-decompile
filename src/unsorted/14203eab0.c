#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203eab0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"

void sub_14203eab0(struct s_14203eab0_0 *a1)
{
    void *v1, *v2;

    a1->f0x2c_32 = 0;
    v1 = (void *)a1 + 56;
    v2 = (void *)a1->f0x30_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_64 = (uint64_t)v1;
    a1->f0x28_32 = 1;
    return;
}
