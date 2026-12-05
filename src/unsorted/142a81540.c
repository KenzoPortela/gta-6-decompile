#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a81540.h"
#include "unsorted/140004380.h"
#include "unsorted/1405949b0.h"
#include "unsorted/142a81580.h"

void sub_142a81540(uint64_t a1, void *a2)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = a1;
    *(ptr_u *)&local_20[8] = (void *)sub_142a81580;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14059b7b0(a2, local_20);
    return;
}
