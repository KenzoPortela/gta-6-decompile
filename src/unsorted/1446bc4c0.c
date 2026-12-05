#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446bc4c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1457f68e0.h"

void sub_1446bc4c0(uint32_t a1)
{
    struct s_1446bc4c0_32 *v1;

    v1 = (struct s_1446bc4c0_32 *)sub_144dd7540(a1);
    if (v1 == NULL || v1->f0x4dc_32 != 1) {
        return;
    }
    v1->f0x3d_8 = v1->f0x3d_8 | 8;
    sub_1457f68e0((void *)v1 + 1232, v1->f0x4e0_32); return;
}
