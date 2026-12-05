#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa8f90.h"
#include "unsorted/140004380.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1442ed730.h"

int8_t sub_141aa8f90(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint8_t local_41;
    uint8_t local_40[24];
    uint8_t local_28[32];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint64_u *)local_40 = a2;
        *(uint64_u *)&local_40[8] = a3;
        local_41 = 0;
        *(ptr_u *)&local_40[16] = &local_41;
        *(ptr_u *)local_28 = local_40;
        *(ptr_u *)&local_28[8] = (void *)sub_1442ed730;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        VCALL(a1, 15)(a1, local_28, sub_140004380, sub_141b7b630);
        v1 = local_41;
    }
    return v1;
}
