#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea7e70.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1407fb110.h"

void sub_145ea7e70(struct s_145ea7e70_0 *a1, struct s_145ea7e70_1 *a2, struct s_145ea7e70_2 *a3)
{
    uint8_t v1;

    if (a3->f0x338_8 == 1 && a2->f0x338_8 == 0) {
        v1 = a1->f0x44_8 | 2;
        (void)(atomic_xchg8((uint64_t)&a1->f0x44_8, v1));
    }
    return;
}
