#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143734dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405c6480.h"
#include "unsorted/143734d60.h"
#include "unsorted/144b05bb0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464ee350::vf6(struct s_143734dc0_1 *a2, void *a3)
{
    struct s_143734dc0_32 *v1;
    struct s_143734dc0_33 *v2;
    void *v3, *v11, *v12, *v14;
    uint64_t v4, v6, v7, v8, v10;
    struct s_143734dc0_35 *v5;
    bool v9;
    float v13;
    uint128_t v15;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_143734dc0_32 *)a2->f0x50_64;
    v2 = (struct s_143734dc0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x10_32 == 116) {
        v3 = (void *)sub_1405c7460(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1632))));
        v4 = VCALL(v3, 52)(v3);
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                VCALL(v4, 142)(v4, local_58);
                v13 = v1->f0xd0_f32;
                v14 = *(ptr_u *)(sub_144e63d10(v2->f0x9c_32) + 2344);
                v15 = VCALL(v14, 8)(v14);
                local_68 = *(uint128_t *)(((char *)((void *)v1)) + 192);
                ((struct class_1466d42c0 *)((struct class_1466d42c0 *)v12))->ctor(this->f0x10_32, &local_68, insert128(v15, as_u32(as_f32((uint32_t)v15) + v13), 0, 32), ((uint64_t)(local_58)));
                *(ptr_u *)a3 = v12;
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    return 0;
}
