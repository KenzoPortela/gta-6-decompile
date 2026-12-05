#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144677b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1437acd00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ef66b0.h"

void sub_144677b70(void *a1)
{
    struct s_144677b70_32 *v1;
    uint8_t local_1c[10];

    v1 = *(ptr_u *)a1;
    if (*(uint64_u *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1624) + 192) == 0) {
        *(uint16_u *)&local_1c[8] = 0;
        *(uint32_u *)&local_1c[4] = 0;
        *(uint8_t *)&local_1c[8] = 208;
        *(uint32_u *)local_1c = (uint32_t)sub_144ef66b0(v1->f0x20_64);
        sub_1437b3ad0(v1, local_1c);
    }
    return;
}
