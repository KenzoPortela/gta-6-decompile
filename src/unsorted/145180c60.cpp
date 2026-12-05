#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145180c60.h"
#include "unsorted/1402b5680.h"
#include "unsorted/14203f040.h"

void class_1464889f0::vf4(uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = this->f0x14_32;
    v2 = ((char *)(a3)) + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    if (v1 == 0) {
        sub_1402b5680(((struct s_1401a3360_32 *)(v2)), this->f0x8_32); return;
    }
    v3 = (void *)this->f0x18_64;
    v4 = 0;
    do {
        sub_1402b5680(((struct s_1401a3360_32 *)(v2)), *(uint32_u *)(((char *)(v3)) + v4));
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    return;
}
