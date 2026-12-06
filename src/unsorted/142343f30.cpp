#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142343f30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461a9ca0 *sub_142343f30(struct s_142343f30_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)a1 - 16;
    sub_144fb0750(a1->f0x38_64);
    sub_144fb0750(a1->f0x30_64);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 88);
    }
    return v1;
}
