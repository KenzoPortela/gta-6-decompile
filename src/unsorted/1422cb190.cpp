#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb190.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

void sub_1422cb190(struct s_1422cb190_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 40;
    sub_140c1b950(((char *)((void *)a1)) + 512);
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)a1 + 400));
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)a1 + 384));
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)a1 + 368));
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)a1 + 352));
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)a1 + 336));
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)a1 + 320));
    sub_144fb0750(((void *)(a1->f0x138_64)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
