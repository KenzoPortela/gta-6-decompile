#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdd790.h"
#include "unsorted/1400fba90.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140938880.h"
#include "unsorted/140b1fe60.h"
#include "unsorted/141a32780.h"
#include "unsorted/141b461a0.h"
#include "unsorted/141d07e50.h"

void class_146311fe0::vf59(struct class_146209ce0 *a2)
{
    struct s_140b1fe60_0 *v1;
    void *v2;
    uint8_t local_120;

    if (a2 != NULL) {
        if (this->f0x4d0_8 != 0) {
            v1 = (struct s_140b1fe60_0 *)((struct class_146209ce0 *)(a2))->vf113();
            local_120 = 0;
            sub_141d08000(&local_120, ((void *)("%p_mask")), this);
            v2 = ((char *)((void *)this)) + 664;
            sub_140b1fe60(v1, ((struct s_14052fd40_0 *)(v2)), ((uint64_t)(&local_120)), 2);
            sub_141a328a0(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())), ((struct s_14052fd40_0 *)(v2)), 0);
        }
    }
    return;
}
