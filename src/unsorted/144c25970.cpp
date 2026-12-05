#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c25970.h"
#include "unsorted/140001000.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/14183b510.h"
#include "unsorted/14245be80.h"
#include "unsorted/144c258b0.h"
#include "unsorted/145227760.h"
#include "unsorted/1453d5d80.h"

void class_14670b1a0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c25970_32 *v1;
    uint32_t v2;
    struct s_140224590_0 *v3;
    struct s_1414e4fc0_0 *v4;
    struct s_14183b510_0 *v5;
    uint64_t local_58;
    uint8_t local_50[64];

    if (a3 != 0) {
        return;
    }
    sub_14245be80(((struct s_1414e4890_0 *)(local_50)), ((struct s_14245be80_1 *)(this->f0x8_64)));
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_58);
    v1 = (struct s_144c25970_32 *)local_58;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)VCALL(v1, 6)(v1);
    if (v2 == 4) {
        v3 = (struct s_140224590_0 *)sub_1453d5d80(v1->f0x110_32);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1414e4fc0_0 *)sub_140224590(v3);
    } else {
        if (v2 != 3) {
            return;
        }
        v5 = (struct s_14183b510_0 *)sub_140383930(v1->f0x110_32);
        if (v5 == NULL) {
            return;
        }
        v4 = (struct s_1414e4fc0_0 *)sub_14183b510(v5);
    }
    if (v4 != NULL) {
        sub_1414e4fc0(v4, ((struct s_1414e4fc0_1 *)(local_50)));
    }
    return;
}
