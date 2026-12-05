#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438f9d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140051d40.h"
#include "unsorted/141346880.h"

void class_14651c380::vf86(struct s_14001b020_1 *a2)
{
    struct s_141346b20_0 *v1;
    uint32_t v2;
    uint8_t local_10[12];

    if ((uint32_t)this->f0x155_8 - 3 >= 2) {
        v1 = (struct s_141346b20_0 *)this->f0x48_64;
        if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            v2 = a2->f0x8_32;
            *(uint64_u *)local_10 = a2->f0x0_64;
            *(uint32_u *)&local_10[8] = v2;
            sub_141346b20(v1, ((struct class_146208640 *)(this)), ((struct s_141346b20_2 *)(local_10)));
        }
    }
    return;
}
