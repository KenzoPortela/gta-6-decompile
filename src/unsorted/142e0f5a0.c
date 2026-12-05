#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0f5a0.h"
#include "unsorted/144d9a260.h"

void sub_142e0f5a0(void)
{
    struct s_142e0f5a0_32 *v1;

    v1 = (struct s_142e0f5a0_32 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        *(uint64_u *)((void *)v1 + 4) = 0x4220000040e00000;
        *(uint64_u *)((void *)v1 + 12) = 0x3ecccccd3f800000;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = 0x41c800003e19999a;
    }
    return;
}
