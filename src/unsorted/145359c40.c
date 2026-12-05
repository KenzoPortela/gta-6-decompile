#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359c40.h"
#include "unsorted/140004380.h"
#include "unsorted/142a2c580.h"
#include "unsorted/145359c80.h"

void sub_145359c40(void *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2e470;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145359c80(a1, local_20);
    return;
}
