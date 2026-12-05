#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be21c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/143be2210.h"

void sub_143be21c0(void *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(uint64_u *)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143be2210;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_28 = v1;
    sub_1402e5b80(7, local_20);
    return;
}
