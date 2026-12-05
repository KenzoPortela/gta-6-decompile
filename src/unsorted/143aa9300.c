#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143aa9300.h"
#include "unsorted/1403357d0.h"
#include "unsorted/1405f3290.h"
#include "unsorted/14092ffc0.h"
#include "unsorted/143ab9d00.h"

void sub_143aa9300(struct s_1405f34a0_0 *a1, void *a2)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)sub_143ab9d00;
    *(ptr_u *)&local_20[8] = (void *)sub_1403357d0;
    *(ptr_u *)&local_20[16] = (void *)sub_143ab9f50;
    *(ptr_u *)&local_20[24] = (void *)sub_14092ffc0;
    sub_1405f34a0(a1, a2, local_20);
    return;
}
