#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141face60.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140283720.h"
#include "unsorted/140764970.h"

int8_t class_1462f76c0::sub_141face60()
{
    uint128_t v1;
    struct s_141face60_32 *v2;

    v1 = sub_1407649c0(((struct s_14026efb0_33 *)(this)));
    if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = (struct s_141face60_32 *)this->f0x60_64;
        if (v2 != NULL) {
            if ((v2->f0xdb_8 & 4) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
