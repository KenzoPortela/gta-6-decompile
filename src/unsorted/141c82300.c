#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c82300.h"
#include "unsorted/1400056a0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/144d9a260.h"

void sub_141c82300(struct s_141c82300_0 *a1)
{
    void *v1;

    sub_142232620(a1);
    v1 = (void *)a1->f0x10_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
