#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142096e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402b5780.h"

int8_t sub_142096e10(void)
{
    struct s_142096e10_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_1493f35d8;
    v2 = atomic_add16((uint64_t)&v1->f0x39e0_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x38d8_32, 0);
    }
    return 1;
}
