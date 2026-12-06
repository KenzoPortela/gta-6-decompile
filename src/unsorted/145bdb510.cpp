#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bdb510.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/141dd6270.h"
#include "unsorted/144f97130.h"

uint64_t sub_145bdb510(void)
{
    struct class_1462ea910 *v1;
    struct class_1462ea910 *v2;

    v1 = (struct class_1462ea910 *)sub_144f97130(32);
    if (v1 == NULL) {
        v2 = (struct class_1462ea910 *)v1;
    } else {
        v2 = (struct class_1462ea910 *)((struct class_1462ea910 *)(v1))->ctor();
    }
    *(ptr_u *)&g_147895450 = v1;
    return (uint64_t)v2;
}
