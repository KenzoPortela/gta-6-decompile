#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbd630.h"
#include "unsorted/140591190.h"
#include "unsorted/141619090.h"
#include "unsorted/1416190a0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/142a42470.h"

void class_1463112e0::vf16(struct s_140591190_1 *a2)
{
    uint32_t v1, v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_34);
    sub_1416190a0(&local_2c);
    v1 = local_34;
    if (v1 == local_2c) {
        sub_142a425e0(this);
        ((struct class_146310f80 *)(this))->sub_142a42640();
        v2 = local_34;
    } else {
        v2 = v1;
    }
    sub_141619090(&local_30);
    if (v2 == local_30) {
        sub_142a42690(this);
        ((struct class_146310f80 *)(this))->sub_141b15150();
    } else {
        sub_140591190(((struct s_14050c330_0 *)(this)), a2);
    }
    return;
}
