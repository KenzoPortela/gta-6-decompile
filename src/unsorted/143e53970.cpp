#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e53970.h"
#include "unsorted/140107ca0.h"

void class_14655ce30::vf14()
{
    uint32_t v1, v4;
    void *v2, *v5, *v6;
    uint64_t v3;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
        if (v5 != NULL && *(uint8_t *)(((char *)(v5)) + 48) == 6) {
            v6 = ((char *)(v5)) + 1021;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
            v4 = this->f0x10_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
