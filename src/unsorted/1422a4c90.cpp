#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a4c90.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422a4a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

void sub_1422a4c90(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    sub_1422a4a80(((struct s_1422a4a80_0 *)(((char *)(a1)) + 328)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
