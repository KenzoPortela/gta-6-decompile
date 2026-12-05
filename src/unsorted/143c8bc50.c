#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8bc50.h"
#include "unsorted/140001000.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1407cae10.h"

int32_t sub_143c8bc50(struct s_143c8bc50_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if (a1->f0x10888_32 != a2) {
        a1->f0x10880_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x10888_32 = a2;
    if (a2 == 0) {
        v1 = 0;
        a1->f0x1088c_32 = v1;
    } else if (a1->f0x1088c_32 == 0) {
        a1->f0x1088c_32 = v1;
    }
    if (a1->f0x4c0_8 != 0) {
        v1 = sub_140450240((void *)a1 + 1236, 8, a2);
        a1->f0x20_8 = a1->f0x20_8 | 2;
    }
    return v1;
}
