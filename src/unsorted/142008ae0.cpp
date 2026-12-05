#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142008ae0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/1415adb50.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/14546b690.h"

void class_1463da4d0::vf11()
{
    struct s_1415adb50_0 *v1;

    sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(this->f0x278_64)));
    v1 = (struct s_1415adb50_0 *)this->f0x230_64;
    if (v1 != NULL) {
        if (this->f0x2b5_8 == 0) {
            sub_143231b30(this);
            v1 = (struct s_1415adb50_0 *)this->f0x230_64;
        }
        if ((uint8_t)sub_1415adb50(v1) != 0) {
            return;
        }
    } else if (this->f0x25e_8 == 0 && this->f0x258_32 == 2) {
        return;
    }
    return;
}
