#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423419f0.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/144d9a260.h"

struct class_1461b6a70 *sub_1423419f0(void *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = a1 - 40;
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 104);
    }
    return v1;
}
