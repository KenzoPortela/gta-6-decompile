#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145829810.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/141885d70.h"
#include "unsorted/141885dd0.h"
#include "unsorted/142568270.h"

void sub_145829810(void *a1)
{
    sub_145829830(a1);
    sub_141885d70(); return;
}

void sub_145829830(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142568570;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141885dd0(local_20);
    return;
}
