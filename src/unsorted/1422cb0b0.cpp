#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb0b0.h"
#include "unsorted/140007210.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140669c40.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

struct class_14630f060 *sub_1422cb0b0(struct s_1422cb0b0_0 *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = (void *)a1 - 344;
    sub_140c1b950((void *)a1 + 208);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 96)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 80)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 64)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 48)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 32)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 16)))->dtor();
    sub_144fb0750(a1->f0x8_64);
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 96);
    }
    return v1;
}
