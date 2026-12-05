#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142016240.h"
#include "unsorted/140004380.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/144f11d80.h"

void sub_142016240(void *a1, float a2)
{
    uint128_t v1;
    uint8_t local_48[20];
    uint8_t local_20[32];

    v1 = *(uint128_t *)a1;
    *(ptr_u *)local_20 = local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_143374190;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint128_t *)local_48 = v1;
    *(float_u *)&local_48[16] = a2 * a2;
    sub_144f11d80(local_20);
    return;
}
