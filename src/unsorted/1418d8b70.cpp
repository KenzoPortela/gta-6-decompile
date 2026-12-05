#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d8b70.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/1418d8bb0.h"

struct s_140596da0_50 *class_146312440::vf26()
{
    struct s_1418d8b70_16 *v1;

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    v1 = (struct s_1418d8b70_16 *)sub_1418d8bb0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        v1->f0x148_32 = v1->f0x148_32 | 0x8000;
    }
    return v1;
}
