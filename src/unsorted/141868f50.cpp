#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141868f50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/141868f20.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_14670f520::vf50()
{
    void *v1;
    struct s_140247760_0 *v2;
    uint32_t local_24;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 15) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_140247760_0 *)local_20;
        if (v2 != NULL) {
            this->vt->vf51(this, &local_24);
            sub_140247760(v2, local_24, 1, 0, 1);
        }
    }
    return;
}
