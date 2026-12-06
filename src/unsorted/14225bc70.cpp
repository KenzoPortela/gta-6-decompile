#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225bc70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/14225baf0.h"

struct class_1463158c0 *sub_14225bc70(void *a1, uint32_t a2)
{
    struct class_1463158c0 *v1;

    v1 = a1 - 16;
    ((struct class_1463158c0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(v1);
    }
    return v1;
}
