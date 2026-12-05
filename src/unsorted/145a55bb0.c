#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a55bb0.h"
#include "unsorted/140004380.h"
#include "unsorted/141e71570.h"
#include "unsorted/145d57840.h"

void sub_145a55bb0(void)
{
    sub_145a55bc0(); return;
}

void sub_145a55bc0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145d57840;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141e71570(local_20);
    return;
}
