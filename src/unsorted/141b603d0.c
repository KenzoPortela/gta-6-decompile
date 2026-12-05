#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b603d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140be86b0.h"

void *sub_141b603d0(struct s_141b603d0_0 *a1)
{
    struct s_141b603d0_32 *v1;
    void *v2;

    v1 = (struct s_141b603d0_32 *)VCALL(a1, 15)(a1, a1->f0x18_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}
