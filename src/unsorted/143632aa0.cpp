#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143632aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"

int8_t class_146480500::vf11()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_143632aa0_32 *v4;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL && v4->f0x10_64 != 0) break;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return 0;
        }
    }
    return 1;
}
