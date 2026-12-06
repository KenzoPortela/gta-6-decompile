#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209fc60.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1402b5780.h"

int8_t sub_14209fc60(void)
{
    struct s_14209fc60_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_14a02dfb8;
    v2 = atomic_add16((uint64_t)&v1->f0x808_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x7d0_32, 0);
    }
    return 1;
}
