#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145755e50.h"
#include "unsorted/1410be730.h"
#include "unsorted/144d9a260.h"

void sub_145755e50(struct s_145755e50_0 *a1)
{
    void *v1;

    sub_1410be730(a1);
    v1 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
