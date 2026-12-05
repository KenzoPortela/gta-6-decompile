#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14166aa10.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1451cabb0.h"

void *sub_14166aa10(struct s_14166aa10_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
        return sub_1451cada0(a1->f0x9c_32);
    }
    return v1;
}
