#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c1ac0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1412a9500.h"

int8_t class_1465cb660::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c1ac0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1420c1ac0_32 *)sub_1412a9500(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x3c_32;
        v2 = v3 == this->f0x10_32;
    }
    return v2;
}
