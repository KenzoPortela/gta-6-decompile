#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d46e60.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14034f950.h"

struct s_141d46e60_16 *sub_141d46e60(void *a1)
{
    struct s_141d46e60_16 *v1;

    v1 = *(ptr_u *)&g_149e44dc8;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return v1;
    }
    return VCALL(a1, 8)(a1);
}
