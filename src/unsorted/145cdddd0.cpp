#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdddd0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/141998570.h"
#include "unsorted/141aceee0.h"
#include "unsorted/141fbd630.h"
#include "unsorted/145949b30.h"

void class_1463112e0::vf26()
{
    struct s_140591110_0 *v1;
    struct s_145cdddd0_32 *v2;
    struct s_145949be0_0 *v3;
    struct s_145949be0_0 *v4;
    uint8_t local_28[16];

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    sub_141998570(local_28);
    v1 = (struct s_140591110_0 *)sub_140593f40(((struct s_14050c330_0 *)(this)), local_28);
    sub_141aceee0(local_28);
    v2 = (struct s_145cdddd0_32 *)sub_140593f40(((struct s_14050c330_0 *)(this)), local_28);
    if (v2 != NULL) {
        this->f0x1d8_32 = v2->f0x134_32;
    }
    *(ptr_u *)local_28 = (void *)&g_146316f60;
    *(ptr_u *)&local_28[8] = this;
    sub_140591110(v1, ((uint64_t)(local_28)));
    v3 = (struct s_145949be0_0 *)this->f0x1e8_64;
    if (v3 != NULL) {
        sub_145949be0(v3, ((struct class_146310f80 *)(this)));
    }
    v4 = (struct s_145949be0_0 *)this->f0x1f0_64;
    if (v4 != NULL) {
        sub_145949be0(v4, ((struct class_146310f80 *)(this)));
    }
    if (this->f0x1f9_8 == 1) {
        sub_140b844a0(((struct s_14050c330_0 *)(this)), 0);
    }
    return;
}
