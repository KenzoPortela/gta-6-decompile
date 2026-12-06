#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bf290.h"
#include "unsorted/140004380.h"
#include "unsorted/1422b2820.h"
#include "unsorted/1442b83b0.h"

void *sub_1420bf290(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_1442b83b0;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (v1 != 0) {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x8290199e)   != 0 ? v1 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}
