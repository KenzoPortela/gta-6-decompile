#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143650820.h"
#include "unsorted/140066af0.h"

uint64_t class_146483380::vf3(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->vt->vf6(this, a2);
        return a2;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(v2)) + v3 + 16);
        if (v4 != NULL) break;
        v3 = v3 + 24;
        if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) {
            this->vt->vf6(this, a2);
            return a2;
        }
    }
    v5 = *(ptr_u *)v4;
    VTCALL(v5, 6)(v4, a2, v5, v3);
    return a2;
}
