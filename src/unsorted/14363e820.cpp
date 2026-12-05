#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363e820.h"
#include "unsorted/1402b5680.h"
#include "unsorted/14363e7f0.h"

void class_146484140::vf2(uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a5;
    if (a3 == a4) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)this->f0x10_64;
            v4 = 0;
            do {
                sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v1)) + 16 + (uint64_t)*(uint32_u *)v1 * 2520)), *(uint32_u *)(((char *)(v3)) + v4));
                v4 = v4 + 4;
            } while ((uint64_t)v2 << 2 != v4);
        }
    }
    return;
}
