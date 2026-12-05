#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2ad50.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141bf2af0.h"
#include "unsorted/1458356b0.h"
#include "unsorted/145ef5210.h"

void class_14651ef70::vf1()
{
    void *v1;
    struct s_1458356b0_0 *v2;
    uint8_t local_38[40];

    *(v256_u *)&local_38[8] = v256(0, 0, 0, 0);
    this->sub_145ef5210(&local_38[8]);
    *(ptr_u *)local_38 = this;
    v1 = ((char *)((void *)this)) + 520;
    if ((void *)v1 != local_38) {
        *(uint128_u *)v1 = *(uint128_u *)local_38;
    }
    v2 = ((struct s_140268ef0_0 *)(*(ptr_u *)&local_38[32]));
    if (v2 != NULL) {
        sub_1458356b0(v2, ((struct s_140268ef0_32 *)(local_38)));
    }
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab60a50)), ((struct s_141bf2af0_1 *)(v1)));
    return;
}
