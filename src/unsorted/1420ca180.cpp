#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ca180.h"
#include "unsorted/140086830.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14049e200.h"
#include "unsorted/141e34280.h"

int8_t class_1466a0610::vf3(struct s_140271470_47 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1463ce850 *v3;

    v1 = sub_14049e200(this, ((struct s_14049e200_1 *)(a2)));
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a2->f0x131_8 == 1) {
        v2 = this->f0x14_32;
        if (v2 != 0) {
            v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v1 = v3->vt->vf16(v3, v2, this->f0x18_32);
            if (v1 == 0) {
                return 0;
            }
        }
    }
    return 1;
}
