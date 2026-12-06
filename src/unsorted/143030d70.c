#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143030d70.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/141430800.h"

void *sub_143030d70(struct s_143030d70_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_141430a00(a1->f0x0_32, a1->f0x4_8, v1);
}
