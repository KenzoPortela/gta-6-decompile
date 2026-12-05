#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421f2230.h"
#include "unsorted/140571bc0.h"
#include "unsorted/1421f1f30.h"
#include "unsorted/144efd4c0.h"

int8_t sub_1421f2230(void)
{
    struct s_1421f2230_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a922f10;
    if (v1->f0x1c_32 != 0) {
        v2 = sub_144efd4c0(1);
        if ((uint8_t)v2 != 0) {
            return v1->f0x74_32 != 0;
        }
    }
    return 0;
}
