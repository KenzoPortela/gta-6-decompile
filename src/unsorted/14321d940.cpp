#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321d940.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140115ab0.h"
#include "unsorted/14036e810.h"
#include "unsorted/1405db2b0.h"
#include "unsorted/141653d80.h"
#include "unsorted/141738450.h"
#include "unsorted/141b1d5b0.h"
#include "unsorted/1441f9140.h"
#include "unsorted/145848de0.h"

void class_1463d8f90::vf4()
{
    void *v1;
    uint8_t local_48[41];

    v1 = (void *)this->vt->vf2(this);
    if (v1 != NULL) {
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463daa60;
        *(uint8_t *)&local_48[40] = 1;
        sub_141653d80(((struct class_146307100 *)(local_48)), v1);
        sub_145848de0(((struct s_140014c20_0 *)(((char *)(v1)) + 32)), this);
    }
    return;
}

void class_1463d8f90::vf5()
{
    struct s_14321d9a0_32 *v1;
    uint8_t local_48[41];

    v1 = (struct s_14321d9a0_32 *)this->vt->vf2(this);
    if (v1 != NULL) {
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463daa60;
        *(uint8_t *)&local_48[40] = 0;
        sub_141653d80(((struct class_146307100 *)(local_48)), v1);
        sub_1441f9140(v1->f0x28_32);
        ((struct class_1463da560 *)((struct class_1463da560 *)this))->vf5();
    }
    return;
}
