#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d33f80.h"
#include "unsorted/140003340.h"
#include "unsorted/144d9a260.h"

void sub_142d33f80(void)
{
    struct s_142d33f80_32 *v1;

    v1 = (struct s_142d33f80_32 *)sub_144d9c160(20);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000000000f000;
        *(uint64_u *)((void *)v1 + 8) = 0;
        v1->f0x10_32 = 0;
    }
    return;
}
