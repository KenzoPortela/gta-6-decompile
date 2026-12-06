#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142405c30.h"
#include "unsorted/140007d70.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"

void *sub_142405c30(struct class_1465fb480 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1 - 32;
    ((struct class_1465fb480 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 80);
    }
    return v1;
}
