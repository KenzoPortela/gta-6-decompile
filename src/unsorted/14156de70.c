#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156de70.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/143cb2460.h"

void sub_14156de70(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        local_28 = v1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_143cb2530;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
