#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429619a0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/142962750.h"

void sub_1429619a0(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 != NULL) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142962750;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
