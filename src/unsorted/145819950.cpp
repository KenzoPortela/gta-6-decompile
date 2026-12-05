#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145819950.h"
#include "unsorted/141502e00.h"
#include "unsorted/141a7bd20.h"
#include "unsorted/142d26110.h"
#include "unsorted/142d2d620.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458199c0.h"

uint64_t sub_145819950(void *a1)
{
    uint64_t v1;
    uint8_t local_20[12];

    *(ptr_u *)local_20 = (void *)&g_146370ff0;
    *(uint32_u *)&local_20[8] = *(uint32_u *)a1;
    v1 = ((uint64_t)(((struct class_146370ff0 *)((struct class_146370ff0 *)local_20))->vf1()));
    sub_141a7bd20(((struct s_141a7bd20_0 *)(a1)), ((struct s_140070840_0 *)(v1)));
    return v1;
}

struct class_14636a2d0 *class_146370ff0::vf1()
{
    struct class_14636a2d0 *v1;

    v1 = (struct class_14636a2d0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636a2d0 *)(v1))->ctor(this);
    }
    return v1;
}
