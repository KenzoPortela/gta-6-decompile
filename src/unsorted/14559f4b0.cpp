#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559f4b0.h"
#include "unsorted/14005b720.h"
#include "unsorted/145022fb0.h"

void *class_14667ad00::vf17(void *a2, uint64_t a3)
{
    struct class_14667ad00 *self = this;
    uint8_t v1;

    v1 = (uint8_t)sub_145022fb0(self, a3);
    if (v1 != 255) {
        self = ((struct class_14667ad00 *)(*(ptr_u *)(((char *)((void *)self)) + ((uint64_t)v1 << 3) + 784)));
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)self)) + 224);
    return a2;
}
