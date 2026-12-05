#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05af0.h"
#include "unsorted/140abd050.h"

void class_1465c0ac0::sub_145f05af0(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    do {
        v6 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) {
            memmove(v4, v6, ((uint64_t)(((char *)(v2)) + v3 - (uint64_t)v6)));
            this->f0xc_32 = this->f0xc_32 - 1;
            *(uint64_u *)(this->f0x38_64 + 4472) = 0;
            return;
        }
        v4 = v6;
        v5 = v5 - 8;
    } while (v5 != 0);
    return;
}
