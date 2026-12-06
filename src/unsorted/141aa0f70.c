#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa0f70.h"
#include "unsorted/140007340.h"

struct s_141aa0f70_16 *sub_141aa0f70(struct s_141aa0f70_0 *a1)
{
    struct s_141aa0f70_16 *v1;

    v1 = (struct s_141aa0f70_16 *)a1->f0x8_64;
    if (v1->f0x18_8 != 1) {
        return VCALL(a1, 16)(a1);
    }
    a1->f0x51_8 = 0;
    return v1;
}
