#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5ca90.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/144f11d80.h"

void sub_141a5ca90(void *a1)
{
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    local_30 = (uint64_t)&local_28;
    *(ptr_u *)local_20 = &local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143373f50;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f11d80(local_20);
    return;
}
