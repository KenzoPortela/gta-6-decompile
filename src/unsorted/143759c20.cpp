#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143759c20.h"
#include "unsorted/14038b000.h"

int8_t class_1465018d0::vf7(void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x817788bb)   == 0) {
        v1 = 0;
    } else {
        v2 = strcmp((void *)this + 16, a2 + 16);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
