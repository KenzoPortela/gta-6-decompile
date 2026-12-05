#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142882ce0.h"
#include "unsorted/141fd21f0.h"
#include "unsorted/144d9a260.h"

void sub_142882ce0(void)
{
    struct s_142882ce0_32 *v1;

    v1 = (struct s_142882ce0_32 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint64_u *)((void *)v1 + 40) = 0x200000001;
        *(uint64_u *)((void *)v1 + 48) = 0x800000004;
    }
    return;
}
