#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130df30.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14130dfc0.h"
#include "unsorted/14130e080.h"
#include "unsorted/145490090.h"

void *class_14674acb0::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14130dfc0(&local_2d, ((struct s_14130dfc0_1 *)(((char *)((void *)a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf3(a2, a3, a4);
    } else {
        sub_14130e080(((struct s_14130e080_0 *)(((char *)((void *)this)) + 64)), a2, local_2c, a4, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 552));
    }
    return a2;
}
