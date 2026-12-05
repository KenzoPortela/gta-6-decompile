#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b194d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/141d50480.h"

void class_146730050::vf11(uint32_t a2, struct s_140d5fa90_0 *a3)
{
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    if (a2 == 0) {
        return;
    }
    sub_140d5fa90(a3, &local_25, &local_24);
    if (local_25 != 0) {
        sub_141d50480(((struct s_14130e080_0 *)(((char *)((void *)this)) + 64)), &local_26, local_24);
        if (a2 != 1 && local_26 != 0) {
            this->f0x48_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 32)));
        }
    }
    return;
}
