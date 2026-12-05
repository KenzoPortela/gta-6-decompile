#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a81890.h"
#include "unsorted/140004380.h"
#include "unsorted/1405949b0.h"
#include "unsorted/142a818e0.h"

void sub_142a81890(void *a1, void *a2)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = *(uint64_u *)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_142a818e0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14059b7b0(a2, local_20);
    return;
}
