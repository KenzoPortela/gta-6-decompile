#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f7990.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140312470.h"
#include "unsorted/1443f7940.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466193f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f7990_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_1443f7990_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        sub_140312470(&local_14, v1, 0, 1);
        v3 = this->f0x14_32;
        v2 = v3 == local_14;
    }
    return v2;
}
