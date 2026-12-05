#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d8f20.h"
#include "unsorted/1403d2c50.h"

void class_1461cf360::vf6(uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6;

    v1 = a2 & 0x3fffff;
    v2 = this->f0x70_64 + (v1 != 4194303 ? v1 : -1) * this->f0x88_64;
    v3 = (void *)(v2 + 16);
    v4 = *(ptr_u *)v3;
    v5 = (void *)(v2 + 32);
    v6 = *(ptr_u *)v5;
    if (v4 != v6) {
        *(uint64_u *)v5 = 0;
        *(ptr_u *)v3 = v6;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1, v6); return;
        }
    }
    return;
}
