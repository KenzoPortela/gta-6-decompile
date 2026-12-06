#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a43fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1412be990.h"

uint64_t sub_141a43fe0(struct s_141a43fe0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    sub_1412c15a0((void *)a1 + 24);
    a1->f0x3c_32 = 0;
    a1->f0x4c_32 = 0;
    if ((uint8_t)a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x70_32 = v1;
    return VCALL(a1, 36)(a1, a2);
}
