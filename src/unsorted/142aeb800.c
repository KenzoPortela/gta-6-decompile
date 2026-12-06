#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aeb800.h"
#include "unsorted/141226960.h"
#include "unsorted/144d9a260.h"

struct s_142aeb800_16 *sub_142aeb800(void)
{
    struct s_142aeb800_16 *v1;

    v1 = (struct s_142aeb800_16 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
