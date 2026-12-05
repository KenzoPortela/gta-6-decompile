#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143991b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140de2fc0.h"
#include "unsorted/144d9a260.h"

void sub_143991b40(struct s_143991b40_0 *a1)
{
    void *v1;

    sub_140de2fc0(a1);
    v1 = (void *)a1->f0x10_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
