#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427105d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141248390.h"
#include "unsorted/1426b9260.h"
#include "unsorted/142de8980.h"

struct class_14628c540 *class_14628c540::ctor_2(struct class_14637e0e0 *a2, struct s_1400016d0_33 *a3)
{
    void *v1;
    struct s_140872830_2 *v2;
    uint8_t local_48[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14628c540_vtbl *)((void *)&g_14628c540));
    sub_14055a920(((struct s_14055a920_0 *)(v1)));
    this->f0x10_32 = 190;
    v2 = (struct s_140872830_2 *)VCALL(a2, 71)(a2);
    VCALL(a2, 15)(a2, local_48);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_48, v2, a3);
    sub_142de9000(((struct s_14055a920_0 *)(v1)), a2);
    return this;
}
