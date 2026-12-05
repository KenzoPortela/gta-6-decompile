#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae39d0.h"
#include "unsorted/140656600.h"

int8_t class_1463246b0::vf16()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 == NULL) goto continue_b4;
        v5 = VCALL(v4, 16)(v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b4:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return 0;
}
