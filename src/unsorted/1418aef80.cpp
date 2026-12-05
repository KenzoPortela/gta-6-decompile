#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418aef80.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1416421f0.h"
#include "unsorted/1418432d0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d4beb0.h"

void class_1463e5b30::vf4()
{
    this->sub_1418aef90(); return;
}

void class_1463e5b30::sub_1418aef90()
{
    struct class_1463ea3f0 *v1;
    uint32_t v2, v4, v5;
    struct s_1418aef90_35 *v3;
    uint64_t v6;
    void *v7;

    v1 = (struct class_1463ea3f0 *)sub_144f97130(160);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463ea3f0_vtbl *)((void *)&g_1463ea3f0));
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 84) = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)(((char *)((void *)v1)) + 116) = v256(0, 0, 0, 0);
            v1->f0x94_32 = 0;
        }
        v1->f0x98_32 = 0;
    }
    v3 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14a922fc0));
    if (v3 == NULL) {
        v3 = (struct s_1418aef90_35 *)sub_145d4beb0();
    }
    v4 = v3->f0x14_32;
    v5 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v4 == v3->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 16)), (v4 > 1 ? v4 >> 1 : 1) + v4);
        v6 = v3->f0x14_32;
    } else {
        v6 = v4;
    }
    v7 = (void *)v3->f0x18_64;
    v3->f0x14_32 = v6 + 1;
    if (v7 != NULL) {
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = v5;
    }
    v3->f0x22_8 = 1;
    v3->f0x21_8 = v3->f0x20_8;
    v3->f0x24_8 = 1;
    return;
}
