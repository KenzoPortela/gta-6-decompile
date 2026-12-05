#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14187de50.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140daa8f0.h"
#include "unsorted/14187deb0.h"

void class_1463d9c70::vf12()
{
    int32_t v1;
    uint64_t v2;
    struct s_14187de50_32 *v3;

    if (this->f0x230_64 == 0) {
        return;
    }
    v1 = this->f0x28c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14031ef90_34 *)(*(ptr_u *)(this->f0x290_64 + (v2 << 3))));
        if (v3 != NULL && (v3->f0x29c_8 & 1) != 0) {
            sub_14187deb0(v3, ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        }
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) break;
    }
    return;
}
