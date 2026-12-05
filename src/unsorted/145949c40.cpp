#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145949c40.h"
#include "unsorted/142a46400.h"

void class_14631a710::vf4(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    uint32_t local_2c;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 == NULL) goto continue_b5;
        local_2c = 0xcbf1c808;
        v5 = (void *)VCALL(v4, 1)(v4, &local_2c);
        if (v5 != NULL) {
            VCALL(v5, 1)(v5, a2);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
