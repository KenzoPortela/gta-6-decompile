#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142061f50.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140eccb60.h"

int8_t class_146519000::vf9()
{
    uint32_t v1;
    struct s_142061f50_32 *v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 != 36) {
        if (v1 != 25) {
            v2 = (struct s_142061f50_32 *)(uint64_t)v1;
            return 1;
        }
    } else {
        v2 = (struct s_142061f50_32 *)sub_1409ec6b0(this);
        if (v2 == NULL || (v2->f0x59c_8 & 0x20) == 0) {
            return 1;
        }
    }
    return 0;
}
