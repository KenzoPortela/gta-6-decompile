#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96dd0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140218100.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

int32_t class_146701b30::vf14()
{
    uint32_t v1, v2;
    struct s_145100600_0 *v3;
    uint64_t v4;
    struct s_140243830_0 *v5;
    uint64_t local_28;

    if (this->f0x118_8 != 1) {
        v1 = 5;
    } else {
        v2 = this->f0x11c_32;
        if (v2 == 3) {
            return 2;
        }
        if (v2 == 0) {
            v3 = ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 160));
            v4 = 4;
        } else {
            v3 = ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80));
            v4 = 2;
        }
        if ((uint8_t)sub_14503fa60(v3, v4) == 0) {
            v5 = NULL;
        } else {
            sub_145100600(v3, &local_28);
            v5 = (struct s_140243830_0 *)local_28;
        }
        sub_1402422a0(((struct class_1466fe7f0 *)(this)), v5);
        v1 = 2;
    }
    return v1;
}
