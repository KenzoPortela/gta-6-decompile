#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414ea950.h"
#include "unsorted/14006b940.h"
#include "unsorted/1414ea9b0.h"

void class_1465fb190::vf12()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_1414ea9b0_0 *v5;

    v1 = this->f0x114_32;
    if (v1 == 0) {
        this->f0x114_32 = 0;
        return;
    }
    v2 = (void *)this->f0x118_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + v3;
        v5 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1414ea9b0(v5, 0);
            *(uint64_u *)v4 = 0;
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    this->f0x114_32 = 0;
    return;
}
