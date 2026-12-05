#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580fd80.h"
#include "unsorted/1400773e0.h"

void class_1466c7160::sub_14580fd80()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x2a8_16;
    if (v1 == 0) {
        this->f0x2a8_16 = 0;
        return;
    }
    v2 = (void *)this->f0x2a0_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    this->f0x2a8_16 = 0;
    return;
}
