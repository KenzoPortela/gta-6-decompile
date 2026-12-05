#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143030380.h"

int32_t sub_143030380(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a3 == 2) {
        v1 = 384;
    } else if (a3 == 1) {
        v1 = 360;
    } else {
        v1 = a4 != 0 ? (uint64_t)336 : 312;
    }
    *(ptr_u *)a2 = a1 + v1;
    return v1;
}
