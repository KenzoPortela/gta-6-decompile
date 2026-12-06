#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144515250.h"
#include "unsorted/140001000.h"
#include "unsorted/140670e00.h"
#include "unsorted/140bccb60.h"
#include "unsorted/140bccbe0.h"
#include "unsorted/140d95330.h"
#include "unsorted/140ec2a50.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141acdb30.h"
#include "unsorted/141fba640.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142b31580.h"
#include "unsorted/143ceb150.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144515250(uint64_t a1, uint32_t a2)
{
    struct s_140ec2a50_0 *v1;
    void *v2;
    uint8_t local_52;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    local_50 = a1;
    local_52 = 0;
    if ((uint8_t)sub_142b31580(&local_52) == 0) {
        return sub_143ceb150(a2);
    }
    if (local_52 != 1) {
        sub_141acdb30(local_48, &local_50, a2);
        if (*(uint64_u *)&g_149e25738 == 0) {
            sub_140d957a0(&g_149e25748);
            sub_14192d780(&g_149e25748, local_30);
        } else {
            local_51 = 1;
            sub_141fba640(local_30, &local_51);
        }
        v1 = *(ptr_u *)&local_48[16];
        sub_140d95680(local_30);
        if (*(uint64_u *)local_48 != 0) {
            sub_145171ef0(*(uint32_u *)&local_48[8]);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        VCALL(v2, 4)(v2);
        *(uint64_u *)local_48 = 1;
        v1 = (struct s_140ec2a50_0 *)sub_140bccbe0(2);
        sub_140bccb60(v1, local_48, 8);
    }
    return (uint64_t)v1;
}
