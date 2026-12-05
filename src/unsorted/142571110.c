#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142571110.h"
#include "unsorted/14001cc30.h"

void sub_142571110(void *a1)
{
    struct s_142571110_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_32;
    v1->f0x0_32 = v2 - 1;
    if (v2 != 0x80000001) {
        return;
    }
    SetEvent(v1->f0x8_64); return;
}
