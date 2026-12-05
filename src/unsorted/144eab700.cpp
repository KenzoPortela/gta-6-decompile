#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eab700.h"
#include "unsorted/140065f80.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140134e10.h"
#include "unsorted/144e40400.h"

void class_1466d16a0::sub_144eab700()
{
    uint32_t v1, v2, v9;
    uint64_t v3, v8;
    void *v4, *v6, *v7;
    int32_t v5;

    v1 = this->f0x29778_32;
    this->f0x29778_32 = v1 + 1;
    if (v1 >= this->f0x29744_32) {
        return;
    }
    v2 = v1;
    do {
        v3 = this->f0x29748_64 + ((uint64_t)(~v2 + this->f0x29744_32) << 4);
        v4 = (void *)sub_144e40400(*(uint32_u *)v3);
        if (v4 == NULL) goto continue_b5;
        v5 = *(uint32_u *)(v3 + 4);
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 56) + ((uint64_t)(uint32_t)v5 << 3));
        v7 = ((char *)(v4)) + (int64_t)v5 * 12 + 8;
        v8 = *(uint64_u *)(*(uint64_u *)v6 + 48);
        if (v8 != (uint64_t)class_1466d1590__vf6) {
            ((fn_t)v8)(v6, v4, v7);
        } else {
            class_1466d1590__vf6(((uint64_t)((struct class_1466d1590 *)__noarg)), __noarg, v7);
        }
    continue_b5:
        v9 = this->f0x29778_32;
        this->f0x29778_32 = v9 + 1;
        v2 = v9;
    } while (v2 < this->f0x29744_32);
    return;
}
