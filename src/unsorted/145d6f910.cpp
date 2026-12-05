#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6f910.h"
#include "unsorted/14579ceb0.h"

void class_14647db40::vf4(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 5)(v4, a3);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = this->f0x30_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)this->f0x28_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v6)) + v7);
        if (v8 != NULL) {
            VCALL(v8, 5)(v8, a3);
        }
        v7 = v7 + 8;
    } while ((uint32_t)v5 << 3 != v7);
    return;
}
