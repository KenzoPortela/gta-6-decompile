#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230ac70.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/141d82410.h"
#include "unsorted/141ddf1a0.h"
#include "unsorted/144d9a260.h"

struct class_1461a9ca0 *sub_14230ac70(struct s_14230ac70_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)a1 - 40;
    sub_141d82410(a1->f0x18_64, a1->f0x22_16);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 80);
    }
    return v1;
}
