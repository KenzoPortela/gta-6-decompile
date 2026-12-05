#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456bdba0.h"
#include "unsorted/14041aa80.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/140e4fdb0.h"
#include "unsorted/1451acce0.h"

int8_t class_146472a80::vf3(void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[32];

    if ((a3 & 0x20) != 0) {
        sub_1451acce0(((struct s_14012ea30_0 *)(local_38)));
        sub_140e4fdb0(local_38);
        v1 = sub_1405dce40(((struct s_14012ea30_0 *)(((char *)(a2)) + 36)), ((struct s_14012ea30_0 *)(local_38)));
        if ((uint32_t)v1 >= this->f0x8_32) {
            v2 = this->f0xc_32;
            return ((uint32_t)v1 <= v2) | (v2 == 0);
        }
    }
    return 0;
}
