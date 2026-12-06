#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea7e60.h"
#include "unsorted/140196dd0.h"

int8_t sub_145ea7e60(struct s_145ea7e60_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x44_8 | 3;
    return atomic_xchg8((uint64_t)&a1->f0x44_8, v1);
}
