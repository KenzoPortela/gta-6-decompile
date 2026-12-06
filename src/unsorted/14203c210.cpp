#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203c210.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/141893b60.h"
#include "unsorted/1436457e0.h"
#include "unsorted/14523f890.h"
#include "unsorted/145301db0.h"

int8_t class_14647e040::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143645810_0 *v5;

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            sub_1436457e0(v5, sub_14523f890(this->f0x10_64));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return 1;
}
