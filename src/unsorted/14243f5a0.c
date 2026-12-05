#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14243f5a0.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14243f600.h"

void sub_14243f5a0(struct class_1461dd630 *a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a1->f0x5f8_32 != 32) {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_14243f600;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
