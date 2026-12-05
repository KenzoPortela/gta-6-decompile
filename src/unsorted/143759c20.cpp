#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143759c20.h"
#include "unsorted/143755e20.h"

int8_t class_1465018d0::vf7(void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x817788bb)   == 0) {
        v1 = 0;
    } else {
        v2 = strcmp(((char *)((void *)this)) + 16, ((char *)(a2)) + 16);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
