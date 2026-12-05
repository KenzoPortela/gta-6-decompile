#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d961f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141b2c990.h"
#include "unsorted/144d9dab0.h"

void sub_145d961f0(struct s_145d961f0_0 *a1, struct s_141b2c990_0 *a2)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x48_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        return;
    }
    sub_141b2c990(a2, 1, 1); return;
}
