#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e49690.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/1443f6870.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452feca0.h"

int32_t class_146619c30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e49690_32 *v1;
    struct s_145e49690_33 *v2;
    struct s_145e49690_34 *v3;

    v1 = (struct s_145e49690_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e49690_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_145e49690_34 *)sub_1452feca0(((struct class_1463c0040 *)(v2->f0x1e0_64)));
        if (v3 != NULL) {
            return (uint32_t)(v3->f0x8_32 == this->f0x14_32);
        }
    }
    return 0;
}
