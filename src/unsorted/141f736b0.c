#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f736b0.h"
#include "unsorted/140001000.h"
#include "unsorted/144dd9c90.h"

void *sub_141f736b0(void *a1)
{
    struct s_141f736b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141f736b0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xf48be66a);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}
