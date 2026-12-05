#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b80380.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142b804c0.h"

void sub_142b80380(void *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_20[32];

    v1 = *(uint128_u *)a1;
    *(ptr_u *)local_20 = &local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_142b804c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_38 = v1;
    sub_1402e5b80(6, local_20);
    return;
}
