#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6c210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

void sub_141f6c210(struct s_141f6c210_0 *a1)
{
    uint64_t v1;

    sub_144fefc30((void *)a1 + 20);
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
