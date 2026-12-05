#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d5270.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1418b48c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1452f0240.h"

void class_1465d0de0::vf4()
{
    this->f0x18_8 = (uint8_t)sub_1458d5290(((struct s_140214df0_32 *)(this->f0x10_64)));
    return;
}

int8_t sub_1458d5290(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    struct s_1458d5290_33 *v2;
    struct s_1458d5290_34 *v3;
    struct s_1458d5290_35 *v4;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1458d5290_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1458d5290_34 *)sub_1452f0240(((struct s_14019bd30_0 *)(v2->f0x650_64)));
        if (v3 != NULL) {
            v4 = (struct s_1458d5290_35 *)v3->f0x128_64;
            if (v4 != NULL) {
                return v4->f0xbd_8 >> 7;
            }
        }
    }
    return 0;
}
