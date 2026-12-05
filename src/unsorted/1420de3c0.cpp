#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420de3c0.h"
#include "unsorted/140101200.h"
#include "unsorted/14093e830.h"
#include "unsorted/1411c4d30.h"
#include "unsorted/1414d9d20.h"
#include "unsorted/1415003e0.h"

int32_t class_14661f570::vf4()
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1420de3c0_32 *v3;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    if (sub_1411c4d30(v1) == 0) {
        v2 = ((uint64_t)(sub_1414d9d20(v1)));
        if (v2 != 0) {
            v3 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
            v4 = *(uint32_u *)v2;
            if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v3)), v4, (v3->f0x48_8 & 2) >> 1) != 0) {
                return sub_14093e920(((struct s_140001550_33 *)(v3)), v4, 2);
            }
        }
    }
    return 0;
}
