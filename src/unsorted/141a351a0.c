#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a351a0.h"
#include "unsorted/140001000.h"
#include "unsorted/144dd9c90.h"

void *sub_141a351a0(void *a1)
{
    struct s_141a351a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141a351a0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x975ac445);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}
