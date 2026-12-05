#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a46560.h"
#include "unsorted/142a46400.h"

void class_14631a710::vf5()
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    uint32_t local_24;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 == NULL) goto continue_b5;
        local_24 = 0xcbf1c808;
        v5 = (void *)VCALL(v4, 1)(v4, &local_24);
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
