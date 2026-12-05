#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145808f90.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/141a2c290.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/14230c2d0.h"

void sub_145808f90(struct s_141a2c290_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[40];

    v1 = a6;
    local_50 = a4;
    local_58 = (uint64_t)a3;
    *(ptr_u *)local_28 = &local_58;
    *(ptr_u *)&local_28[8] = &local_50;
    *(ptr_u *)&local_28[16] = &a5;
    local_59 = 0;
    *(uint64_u *)&local_28[24] = v1;
    *(ptr_u *)&local_28[32] = &local_59;
    *(ptr_u *)local_48 = local_28;
    *(ptr_u *)&local_48[8] = (void *)sub_14230d0e0;
    *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_145809010(a1, a2, local_48);
    return;
}

void sub_145809010(struct s_141a2c290_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141a2c290(a1, a2, local_20);
    return;
}
