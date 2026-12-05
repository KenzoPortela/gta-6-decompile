#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5e40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1410becb0.h"
#include "unsorted/144d9a260.h"

void sub_145ed5e40(struct s_145ed5e40_0 *a1)
{
    void *v1;

    sub_1410becb0(a1);
    v1 = (void *)a1->f0x10_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
