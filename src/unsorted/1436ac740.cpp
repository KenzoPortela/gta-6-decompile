#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ac740.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140be9b10.h"
#include "unsorted/140cdc860.h"
#include "unsorted/141081720.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"

int8_t class_1464bec10::vf55(void *a2)
{
    struct s_1436ac740_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_18;

    if (this->f0x981_8 == 1) {
        this->f0x981_8 = 0;
        v1 = (struct s_1436ac740_32 *)sub_141083560(((struct class_1462e6510 *)(*(uint64_u *)a2)));
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, this->f0x2e8_16, this->f0x2ea_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            v3 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_18))))), 0, 300, 0.5f, v2, 1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
