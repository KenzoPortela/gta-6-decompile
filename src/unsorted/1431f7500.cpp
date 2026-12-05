#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f7500.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215510.h"
#include "unsorted/140215620.h"
#include "unsorted/14025cea0.h"
#include "unsorted/140c30b20.h"
#include "unsorted/1431c2b00.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1457a1300.h"

void sub_1431f7500(struct s_1431f7500_0 *a1)
{
    struct s_1431f7500_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1431f7500_32 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        sub_14025cea0(((struct s_1400199d0_0 *)(*(uint64_u *)(VCALL(v1, 62)(v1)   + 80))), 0x4202e459, 0);
    }
    v2 = ((char *)((void *)a1)) + 64;
    ((struct class_1463d5980 *)((struct class_1463d5980 *)v2))->vf1();
    v3 = (struct s_1431f7500_32 *)a1->f0x1b8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 440);
    }
    a1->f0x1b8_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 312)))->dtor();
    ((struct class_1463d5980 *)((struct class_1463d5980 *)v2))->ctor();
    ((struct class_1463d3790 *)((struct class_1463d3790 *)a1))->dtor(); return;
}
