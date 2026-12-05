#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225bc70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/14225baf0.h"

void sub_14225bc70(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1463158c0 *)((struct class_1463158c0 *)v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return;
}
