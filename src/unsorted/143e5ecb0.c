#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5ecb0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1402b5780.h"

int8_t sub_143e5ecb0(void)
{
    struct s_143e5ecb0_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_14a02dfb8;
    v2 = atomic_add16((uint64_t)&v1->f0x848_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x7e4_32, 0);
    }
    return 1;
}
