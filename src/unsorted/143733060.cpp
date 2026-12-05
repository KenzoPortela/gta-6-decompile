#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143733060.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/143733000.h"
#include "unsorted/143a5a490.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464eec10::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v10, v11, v12, v14;
    uint32_t v2, v18, v19, v20;
    struct s_143a5a490_2 *v3;
    struct s_143733060_32 *v4;
    uint8_t v5, v6, v7, v8, v9, v17;
    bool v13;
    void *v15, *v16;
    uint64_t local_48;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = this->f0x14_32;
    local_48 = v1;
    v3 = (struct s_143a5a490_2 *)sub_144e6ea20(a2, v2);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = this->f0x18_8;
    v6 = this->f0x19_8;
    v7 = this->f0x1a_8;
    v8 = this->f0x1b_8;
    v9 = this->f0x1c_8;
    v10 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v4->f0x20_64;
        v13 = v10 == v12;
        v4->f0x20_64 = v13 ? (*(uint32_u *)(v4->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v14 = v4->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v4->f0x30_32;
            v15 = (void *)v4->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v4->f0x8_32 * (uint32_t)v10;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v16);
            }
            v17 = v5 << 4;
            v18 = v6 == 0 ? (uint32_t)v17 : (uint32_t)(v17 | 4);
            v19 = v7 == 0 ? v18 : (uint32_t)(uint8_t)(v18 + 64);
            v20 = v8 == 0 ? v19 : (uint32_t)((uint8_t)v19 | 0x80);
            ((struct class_146524960 *)((struct class_146524960 *)v16))->ctor(v1, v3, (uint8_t)(v9 == 0 ? v20 : (uint32_t)((uint8_t)v20 | 0x20)));
            *(ptr_u *)a3 = v16;
            return 1;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
