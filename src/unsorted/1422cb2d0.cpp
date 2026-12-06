#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb2d0.h"
#include "unsorted/140395c70.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140669c40.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

struct class_14630f060 *sub_1422cb2d0(struct s_1422cb2d0_0 *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = (void *)a1 - 24;
    sub_140c1b950((void *)a1 + 528);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 416)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 400)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 384)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 368)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 352)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 336)))->dtor();
    sub_144fb0750(a1->f0x148_64);
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 96);
    }
    return v1;
}
