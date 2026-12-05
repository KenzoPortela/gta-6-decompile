#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e7260.h"
#include "unsorted/140080df0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140db7a60.h"
#include "unsorted/1412a94d0.h"
#include "unsorted/1442e71c0.h"

int8_t class_1465cbde0::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1442e7260_32 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    if (sub_140a7bac0(v1) == 0) {
        v2 = (struct s_1442e7260_32 *)sub_140db7a60(v1);
        if (v2 == NULL) {
            v3 = v2;
        } else {
            v3 = (struct s_1442e7260_32 *)sub_1412a94d0(v2->f0x50_32, this->f0x10_32, this->f0x14_32, this->f0x18_8);
            v1 = (struct s_140a7bac0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
        }
        v4 = (v2 != NULL) & (uint8_t)(uint64_t)v1;
    } else {
        v4 = 0;
    }
    return v4;
}
