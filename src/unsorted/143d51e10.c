#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d51e10.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/142264170.h"
#include "unsorted/143be2d60.h"
#include "unsorted/143d51eb0.h"

void sub_143d51e10(struct s_143d51e10_0 *a1)
{
    struct s_143be2d60_0 *v1;
    uint32_t v2, v3;
    uint8_t local_68[32];
    uint8_t local_48[56];

    v1 = (struct s_143be2d60_0 *)a1->f0x0_64;
    *(uint128_t *)local_48 = *(uint128_t *)((void *)a1 + 16);
    *(uint128_t *)&local_48[16] = *(uint128_t *)((void *)a1 + 32);
    *(uint128_t *)&local_48[32] = *(uint128_t *)((void *)a1 + 48);
    v2 = a1->f0x8_32;
    *(uint32_u *)&local_48[48] = v2;
    v3 = a1->f0x40_32;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_143d51eb0;
    *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint32_u *)&local_48[52] = v3;
    sub_143be2d60(v1, v2, 0.0, 0.0, 0, 0, local_68);
    return;
}
