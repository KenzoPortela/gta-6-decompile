#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a56380.h"
#include "unsorted/140004380.h"
#include "unsorted/142252320.h"
#include "unsorted/142a563d0.h"

void sub_142a56380(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a2;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = a3;
    *(ptr_u *)&local_20[8] = (void *)sub_142a563d0;
    *(ptr_u *)&local_20[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    VCALL(a1, 17)(a1, local_20, sub_140004380, sub_142254ff0);
    return;
}
