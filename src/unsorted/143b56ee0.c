#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b56ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"

void sub_143b56ee0(void)
{
    struct s_143b56ee0_32 *v1;

    v1 = (struct s_143b56ee0_32 *)sub_144d9c160(24);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xffffffff00000000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f800000ffffffff;
        v1->f0x10_64 = 0;
    }
    return;
}
