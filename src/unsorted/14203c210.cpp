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
    uint64_t v3;
    struct s_143645810_0 *v4;

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_143645810_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            sub_1436457e0(v4, ((struct s_143645870_1 *)(sub_14523f890(((void *)(this->f0x10_64))))));
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return 1;
}
