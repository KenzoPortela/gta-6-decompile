#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143736800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/1437367a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145478af0.h"

int32_t class_1464ede60::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143736800_32 *v1;
    struct s_1450caf90_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v7, v8, v9, v11;
    struct s_143736800_33 *v6;
    bool v10;
    void *v12, *v13, *v14;
    uint32_t local_34;

    v1 = (struct s_143736800_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1450caf90_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v3 = (v2 != NULL) & (v1 != NULL);
    if (v3 != 1) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    }
    v4 = sub_140e4d270(this->f0x14_32, this->f0x18_32);
    v5 = sub_144f3aef0(v1->f0x9c_32);
    if (v5 != 0) {
        sub_145478af0(((void *)(v5 + 16)), 106, *(uint32_u *)&g_14abbef40);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            local_34 = 0;
            ((struct class_146403f00 *)((struct class_146403f00 *)v13))->ctor((uint32_t)v4 * 1000, v2, &local_34);
            v14 = ((char *)(v13)) + 332;
            *(uint8_t *)v14 = (*(uint8_t *)v14 & 0xef) | (this->f0x1c_8 << 4);
            *(ptr_u *)a3 = v13;
            return ((uint64_t)a2 & 0xffffffffffffff00) | v3;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
