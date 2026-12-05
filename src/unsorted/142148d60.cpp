#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142148d60.h"
#include "unsorted/1415a52d0.h"
#include "unsorted/1415a5c10.h"
#include "unsorted/145227760.h"

void class_146702620::vf38()
{
    void *v1, *v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_28);
    if (local_28 != 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (void *)local_20;
        if ((uint32_t)VCALL(v2, 6)(v2)   == 24) {
            sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_28);
            if (*(uint32_u *)(local_28 + 468) == 1) {
                sub_1415a5c10(this); return;
            }
        }
    }
    return;
}
