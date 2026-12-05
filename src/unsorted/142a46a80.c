#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a46a80.h"
#include "unsorted/140003340.h"
#include "unsorted/144d9a260.h"

void sub_142a46a80(void)
{
    struct s_142a46a80_32 *v1;

    v1 = (struct s_142a46a80_32 *)sub_144d9c160(20);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x4248000040600000;
        *(uint64_u *)((void *)v1 + 8) = 0x4348000042480000;
        v1->f0x10_32 = 0x42c80000;
    }
    return;
}
