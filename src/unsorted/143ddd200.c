#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ddd200.h"
#include "unsorted/140001000.h"
#include "unsorted/143211990.h"
#include "unsorted/143ddd1a0.h"
#include "unsorted/1452e25d0.h"

void sub_143ddd200(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1452e2b10_0 *v1;
    uint8_t local_58[56];

    *(ptr_u *)local_58 = (void *)&g_14670dcb0;
    *(uint128_u *)&local_58[40] = 0;
    *(uint128_t *)&local_58[16] = *(uint128_t *)a3;
    sub_143ddd1a0(a1, a2, local_58);
    *(ptr_u *)local_58 = (void *)&g_14670dcb0;
    v1 = *(ptr_u *)&local_58[40];
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&local_58[32]);
    }
    return;
}
