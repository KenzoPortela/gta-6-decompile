#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143709650.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1437095c0.h"

int8_t class_1464ffdd0::vf4(struct s_1401514d0_33 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0xe8_64;
        if (v2 != NULL) {
            return *(uint32_u *)(*(uint64_u *)v2 + 184) == v1;
        }
    }
    return 0;
}
