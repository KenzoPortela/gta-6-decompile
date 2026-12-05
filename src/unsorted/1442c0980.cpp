#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c0980.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140100770.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140daac10.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/1442c0910.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455db8cc.h"

void class_1465cd850::vf1(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_140daac10_0 *v2;
    uint8_t local_15;
    uint8_t local_14[4];

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_140daac10_0 *)sub_1404dd470(v1);
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_15 = 0;
    }
    sub_142ec47e0(v2, local_14, this->f0x14_32, (int64_t)(int32_t)this->f0x1c_32, this->f0x18_32, ((uint64_t)(&local_15)));
    return;
}
