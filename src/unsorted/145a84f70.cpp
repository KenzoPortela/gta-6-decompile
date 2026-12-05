#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a84f70.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/141d0ab60.h"

void class_1462f2250::vf11(void *a2)
{
    struct s_140b844a0_0 *v1;
    struct s_1405932b0_0 *v2;
    uint8_t local_30[16];

    this->vt->vf28__purecall(this, local_30);
    v1 = ((struct s_14050c330_0 *)(*(ptr_u *)local_30));
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
    sub_1405932b0(v2);
    if (v2 != NULL && v1 != NULL) {
        sub_141d0ab60(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v1, a2, this->f0x168_32);
    }
    return;
}
